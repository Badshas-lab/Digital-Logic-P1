`timescale 1ns/1ps
module CLA32_tb;
    reg [31:0] A;
    reg [31:0] B;
    reg Cin;
    reg [31:0] Sum;
    reg [32:0] expected;
    wire [32:0] result;
    wire Cout;
    wire G_Group;
    wire P_Group;

integer  i;
integer  P_count = 0;
integer  F_count = 0;


assign result = {Cout, Sum};

CLA32 main_module(
    .A(A),
    .B(B),
    .Cin(Cin),
    .Sum(Sum),
    .Cout(Cout),
    .G_Group(G_Group),
    .P_Group(P_Group)
);

task test;
begin
#10;

if(G_Group === 1'b0 || G_Group === 1'b1) begin
    
    $display("G_Group = %b", G_Group);
end

if(P_Group === 1'b0 || P_Group === 1'b1) begin
    $display("P_Group = %b", P_Group);
end

expected = {1'b0, A} + {1'b0, B} + {32'b0, Cin};
if(result === expected) begin
    P_count = P_count + 1;
    $display("PASS: A=%b, B=%b, Cin=%b, result=%b", A, B, Cin, result);
end else begin
   F_count = F_count + 1;
   $display("FAIL: A=%b, B=%b, Cin=%b, result=%b", A, B, Cin, result);
end
end
endtask

initial begin

    $dumpfile("CLA32.vcd");
    $dumpvars(0, CLA32_tb);

    A=32'b00000000000000000000000000000000; B=32'b00000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000011111111111111111111110; B=32'b00000000000011111111111111111111; Cin=1; test(); #10;
    A=32'b00000000000000000000000000000000; B=32'b11111111111111111111111111111111; Cin=0; test(); #10;
    A=32'b11111111111111111111111111111111; B=32'b00000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b10000000000000000000000000000000; B=32'b10000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000000000000000000000000000; B=32'b00000000000000000000000000000001; Cin=0; test(); #10;
    A=32'b11111111101010101111111000000000; B=32'b00001111111000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000000000111111111111111111; B=32'b10101010101010100000000000000000; Cin=1; test(); #10;
    A=32'b00000000000000000000000000000010; B=32'b00000000000000000000000000000000; Cin=1; test(); #10;
    A=32'b00000000000010000000000000000000; B=32'b00000110000000000000000000010000; Cin=0; test(); #10;
    A=32'b00011111000000000000000000000000; B=32'b10101010101010101010101000100010; Cin=0; test(); #10;

    A=32'b00000000000000000000000000000000; B=32'b00000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000011111111111111111111110; B=32'b00000000000011111111111111111111; Cin=1; test(); #10;
    A=32'b00000000000000000000000000000000; B=32'b11111111111111111111111111111111; Cin=0; test(); #10;
    A=32'b11111111111111111111111111111111; B=32'b00000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b10000000000000000000000000000000; B=32'b10000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000000000000000000000000000; B=32'b00000000000000000000000000000001; Cin=0; test(); #10;
    A=32'b11111111101010101111111000000000; B=32'b00001111111000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000000000111111111111111111; B=32'b10101010101010100000000000000000; Cin=1; test(); #10;
    A=32'b00000000000000000000000000000010; B=32'b00000000000000000000000000000000; Cin=1; test(); #10;
    A=32'b00000000000010000000000000000000; B=32'b00000110000000000000000000010000; Cin=0; test(); #10;
    A=32'b00011111000000000000000000000000; B=32'b10101010101010101010101000100010; Cin=0; test(); #10;
    

    for(i = 0; i < 10000; i = i + 1) begin
        A=$random;
        B=$random;
        Cin=(($random & 32'd1) != 32'd0);
        test();
    end

    $display("TOTAL PASSED TEST: %d", P_count);
    $display("TOTAL FAILED TEST: %d", F_count);
    $display("TOTAL TEST: %d", P_count + F_count);

    if(P_count === 0)begin
        $display("ALL TEST FAILED");
    end else if(F_count === 0)begin
        $display("ALL TEST PASSED");
    end else if(P_count > 0 && F_count > 0)begin
        $display("%d TEST PASSED and %d TEST FAILED", P_count , F_count);
    end
    $finish;
end
endmodule


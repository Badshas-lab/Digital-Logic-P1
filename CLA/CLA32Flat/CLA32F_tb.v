`timescale 1ns / 1ps
module CLA32F_tb;
    reg [31:0] A;
    reg [31:0] B;
    reg Cin;
    reg [32:0] expected;
    wire [31:0] Sum;
    wire [32:0] result;
    wire Cout;

integer i;
integer P_count = 0;
integer F_count = 0;

assign result = {Cout, Sum};

CLA32Flat dut(
    .A(A),
    .B(B),
    .Cin(Cin),
    .Sum(Sum),
    .Cout(Cout)
);

task test;
begin
    #10;
    expected = {1'b0, A} + {1'b0, B} + {32'b0, Cin};

    if(result === expected) begin
        P_count = P_count + 1;
        $display("PASS: A=%b, B=%b, Cin=%b, result=%b", A, B, Cin, result);
    end else begin
        F_count = F_count + 1;
        $display("FAIL: A=%b, B=%b, Cin=%b, expected=%h, Actual=%h", A, B, Cin, expected, result);
    end

end
endtask

initial begin
    $dumpfile("CLA32F.vcd");
    $dumpvars(0, CLA32F_tb);

    A=32'b00000000000000000000000000000000; B=32'b00000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000000000000000000000000001; B=32'b00000000100000000000000000000000; Cin=1; test(); #10;
    A=32'b00000000011111111110000000000000; B=32'b00000000000000001111111000000000; Cin=0; test(); #10;
    A=32'b01010101010101010101010101010101; B=32'b00000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b01010011100011101000000000000000; B=32'b01010101010101010101010101010101; Cin=0; test(); #10;
    A=32'b11111111111111111111111111111111; B=32'b11001100110011001100110011001100; Cin=0; test(); #10;
    A=32'b00000000000000011111111111111111; B=32'b00000000100000000000000000000000; Cin=0; test(); #10;
    A=32'b11111111111111111111111110000000; B=32'b00000000011100000000000000000000; Cin=0; test(); #10;
    A=32'b01111111110000000000000000000000; B=32'b00000000000001011111111111111111; Cin=0; test(); #10;
    A=32'b00000000000111111111111000000000; B=32'b00000000000000000000000000000000; Cin=0; test(); #10;
    A=32'b00000000000010101010101000000000; B=32'b01111111110111111111000000000000; Cin=1; test(); #10;
    A=32'b10000000000000000010000000000000; B=32'b10000000000000000000000000000000; Cin=1; test(); #10;
    A=32'b11100000000000000000000000000000; B=32'b00000000000000000000000001110000; Cin=0; test(); #10;
    A=32'b00000000000000000001111111110001; B=32'b00000000100000000001010100000000; Cin=1; test(); #10;
    A=32'b00000000011111111111110000000000; B=32'b00001111100000001111111000000000; Cin=0; test(); #10;
    A=32'b01010101010000000000000001010101; B=32'b00000000000111111111111000000000; Cin=0; test(); #10;
    A=32'b01010011100011101000000000000000; B=32'b01010000000101010101010101010101; Cin=0; test(); #10;
    A=32'b10101010000000000111111111111111; B=32'b00001100110011001100110011001100; Cin=0; test(); #10;
    A=32'b11001100110011011111111111111111; B=32'b01111101011111100000000000000000; Cin=1; test(); #10;
    A=32'b11111111111111111101001110000000; B=32'b00000000011111111111110000000000; Cin=0; test(); #10;
    A=32'b01111111110101010100000000000000; B=32'b11001100110001011111111111111111; Cin=0; test(); #10;
    A=32'b00000000000111111111111000000000; B=32'b00000111000111000111000000000000; Cin=0; test(); #10;
    A=32'b00000000000010101010101000000000; B=32'b01111111110111111111000000000000; Cin=1; test(); #10;
    A=32'b10000000000000000010000000000000; B=32'b10000000001010100100000000000000; Cin=1; test(); #10;
    
    for(i=0; i<50000; i=i+1) begin
        A = $random;
        B = $random;
        Cin = (($random & 32'b1) != 32'b0);
        test();
        #10;
    end
    $display("--------------Verification Report--------------");
    $display("Total Pass Count: %d", P_count);
    $display("Total Fail Count: %d", F_count);
    $display("Test Completed: %d tests run.", P_count + F_count);

    $display("PASS RATE: %0.2f%%", (P_count * 100.0) / (P_count + F_count));
    $display("FAIL RATE: %0.2f%%", (F_count * 100.0) / (P_count + F_count));
    
    
    if(P_count === 0) begin
        $display("All Tests Failed.");
    end else if(F_count === 0) begin
        $display("All Tests Passed.");
    end else begin
        $display("%d Tests Passed, %d Tests Failed.", P_count, F_count);
    end

  

    $finish;

end

endmodule


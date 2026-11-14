`timescale 1ns/1ps
module CLA16_tb;
reg [15:0] A;
reg [15:0] B;
reg Cin;
reg [16:0] expected;
wire [15:0] Sum;
wire [16:0] result;
wire Cout;

integer i;
integer P_count = 0;
integer F_count = 0;

assign result = {Cout, Sum};

CLA16 main_m(
    .A(A),
    .B(B),
    .Cin(Cin),
    .Sum(Sum),
    .Cout(Cout)
);

  //Procedural Block
  task test;
  begin
  #10;
  expected = {1'b0, A} + {1'b0, B} + Cin;

  if(result === expected) begin
    P_count = P_count + 1;
    $display("PASS: A=%b, B=%b, Cin=%b, Result=%b", A, B, Cin, result);
  end else begin
    F_count = F_count + 1;
    $display("FAIL: A=%b, B=%b, Cin=%b, Result=%b, expected=%b", A, B, Cin, result, expected);
  end
  end

  endtask

  initial begin
    A = 16'b0000100000001000; B = 16'b0110000001000101; Cin = 1'b0; test(); #10;
    A = 16'b0000100000001000; B = 16'b0110000001000101; Cin = 1'b1; test(); #10;
    A = 16'b0000100000001010; B = 16'b0110000001000001; Cin = 1'b0; test(); #10;
    A = 16'b0000111111111000; B = 16'b0110000001000101; Cin = 1'b0; test(); #10;
    A = 16'b0000100000001000; B = 16'b0111111111000101; Cin = 1'b1; test(); #10;
    A = 16'b0110100011101000; B = 16'b0001111101000101; Cin = 1'b0; test(); #10;
    A = 16'b1111111111111000; B = 16'b1111111111110101; Cin = 1'b1; test(); #10;
    A = 16'b1111111111111111; B = 16'b0110000001000101; Cin = 1'b0; test(); #10;
    A = 16'b0000000000000000; B = 16'b1111111111111111; Cin = 1'b1; test(); #10;
    A = 16'b0000110000001000; B = 16'b0000000001001111; Cin = 1'b0; test(); #10;
    A = 16'b0000101111111111; B = 16'b0110000001111111; Cin = 1'b0; test(); #10;
    A = 16'b0000111111001000; B = 16'b0110001001000101; Cin = 1'b0; test(); #10;
    A = 16'b0000111110001111; B = 16'b0110011111111111; Cin = 1'b0; test(); #10;
    A = 16'b0000111111111000; B = 16'b0111101011000101; Cin = 1'b0; test(); #10;
    A = 16'b0000110101111000; B = 16'b0000000000000000; Cin = 1'b1; test(); #10;
    A = 16'b0000100011101000; B = 16'b1111111111111111; Cin = 1'b0; test(); #10;
    A = 16'b1111111111111111; B = 16'b1111111111111111; Cin = 1'b0; test(); #10;
    A = 16'b0000100011111111; B = 16'b0110010101000101; Cin = 1'b0; test(); #10;
    A = 16'b1111111111111111; B = 16'b1111110111111111; Cin = 1'b1; test(); #10;
    A = 16'b0101010101010101; B = 16'b1111111000000000; Cin = 1'b0; test(); #10;
    A = 16'b1111111111001000; B = 16'b0110101011000101; Cin = 1'b0; test(); #10;
    A = 16'b0000001011001000; B = 16'b1100110011001100; Cin = 1'b1; test(); #10;
    A = 16'b1110001110001110; B = 16'b0111011101110111; Cin = 1'b0; test(); #10;
    A = 16'b0000010101001001; B = 16'b0111111111111101; Cin = 1'b0; test(); #10;
    A = 16'b0111111111111000; B = 16'b0111010101111101; Cin = 1'b1; test(); #10;
    A = 16'b0001110000111101; B = 16'b0101000011100010; Cin = 1'b0; test(); #10;
    A = 16'b0000000011111111; B = 16'b0110000001101101; Cin = 1'b0; test(); #10;
    A = 16'b0000000000000000; B = 16'b1111111100000000; Cin = 1'b0; test(); #10;
    A = 16'b0000011111000001; B = 16'b0110011001111000; Cin = 1'b0; test(); #10;
    A = 16'b0000000000111111; B = 16'b1111111111111111; Cin = 1'b1; test(); #10;
    A = 16'b0000000111111110; B = 16'b1111111111111101; Cin = 1'b0; test(); #10;
    A = 16'b0111111111101010; B = 16'b0100100010000100; Cin = 1'b0; test(); #10;

    for(i = 0; i < 2000; i = i + 1) begin
        A = $random;
        B = $random;
        Cin = $random;
        test();
    end

    $display("TEST PASSED: %d", P_count);
    $display("TEST FAILED: %d", F_count);
    $display("ALL TESTS: %d", P_count + F_count);

    if(F_count == 0)begin
        $display("ALL TEST PASSED");
    end else if(P_count == 0)begin
        $display("ALL TEST FAILED");
    end else if(P_count > 0 && F_count > 0)begin
        $display("%d TEST PASSED and %d TEST FAILED", P_count, F_count);
    end

  end
  


endmodule
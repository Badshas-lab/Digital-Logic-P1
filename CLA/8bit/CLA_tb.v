`timescale 1ns/1ps
module CLA8bit_tb;
reg [7:0] A, B;
reg Cin;
reg [8:0] expected_result;
wire [7:0] Sum;
wire Cout;
wire [8:0] result;

integer i;
integer P_count = 0;
integer F_count = 0;

CLA8 cla_inst (
    .A (A),
    .B (B),
    .Cin (Cin),
    .Sum (Sum),
    .Cout (Cout)
);

assign result = {Cout, Sum};

task test;
     begin
        #10;
        expected_result = {1'b0, A} + {1'b0, B} + Cin;
        if(result === expected_result) begin
           $display("PASS: A=%b, B=%b, Cin=%b, Result=%b", A, B, Cin, result);
           P_count = P_count + 1;
        end else begin
            $display("FAIL: A=%b, B=%b, Cin=%b, Result=%b, Expected=%b", A, B,
                                                Cin, result, expected_result);
            F_count = F_count + 1;
        end
     end

endtask


initial begin
   A = 8'b00000000; B = 8'b00000000; Cin = 1'b0; test(); #10;
   A = 8'b00000001; B = 8'b00000001; Cin = 1'b0; test(); #10;
   A = 8'b00000010; B = 8'b00000011; Cin = 1'b0; test(); #10;
   A = 8'b00000100; B = 8'b00000101; Cin = 1'b0; test(); #10;
   A = 8'b00001000; B = 8'b00001001; Cin = 1'b0; test(); #10;
   A = 8'b00010000; B = 8'b00010001; Cin = 1'b0; test(); #10;
   A = 8'b00100000; B = 8'b00100001; Cin = 1'b0; test(); #10;
   A = 8'b01000000; B = 8'b01000001; Cin = 1'b0; test(); #10;
   A = 8'b10000000; B = 8'b10000001; Cin = 1'b0; test(); #10;
   A = 8'b11111111; B = 8'b11111111; Cin = 1'b1; test(); #10;
   A = 8'b10101010; B = 8'b01010101; Cin = 1'b0; test(); #10;
   A = 8'b11001100; B = 8'b00110011; Cin = 1'b1; test(); #10;
   A = 8'b11110000; B = 8'b00001111; Cin = 1'b0; test(); #10;
   A = 8'b00001111; B = 8'b11110000; Cin = 1'b1; test(); #10;
   A = 8'b11111111; B = 8'b00000000; Cin = 1'b0; test(); #10;
   A = 8'b00000000; B = 8'b11111111; Cin = 1'b1; test(); #10;
   A = 8'b11111111; B = 8'b11111111; Cin = 1'b0; test(); #10;
   A = 8'b00000000; B = 8'b00000000; Cin = 1'b1; test(); #10;
   A = 8'b11111111; B = 8'b00000000; Cin = 1'b1; test(); #10;
   A = 8'b00000000; B = 8'b11111111; Cin = 1'b0; test(); #10;

   for (i = 0; i < 1000; i = i + 1 ) begin
    A = $random;
    B = $random;
    Cin = $random;
    test();
end

if (P_count == 0 && F_count == 0) begin
    $display("No tests were run.");
end else if(F_count == 0) begin
    $display("All tests passed!");
end else if(P_count == 0) begin
    $display("All tests failed. please check the output for details.");
end else if(P_count > 0 && F_count > 0) begin
    $display("%d PASSED and %d FAILED", P_count, F_count);
end else if(P_count < 5 && F_count < 5) begin
    $display("Only %d tests passed and Only %d tests failed", P_count, F_count);
end
    $finish;

    $display("-----------------------------------------------------------------");
$display("                     Total Test Summary                          ");
$display("-----------------------------------------------------------------");
$display("TOTAL PASSED TEST: %b", P_count);
$display("TOTAL FAILED TEST: %b", F_count);
$display("TOTAL TEST: %d", P_count + F_count);

end



endmodule
module CLA16(
    input wire [15:0] A,
    input wire [15:0] B,
    input wire Cin,
    output wire [15:0] Sum,
    output wire Cout
 );

 wire P0, G0;
 wire P1, G1;
 wire C8;

 wire [1:0] G_Group;
 wire [1:0] P_Group;

 assign G_Group = {G1, G0};
 assign P_Group = {P1, P0};

 LCU16 lcu_inst(
    .Cin(Cin),
    .Cout(Cout),
    .G_Group(G_Group),
    .P_Group(P_Group),
    .C8(C8)
 );

 CLA8 lower_bit(
    .A(A[7:0]),
    .B(B[7:0]),
    .Cin(Cin),
    .Sum(Sum[7:0]),
    .Cout(),
    .G_Group(G0),
    .P_Group(P0)
 );

 CLA8 upper_bit(
    .A(A[15:8]),
    .B(B[15:8]),
    .Cin(C8),
    .Sum(Sum[15:8]),
    .Cout(),
    .G_Group(G1),
    .P_Group(P1)
 );


endmodule
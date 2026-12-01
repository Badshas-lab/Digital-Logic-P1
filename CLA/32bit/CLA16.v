module CLA16(
    input wire [15:0] A,
    input wire [15:0] B,
    input wire Cin,
    output wire [15:0] Sum,
    output wire Cout,
    output wire G_Group,
    output wire P_Group
 );

 wire C8;


 wire [1:0] G_internal;
 wire [1:0] P_internal;

 assign G_Group = G_internal[1] | (P_internal[1] & G_internal[0]);
 assign P_Group = P_internal[1] & P_internal[0];

 LCU16 lcu_inst(
    .Cin(Cin),
    .Cout(Cout),
    .G_Group(G_internal),
    .P_Group(P_internal),
    .C8(C8)
 );

 CLA8 lower(
    .A(A[7:0]),
    .B(B[7:0]),
    .Cin(Cin),
    .Sum(Sum[7:0]),
    .Cout(),
    .G_Group(G_internal[0]),
    .P_Group(P_internal[0])
 );

 CLA8 upper(
    .A(A[15:8]),
    .B(B[15:8]),
    .Cin(C8),
    .Sum(Sum[15:8]),
    .Cout(),
    .G_Group(G_internal[1]),
    .P_Group(P_internal[1])
 );

endmodule


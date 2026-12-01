`timescale 1ps/1ps
module CLA32 (
    input wire [31:0] A,
    input wire [31:0] B,
    input wire Cin,
    output wire [31:0] Sum,
    output wire G_Group,
    output wire P_Group,
    output wire Cout
    
);

wire [1:0] G_internal;
wire [1:0] P_internal;
wire C16;


assign G_Group = G_internal[1] | (P_internal[1] & G_internal[0]);
assign P_Group = P_internal[1] & P_internal[0];


LCU32 lcu_32(
    .G_Group(G_internal),
    .P_Group(P_internal),
    .Cin(Cin),
    .C16(C16),
    .Cout(Cout)
);

CLA16 lower(
    .A(A[15:0]),
    .B(B[15:0]),
    .Cin(Cin),
    .Sum(Sum[15:0]),
    .Cout(),
    .G_Group(G_internal[0]),
    .P_Group(P_internal[0])
);

CLA16 upper(
    .A(A[31:16]),
    .B(B[31:16]),
    .Cin(C16),
    .Sum(Sum[31:16]),
    .Cout(),
    .G_Group(G_internal[1]),
    .P_Group(P_internal[1])
);


endmodule


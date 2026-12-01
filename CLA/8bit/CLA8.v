module CLA8(
    input wire [7:0] A,
    input wire [7:0] B,
    input wire Cin,
    output wire [7:0] Sum,
    output wire Cout
);

wire [7:0] G;
wire [7:0] P;
wire C1;
wire [1:0] G_Group, P_Group;

assign G = A & B;
assign P = A ^ B;

assign P_Group[0] = &P[3:0];
assign P_Group[1] = &P[7:4];

assign G_Group[0] = G[3] | (P[3] & G[2]) | (P[3] & P[2] & G[1]) | (P[3] & P[2] & P[1] & G[0]);
assign G_Group[1] = G[7] | (P[7] & G[6]) | (P[7] & P[6] & G[5]) | (P[7] & P[6] & P[5] & G[4]);

LCU8bit lcu_inst (
    .G_Group(G_Group),
    .P_Group(P_Group),
    .Cin(Cin),
    .C1(C1),
    .Cout(Cout)
);

CLA4 cla_inst0 (
    .A(A[3:0]),
    .B(B[3:0]),
    .Cin(Cin),
    .Sum(Sum[3:0]),
    .Cout(),
    .P_Group(P_Group[0]),
    .G_Group(G_Group[0])
);

CLA4 cla_inst1 (
    .A(A[7:4]),
    .B(B[7:4]),
    .Cin(C1),
    .Sum(Sum[7:4]),
    .Cout(),
    .P_Group(P_Group[1]),
    .G_Group(G_Group[1])
);

endmodule
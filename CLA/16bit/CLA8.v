module CLA8(
    input wire [7:0] A,
    input wire [7:0] B,
    input wire Cin,
    output wire [7:0] Sum,
    output wire Cout,
    output wire G_Group,
    output wire P_Group
);

wire [7:0] G;
wire [7:0] P;
wire C1;
wire [1:0] G_internal;
wire [1:0] P_internal;

assign G = A & B;
assign P = A ^ B;

assign G_Group = G_internal[1] | 
                (P_internal[1] & G_internal[0]);
assign P_Group = P_internal[1] & P_internal[0];

LCU8bit lcu_inst (
    .G_Group(G_internal),
    .P_Group(P_internal),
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
    .P_Group(P_internal[0]),
    .G_Group(G_internal[0])
);

CLA4 cla_inst1 (
    .A(A[7:4]),
    .B(B[7:4]),
    .Cin(C1),
    .Sum(Sum[7:4]),
    .Cout(),
    .P_Group(P_internal[1]),
    .G_Group(G_internal[1])
);

always @(*) begin
    $display("A=%h B=%b Cin=%b | G_internal=%b P_internal=%b | C1=%b Cout=%b | G_Group=%b P_Group=%b",
    A, B, Cin,G_internal, P_internal, C1, Cout,G_Group, P_Group);
end

endmodule
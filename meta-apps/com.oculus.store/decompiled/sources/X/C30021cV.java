package X;

/* renamed from: X.1cV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30021cV {
    public final C30491dL A00;
    public final C30601dW A01;
    public final C29751c1 A02;
    public final InterfaceC30571dT A03;
    public final InterfaceC30571dT A04;
    public final InterfaceC30571dT A05;
    public final InterfaceC30571dT A06;
    public final C29971cP A07;

    public C30021cV(C30491dL c30491dL, C30601dW c30601dW, C30621dY c30621dY, C29751c1 c29751c1, final boolean z) {
        InterfaceC30571dT interfaceC30571dT = new InterfaceC30571dT() { // from class: X.1dP
            @Override // X.InterfaceC30571dT
            public final boolean getAsBoolean() {
                return z;
            }
        };
        final int i = 0;
        InterfaceC30571dT interfaceC30571dT2 = new InterfaceC30571dT(i) { // from class: X.2fc
            public final int $t;

            {
                this.$t = i;
            }

            @Override // X.InterfaceC30571dT
            public final boolean getAsBoolean() {
                return false;
            }
        };
        final int i2 = 1;
        InterfaceC30571dT interfaceC30571dT3 = new InterfaceC30571dT(i2) { // from class: X.2fc
            public final int $t;

            {
                this.$t = i2;
            }

            @Override // X.InterfaceC30571dT
            public final boolean getAsBoolean() {
                return false;
            }
        };
        final int i3 = 2;
        InterfaceC30571dT interfaceC30571dT4 = new InterfaceC30571dT(i3) { // from class: X.2fc
            public final int $t;

            {
                this.$t = i3;
            }

            @Override // X.InterfaceC30571dT
            public final boolean getAsBoolean() {
                return false;
            }
        };
        this.A00 = c30491dL;
        this.A07 = new C29971cP(c30491dL, c30601dW, c30621dY, interfaceC30571dT);
        this.A02 = c29751c1;
        this.A01 = c30601dW;
        this.A06 = interfaceC30571dT;
        this.A04 = interfaceC30571dT2;
        this.A05 = interfaceC30571dT3;
        this.A03 = interfaceC30571dT4;
    }
}

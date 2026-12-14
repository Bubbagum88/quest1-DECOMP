package X;

/* renamed from: X.0GG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GG {
    public boolean A02;
    public final /* synthetic */ C0DY A04;
    public byte[] A03 = new byte[1];
    public boolean A00 = false;
    public byte[] A01 = new byte[1];

    public C0GG(C0DY c0dy) {
        this.A04 = c0dy;
    }

    public static byte A00(C0GG c0gg) {
        if (!c0gg.A02) {
            c0gg.A02(true);
        }
        c0gg.A02 = true;
        return c0gg.A03[0];
    }

    public static void A01(C0GG c0gg, byte[] bArr, boolean z) {
        while (true) {
            ((AbstractC02040Ff) c0gg.A04).A00.A00(1, bArr);
            byte b = bArr[0];
            if (!z) {
                return;
            }
            if (b != 32 && b != 9 && b != 10 && b != 13) {
                return;
            }
        }
    }

    public final byte A02(boolean z) {
        if (!this.A00) {
            if (this.A02) {
                this.A02 = false;
            } else {
                A01(this, this.A03, z);
            }
            return this.A03[0];
        }
        byte[] bArr = this.A03;
        byte b = bArr[0];
        bArr[0] = this.A01[0];
        this.A00 = false;
        return b;
    }
}

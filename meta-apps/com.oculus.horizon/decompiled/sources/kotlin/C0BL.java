package kotlin;

/* renamed from: X.0BL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BL extends C0fN {
    public final C04560ey A00;
    public final C0AW A01;

    @Override // kotlin.C0fN
    public final long A00() {
        String strA00 = this.A00.A00("Content-Length");
        if (strA00 == null) {
            return -1L;
        }
        try {
            return Long.parseLong(strA00);
        } catch (NumberFormatException unused) {
            return -1L;
        }
    }

    @Override // kotlin.C0fN
    public final C0fC A02() {
        String strA00 = this.A00.A00("Content-Type");
        if (strA00 != null) {
            return C0fC.A00(strA00);
        }
        return null;
    }

    public C0BL(C04560ey c04560ey, C0AW c0aw) {
        this.A00 = c04560ey;
        this.A01 = c0aw;
    }

    @Override // kotlin.C0fN
    public final C0AW A03() {
        return this.A01;
    }
}

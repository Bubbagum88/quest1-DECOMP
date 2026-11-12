package X;

/* renamed from: X.0MJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MJ {
    public final float A00;
    public final long A01;
    public final long A02;

    public C0MJ(float f, long j, long j2) {
        this.A02 = j2;
        this.A00 = f;
        this.A01 = j;
    }

    public static void A00(C06210Pu c06210Pu) {
        c06210Pu.A2z(new C0MJ(-3.4028235E38f, -9223372036854775807L, c06210Pu.A04));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C0MJ) {
                C0MJ c0mj = (C0MJ) obj;
                if (this.A02 != c0mj.A02 || this.A00 != c0mj.A00 || this.A01 != c0mj.A01) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass002.A0C(Long.valueOf(this.A02), Float.valueOf(this.A00), Long.valueOf(this.A01));
    }
}

package X;

/* renamed from: X.0Jb, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04500Jb extends AbstractC04510Jc {
    public final long A00;

    public AbstractC04500Jb(C0SU c0su, C0CR c0cr, C0CP c0cp, Object obj, int i, long j, long j2, long j3) {
        super(c0su, c0cr, c0cp, obj, 1, i, j, j2);
        c0su.getClass();
        this.A00 = j3;
    }

    public static void A00(C0KI c0ki, Object obj) {
        obj.getClass();
        if (c0ki.A08 && (obj instanceof C0BJ)) {
            C0CR c0cr = ((C0BJ) obj).A02;
            if (c0cr instanceof C0D7) {
                ((C0D7) c0cr).cancel();
            }
        }
    }

    public final long A01() {
        long j;
        long j2;
        if (this instanceof C0KI) {
            C0KI c0ki = (C0KI) this;
            j = ((AbstractC04500Jb) c0ki).A00;
            j2 = c0ki.A02;
        } else {
            j = this.A00;
            if (j == -1) {
                return -1L;
            }
            j2 = 1;
        }
        return j + j2;
    }

    public final boolean A05() {
        return this instanceof C0KJ ? ((C0KJ) this).A00 : this instanceof C0KI ? ((C0KI) this).A01 : ((C06230Pw) this).A07;
    }
}

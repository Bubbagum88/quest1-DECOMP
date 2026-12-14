package X;

/* renamed from: X.0vd, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0vd extends AbstractC11990ve {
    public static final C0vd A00 = new C0vd(1, 0);

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0vd)) {
            return false;
        }
        int i = this.A00;
        int i2 = this.A01;
        if (i > i2) {
            AbstractC11990ve abstractC11990ve = (AbstractC11990ve) obj;
            if (abstractC11990ve.A00 > abstractC11990ve.A01) {
                return true;
            }
        }
        AbstractC11990ve abstractC11990ve2 = (AbstractC11990ve) obj;
        return i == abstractC11990ve2.A00 && i2 == abstractC11990ve2.A01;
    }

    public final int hashCode() {
        int i = this.A00;
        int i2 = this.A01;
        if (i <= i2) {
            return (i * 31) + i2;
        }
        return -1;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.A00);
        A0e.append("..");
        return C06910gm.A0p(A0e, this.A01);
    }

    public C0vd(int i, int i2) {
        super(i, i2);
    }
}

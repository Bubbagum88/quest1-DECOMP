package X;

/* renamed from: X.0eX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11300eX extends AbstractC11290eW {
    public static final C11300eX A00 = new C11300eX(1, 0);

    public final boolean equals(Object obj) {
        if (!(obj instanceof C11300eX)) {
            return false;
        }
        int i = this.A00;
        int i2 = this.A01;
        if (i > i2) {
            AbstractC11290eW abstractC11290eW = (AbstractC11290eW) obj;
            if (abstractC11290eW.A00 > abstractC11290eW.A01) {
                return true;
            }
        }
        AbstractC11290eW abstractC11290eW2 = (AbstractC11290eW) obj;
        return i == abstractC11290eW2.A00 && i2 == abstractC11290eW2.A01;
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
        return AbstractC10410d4.A0A(this.A00, this.A01, "..");
    }
}

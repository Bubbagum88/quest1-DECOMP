package X;

/* renamed from: X.1ed, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C31201ed extends AbstractC31421ez {
    public final int A00;

    public C31201ed(int i) {
        this.A00 = i;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C31201ed) && this.A00 == ((C31201ed) obj).A00);
    }

    public final int hashCode() {
        return this.A00;
    }

    public final String toString() {
        return AbstractC10410d4.A0K("ConstraintsNotMet(reason=", ")", this.A00);
    }
}

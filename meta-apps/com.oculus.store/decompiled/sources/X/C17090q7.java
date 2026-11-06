package X;

/* renamed from: X.0q7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C17090q7 extends AbstractC31751fg {
    public static final C17100q8 A01 = new C17100q8();
    public final String A00;

    public C17090q7(String str) {
        super(A01);
        this.A00 = str;
    }

    public final boolean equals(Object obj) {
        return this == obj || ((obj instanceof C17090q7) && C12060fs.areEqual(this.A00, ((C17090q7) obj).A00));
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    public final String toString() {
        return AbstractC10410d4.A0H("CoroutineName(", this.A00, ')');
    }
}

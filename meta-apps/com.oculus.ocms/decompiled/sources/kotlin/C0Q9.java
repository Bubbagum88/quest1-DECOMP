package kotlin;

/* renamed from: X.0Q9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q9 extends C0hX {
    public final C03560h8<String, C0hX> A00 = new C03560h8<>();

    public final void A03(C0hX c0hX, String str) {
        this.A00.put(str, c0hX);
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C0Q9) && ((C0Q9) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}

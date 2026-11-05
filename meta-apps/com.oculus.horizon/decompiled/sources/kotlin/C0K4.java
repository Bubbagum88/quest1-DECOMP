package kotlin;

/* renamed from: X.0K4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K4 extends C09V {
    public final AnonymousClass058<String, C09V> A00 = new AnonymousClass058<>();

    public final void A04(C09V c09v, String str) {
        this.A00.put(str, c09v);
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C0K4) && ((C0K4) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}

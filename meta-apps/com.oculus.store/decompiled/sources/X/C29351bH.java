package X;

/* renamed from: X.1bH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C29351bH extends AbstractC29001ai {
    public final C30661dc<String, AbstractC29001ai> A00 = new C30661dc<>(false);

    public final void A03(String str, String str2) {
        this.A00.put(str, str2 == null ? C29591bi.A00 : new C29011aj(str2));
    }

    public final boolean equals(Object obj) {
        if (obj != this) {
            return (obj instanceof C29351bH) && ((C29351bH) obj).A00.equals(this.A00);
        }
        return true;
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }
}

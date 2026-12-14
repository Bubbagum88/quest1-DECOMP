package X;

/* renamed from: X.02y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C001802y extends C05L {
    public static final C001802y A01 = new C001802y("");
    public final String A00;

    @Override // X.C0LB
    public final String A00() {
        return this.A00;
    }

    @Override // X.AbstractC005708f, X.C0bI
    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
        String str = this.A00;
        if (str == null) {
            c0mm.A0I();
        } else {
            c0mm.A0Z(str);
        }
    }

    @Override // X.C0LB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C001802y) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C05L, X.C0LB
    public final String toString() {
        String str = this.A00;
        int length = str.length();
        StringBuilder A0N = AnonymousClass001.A0N(length + 2 + (length >> 4));
        A0N.append('\"');
        C05030bo.A00(A0N, str);
        A0N.append('\"');
        return A0N.toString();
    }

    public C001802y(String str) {
        this.A00 = str;
    }
}

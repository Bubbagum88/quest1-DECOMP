package kotlin;

/* renamed from: X.1pB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pB extends C1pL {
    public static final C1pB A01 = new C1pB("");
    public final String A00;

    @Override // kotlin.C0qB
    public final String A03() {
        return this.A00;
    }

    @Override // kotlin.C0qB
    public final Integer A04() {
        return AnonymousClass004.A09;
    }

    @Override // kotlin.C0qB
    public final String A05() {
        return this.A00;
    }

    @Override // kotlin.C0qB
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C1pB) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C1pL, kotlin.C0qB
    public final String toString() {
        String str = this.A00;
        int length = str.length();
        StringBuilder A06 = AnonymousClass002.A06(length + 2 + (length >> 4));
        A06.append('\"');
        C1A3.A00(A06, str);
        A06.append('\"');
        return A06.toString();
    }

    public C1pB(String str) {
        this.A00 = str;
    }
}

package kotlin;

/* renamed from: X.05C, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05C extends AnonymousClass084 {
    public static final C05C A01 = new C05C("");
    public final String A00;

    @Override // kotlin.AbstractC02430Th
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C05C) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.AnonymousClass084, kotlin.AbstractC02430Th
    public final String toString() {
        String str = this.A00;
        int length = str.length();
        StringBuilder sbA0V = AnonymousClass000.A0V(length + 2 + (length >> 4));
        sbA0V.append('\"');
        C001800p.A00(str, sbA0V);
        return AnonymousClass000.A0S(sbA0V, '\"');
    }

    public C05C(String str) {
        this.A00 = str;
    }

    @Override // kotlin.AbstractC02430Th
    public final String A00() {
        return this.A00;
    }
}

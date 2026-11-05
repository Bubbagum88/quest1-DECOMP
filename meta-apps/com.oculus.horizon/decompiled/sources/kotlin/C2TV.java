package kotlin;

/* renamed from: X.2TV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2TV extends C2TU {
    public static final C2TV A01 = new C2TV("");
    public final String A00;

    @Override // kotlin.C2TS
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C2TV) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // kotlin.C2TU, kotlin.C2TS
    public final String toString() {
        String str = this.A00;
        int length = str.length();
        StringBuilder sbA0c = AnonymousClass000.A0c(length + 2 + (length >> 4));
        sbA0c.append('\"');
        C05260h1.A00(str, sbA0c);
        return AnonymousClass000.A0Y(sbA0c, '\"');
    }

    public C2TV(String str) {
        this.A00 = str;
    }
}

package X;

import kotlin.text.Typography;

/* renamed from: X.1DQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1DQ extends C1DL {
    public static final C1DQ A01 = new C1DQ("");
    public final String A00;

    public static C1DQ A00(String str) {
        if (str == null) {
            return null;
        }
        return str.length() == 0 ? A01 : new C1DQ(str);
    }

    @Override // X.C0eG
    public final Integer A04() {
        return AnonymousClass006.A0A;
    }

    @Override // X.C0eG
    public final String A05() {
        return this.A00;
    }

    @Override // X.C0eG
    public final String A06() {
        return this.A00;
    }

    @Override // X.C0eG
    public final boolean equals(Object obj) {
        if (obj == this) {
            return true;
        }
        if (obj == null || obj.getClass() != getClass()) {
            return false;
        }
        return ((C1DQ) obj).A00.equals(this.A00);
    }

    public final int hashCode() {
        return this.A00.hashCode();
    }

    @Override // X.C1DL, X.C0eG
    public final String toString() {
        String str = this.A00;
        int length = str.length();
        StringBuilder A0V = AnonymousClass003.A0V(length + 2 + (length >> 4));
        A0V.append(Typography.quote);
        C01640vo.A00(str, A0V);
        return AnonymousClass000.A0l(A0V, Typography.quote);
    }

    public C1DQ(String str) {
        this.A00 = str;
    }
}

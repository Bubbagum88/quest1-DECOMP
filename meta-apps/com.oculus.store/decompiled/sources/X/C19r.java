package X;

/* renamed from: X.19r, reason: invalid class name */
/* loaded from: classes.dex */
public final class C19r implements C1CC {
    public final long A00;
    public final String A01;
    public final InterfaceC17590r4<C16830pT<C2RN>> A02;

    /* JADX WARN: Incorrect types in method signature: (LX/0r4<LX/0pT<LX/2RN;>;>;Ljava/lang/String;J)V */
    public C19r(String str, InterfaceC17590r4 interfaceC17590r4, long j) {
        this.A02 = interfaceC17590r4;
        this.A01 = str;
        this.A00 = j;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C19r) {
                C19r c19r = (C19r) obj;
                if (!this.A02.equals(c19r.A02) || !this.A01.equals(c19r.A01) || this.A00 != c19r.A00) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass001.A0E(this.A01, AnonymousClass000.A05(this.A02)) + AnonymousClass001.A04(this.A00);
    }

    public final String toString() {
        InterfaceC17590r4<C16830pT<C2RN>> interfaceC17590r4 = this.A02;
        String str = this.A01;
        long j = this.A00;
        StringBuilder sbA0n = AnonymousClass000.A0n(interfaceC17590r4, "Start(result=");
        sbA0n.append(", accessToken=");
        sbA0n.append(str);
        return AnonymousClass003.A0f(", cacheGeneration=", sbA0n, j);
    }
}

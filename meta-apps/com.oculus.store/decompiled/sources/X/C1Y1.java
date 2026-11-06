package X;

/* renamed from: X.1Y1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Y1 {
    public final String A00;
    public final String A01;

    public C1Y1(String str, String str2) {
        this.A01 = str;
        this.A00 = str2;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1Y1) {
                C1Y1 c1y1 = (C1Y1) obj;
                if (!this.A01.equals(c1y1.A01) || !this.A00.equals(c1y1.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (this.A01.hashCode() * 31) + this.A00.hashCode();
    }

    public final String toString() {
        return AbstractC10410d4.A0Y("IPCStatsKey(serviceName=", this.A01, ", callerPackage=", this.A00, ")");
    }
}

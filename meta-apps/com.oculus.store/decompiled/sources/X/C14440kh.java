package X;

/* renamed from: X.0kh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14440kh extends AbstractC14480kl {
    public final AbstractC14310kR A00;
    public final String A01;

    public C14440kh(AbstractC14310kR abstractC14310kR, String str) {
        this.A01 = str;
        this.A00 = abstractC14310kR;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C14440kh) {
                C14440kh c14440kh = (C14440kh) obj;
                if (!C12060fs.areEqual(this.A01, c14440kh.A01) || !C12060fs.areEqual(this.A00, c14440kh.A00)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A00, AnonymousClass002.A0F(this.A01) * 31);
    }

    public final String toString() {
        return "PendingResponse";
    }
}

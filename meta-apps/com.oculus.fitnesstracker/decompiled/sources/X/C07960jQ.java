package X;

/* renamed from: X.0jQ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07960jQ {
    public final Object A00;
    public final Object A01;
    public final Throwable A02;
    public final InterfaceC01580Fh A03;
    public final AbstractC11950uE A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C07960jQ) {
                C07960jQ c07960jQ = (C07960jQ) obj;
                if (!C0U5.A09(this.A01, c07960jQ.A01) || !C0U5.A09(this.A04, c07960jQ.A04) || !C0U5.A09(this.A03, c07960jQ.A03) || !C0U5.A09(this.A00, c07960jQ.A00) || !C0U5.A09(this.A02, c07960jQ.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A05 = ((((((AnonymousClass000.A05(this.A01) * 31) + AnonymousClass000.A05(this.A04)) * 31) + AnonymousClass000.A05(this.A03)) * 31) + AnonymousClass000.A05(this.A00)) * 31;
        Throwable th = this.A02;
        return A05 + (th != null ? th.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("CompletedContinuation(result=");
        A0h.append(this.A01);
        A0h.append(", cancelHandler=");
        A0h.append(this.A04);
        A0h.append(", onCancellation=");
        A0h.append(this.A03);
        A0h.append(", idempotentResume=");
        A0h.append(this.A00);
        A0h.append(", cancelCause=");
        A0h.append(this.A02);
        return C06910gm.A0o(A0h, ')');
    }

    public C07960jQ(Object obj, Object obj2, Throwable th, InterfaceC01580Fh interfaceC01580Fh, AbstractC11950uE abstractC11950uE) {
        this.A01 = obj;
        this.A04 = abstractC11950uE;
        this.A03 = interfaceC01580Fh;
        this.A00 = obj2;
        this.A02 = th;
    }
}

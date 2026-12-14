package X;

/* renamed from: X.0kX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07580kX {
    public final Object A00;
    public final Object A01;
    public final Throwable A02;
    public final InterfaceC010608g A03;
    public final AbstractC08430mE A04;

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C07580kX) {
                C07580kX c07580kX = (C07580kX) obj;
                if (!C02940Rv.A0D(this.A01, c07580kX.A01) || !C02940Rv.A0D(this.A04, c07580kX.A04) || !C02940Rv.A0D(this.A03, c07580kX.A03) || !C02940Rv.A0D(this.A00, c07580kX.A00) || !C02940Rv.A0D(this.A02, c07580kX.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int A02 = AnonymousClass000.A02(this.A01) * 31;
        AbstractC08430mE abstractC08430mE = this.A04;
        int hashCode = (((((A02 + (abstractC08430mE == null ? 0 : abstractC08430mE.hashCode())) * 31) + AnonymousClass000.A02(this.A03)) * 31) + AnonymousClass000.A02(this.A00)) * 31;
        Throwable th = this.A02;
        return hashCode + (th != null ? th.hashCode() : 0);
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("CompletedContinuation(result=");
        A0O.append(this.A01);
        A0O.append(", cancelHandler=");
        A0O.append(this.A04);
        A0O.append(", onCancellation=");
        A0O.append(this.A03);
        A0O.append(", idempotentResume=");
        A0O.append(this.A00);
        A0O.append(", cancelCause=");
        A0O.append(this.A02);
        return AnonymousClass000.A0J(A0O, ')');
    }

    public C07580kX(Object obj, Object obj2, Throwable th, InterfaceC010608g interfaceC010608g, AbstractC08430mE abstractC08430mE) {
        this.A01 = obj;
        this.A04 = abstractC08430mE;
        this.A03 = interfaceC010608g;
        this.A00 = obj2;
        this.A02 = th;
    }
}

package X;

/* renamed from: X.1gD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32051gD<R> {
    public final Object A00;
    public final R A01;
    public final Throwable A02;
    public final C2O3<Throwable, R, InterfaceC31911fw, C2RN> A03;
    public final InterfaceC32441gq A04;

    /* JADX WARN: Incorrect types in method signature: (TR;LX/1gq;LX/2O3<-Ljava/lang/Throwable;-TR;-LX/1fw;LX/2RN;>;Ljava/lang/Object;Ljava/lang/Throwable;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C32051gD(Object obj, Object obj2, Throwable th, C2O3 c2o3, InterfaceC32441gq interfaceC32441gq) {
        this.A01 = obj;
        this.A04 = interfaceC32441gq;
        this.A03 = c2o3;
        this.A00 = obj2;
        this.A02 = th;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C32051gD) {
                C32051gD c32051gD = (C32051gD) obj;
                if (!C12060fs.areEqual(this.A01, c32051gD.A01) || !C12060fs.areEqual(this.A04, c32051gD.A04) || !C12060fs.areEqual(this.A03, c32051gD.A03) || !C12060fs.areEqual(this.A00, c32051gD.A00) || !C12060fs.areEqual(this.A02, c32051gD.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((((AnonymousClass002.A0A(this.A01) * 31) + AnonymousClass002.A0A(this.A04)) * 31) + AnonymousClass002.A0A(this.A03)) * 31) + AnonymousClass002.A0A(this.A00)) * 31) + AnonymousClass001.A0A(this.A02);
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("CompletedContinuation(result=");
        sbA0o.append(this.A01);
        sbA0o.append(", cancelHandler=");
        sbA0o.append(this.A04);
        sbA0o.append(", onCancellation=");
        sbA0o.append(this.A03);
        sbA0o.append(", idempotentResume=");
        sbA0o.append(this.A00);
        sbA0o.append(", cancelCause=");
        return AnonymousClass003.A0X(this.A02, sbA0o);
    }
}

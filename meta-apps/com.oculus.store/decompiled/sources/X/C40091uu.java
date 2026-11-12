package X;

/* renamed from: X.1uu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40091uu<T> extends AbstractC40081ut<T> {
    public C40091uu(InterfaceC40141uz interfaceC40141uz, InterfaceC28971af interfaceC28971af, Object obj) {
        super(interfaceC40141uz, interfaceC28971af, obj);
    }

    @Override // X.AbstractC40081ut
    public final AbstractC40081ut<T> A05() {
        AbstractC28951ad.A05(A07());
        return new C40091uu(this.A02, this.A01, this.A03 != null ? new Throwable() : null);
    }

    @Override // X.AbstractC40081ut
    public final /* bridge */ /* synthetic */ Object clone() {
        return A05();
    }

    public final void finalize() {
        synchronized (this) {
            if (this.A00) {
                return;
            }
            C40071us<T> c40071us = this.A01;
            T tA01 = c40071us.A01();
            AbstractC25841Lg.A0B("DefaultCloseableReference", "Finalized without closing: %x %x (type = %s)", Integer.valueOf(System.identityHashCode(this)), Integer.valueOf(System.identityHashCode(c40071us)), tA01 == null ? null : tA01.getClass().getName());
            InterfaceC40141uz interfaceC40141uz = this.A02;
            if (interfaceC40141uz != null) {
                interfaceC40141uz.AKe(c40071us, this.A03);
            }
            close();
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1us<TT;>;LX/1uz;Ljava/lang/Throwable;)V */
    public C40091uu(InterfaceC40141uz interfaceC40141uz, C40071us c40071us, Throwable th) {
        super(interfaceC40141uz, c40071us, th);
    }
}

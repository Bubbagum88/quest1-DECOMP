package kotlin;

import java.util.concurrent.Callable;

/* renamed from: X.0BV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BV<T, U> extends AbstractC04140jt<U> implements C13D<U> {
    public final InterfaceC068113u<T> A00;
    public final C13U<? super U, ? super T> A01;
    public final Callable<? extends U> A02;

    @Override // kotlin.AbstractC04140jt
    public final void A0I(InterfaceC067813q<? super U> interfaceC067813q) {
        try {
            U call = this.A02.call();
            C13F.A04(call, "The initialSupplier returned a null value");
            this.A00.A9R(new C03580iu(interfaceC067813q, this.A01, call));
        } catch (Throwable th) {
            C05y.error(th, interfaceC067813q);
        }
    }

    @Override // kotlin.C13D
    public final AbstractC04200jz<U> A2k() {
        final InterfaceC068113u<T> interfaceC068113u = this.A00;
        final Callable<? extends U> callable = this.A02;
        final C13U<? super U, ? super T> c13u = this.A01;
        return new C0BW<T, U>(interfaceC068113u, c13u, callable) { // from class: X.05i
            public final C13U<? super U, ? super T> A00;
            public final Callable<? extends U> A01;

            @Override // kotlin.AbstractC04200jz
            public final void A0T(InterfaceC068013t<? super U> interfaceC068013t) {
                try {
                    U call = this.A01.call();
                    C13F.A04(call, "The initialSupplier returned a null value");
                    super.A00.A9R(new C03590iv(interfaceC068013t, this.A00, call));
                } catch (Throwable th) {
                    C05y.error(th, interfaceC068013t);
                }
            }

            /* JADX WARN: Incorrect types in method signature: (LX/13u<TT;>;Ljava/util/concurrent/Callable<+TU;>;LX/13U<-TU;-TT;>;)V */
            {
                this.A01 = callable;
                this.A00 = c13u;
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13u<TT;>;Ljava/util/concurrent/Callable<+TU;>;LX/13U<-TU;-TT;>;)V */
    public C0BV(InterfaceC068113u interfaceC068113u, C13U c13u, Callable callable) {
        this.A00 = interfaceC068113u;
        this.A02 = callable;
        this.A01 = c13u;
    }
}

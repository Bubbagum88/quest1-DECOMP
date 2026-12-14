package kotlin;

import java.util.Arrays;

/* renamed from: X.0AF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AF<T> extends AbstractC04140jt<T> {
    public final InterfaceC067613o<? extends T> A00;
    public final C13M<? super Throwable, ? extends T> A01;

    @Override // kotlin.AbstractC04140jt
    public final void A0I(final InterfaceC067813q<? super T> interfaceC067813q) {
        this.A00.A9S(new InterfaceC067813q<T>(interfaceC067813q, this) { // from class: X.0i7
            public final InterfaceC067813q<? super T> A00;
            public final /* synthetic */ C0AF A01;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A01 = this;
                this.A00 = interfaceC067813q;
            }

            @Override // kotlin.InterfaceC067813q
            public final void onError(Throwable th) {
                C13M<? super Throwable, ? extends T> c13m = this.A01.A01;
                if (c13m != null) {
                    try {
                        T apply = c13m.apply(th);
                        if (apply != null) {
                            this.A00.onSuccess(apply);
                            return;
                        }
                    } catch (Throwable th2) {
                        C067013a.A01(th2);
                        this.A00.onError(new C067113b(Arrays.asList(th, th2)));
                        return;
                    }
                }
                NullPointerException A0O = AnonymousClass001.A0O("Value supplied was null");
                A0O.initCause(th);
                this.A00.onError(A0O);
            }

            @Override // kotlin.InterfaceC067813q
            public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
                this.A00.onSubscribe(interfaceC067413f);
            }

            @Override // kotlin.InterfaceC067813q
            public final void onSuccess(T t) {
                this.A00.onSuccess(t);
            }
        });
    }

    public C0AF(InterfaceC067613o interfaceC067613o, C13M c13m) {
        this.A00 = interfaceC067613o;
        this.A01 = c13m;
    }
}

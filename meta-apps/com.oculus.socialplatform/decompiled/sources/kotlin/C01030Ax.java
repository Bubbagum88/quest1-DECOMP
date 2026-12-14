package kotlin;

/* renamed from: X.0Ax, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01030Ax<T> extends AbstractC04140jt<T> {
    public final InterfaceC067613o<T> A00;
    public final C13Q<? super Throwable> A01;

    @Override // kotlin.AbstractC04140jt
    public final void A0I(final InterfaceC067813q<? super T> interfaceC067813q) {
        this.A00.A9S(new InterfaceC067813q<T>(interfaceC067813q, this) { // from class: X.0iG
            public final InterfaceC067813q<? super T> A00;
            public final /* synthetic */ C01030Ax A01;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A01 = this;
                this.A00 = interfaceC067813q;
            }

            @Override // kotlin.InterfaceC067813q
            public final void onError(Throwable th) {
                try {
                    this.A01.A01.accept(th);
                } catch (Throwable th2) {
                    th = C067013a.A00(th2, th);
                }
                this.A00.onError(th);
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

    public C01030Ax(InterfaceC067613o<T> interfaceC067613o, C13Q<? super Throwable> c13q) {
        this.A00 = interfaceC067613o;
        this.A01 = c13q;
    }
}

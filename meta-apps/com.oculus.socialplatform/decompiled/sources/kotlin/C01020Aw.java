package kotlin;

/* renamed from: X.0Aw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01020Aw<T> extends AbstractC04140jt<T> {
    public final InterfaceC067613o<T> A00;
    public final C13Q<? super T> A01;

    @Override // kotlin.AbstractC04140jt
    public final void A0I(final InterfaceC067813q<? super T> interfaceC067813q) {
        this.A00.A9S(new InterfaceC067813q<T>(interfaceC067813q, this) { // from class: X.0iF
            public final InterfaceC067813q<? super T> A00;
            public final /* synthetic */ C01020Aw A01;

            /* JADX WARN: Multi-variable type inference failed */
            {
                this.A01 = this;
                this.A00 = interfaceC067813q;
            }

            @Override // kotlin.InterfaceC067813q
            public final void onError(Throwable th) {
                this.A00.onError(th);
            }

            @Override // kotlin.InterfaceC067813q
            public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
                this.A00.onSubscribe(interfaceC067413f);
            }

            @Override // kotlin.InterfaceC067813q
            public final void onSuccess(T t) {
                try {
                    this.A01.A01.accept(t);
                    this.A00.onSuccess(t);
                } catch (Throwable th) {
                    C067013a.A01(th);
                    this.A00.onError(th);
                }
            }
        });
    }

    public C01020Aw(InterfaceC067613o<T> interfaceC067613o, C13Q<? super T> c13q) {
        this.A00 = interfaceC067613o;
        this.A01 = c13q;
    }
}

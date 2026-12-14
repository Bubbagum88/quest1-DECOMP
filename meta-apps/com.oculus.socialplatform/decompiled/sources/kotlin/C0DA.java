package kotlin;

/* renamed from: X.0DA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DA<T> extends C0k3 {
    public final InterfaceC067613o<T> A00;

    @Override // kotlin.C0k3
    public final void A04(final AnonymousClass145 anonymousClass145) {
        this.A00.A9S(new InterfaceC067813q<T>(anonymousClass145) { // from class: X.0jF
            public final AnonymousClass145 A00;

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
                this.A00.onComplete();
            }

            {
                this.A00 = anonymousClass145;
            }
        });
    }

    public C0DA(InterfaceC067613o<T> interfaceC067613o) {
        this.A00 = interfaceC067613o;
    }
}

package kotlin;

/* renamed from: X.0iO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03280iO<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public T A01;
    public boolean A02;
    public final InterfaceC067813q<? super T> A03;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A00.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A02) {
            return;
        }
        this.A02 = true;
        T t = this.A01;
        this.A01 = null;
        if (t == null) {
            this.A03.onError(AnonymousClass002.A08());
        } else {
            this.A03.onSuccess(t);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.A02) {
            C12U.A07(th);
        } else {
            this.A02 = true;
            this.A03.onError(th);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.A02) {
            return;
        }
        if (this.A01 == null) {
            this.A01 = t;
            return;
        }
        this.A02 = true;
        this.A00.dispose();
        this.A03.onError(AnonymousClass001.A0M("Sequence contains more than one element!"));
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            this.A00 = interfaceC067413f;
            this.A03.onSubscribe(this);
        }
    }

    public C03280iO(InterfaceC067813q interfaceC067813q) {
        this.A03 = interfaceC067813q;
    }
}

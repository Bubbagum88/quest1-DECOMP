package kotlin;

/* renamed from: X.0ij, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03470ij<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public long A00;
    public InterfaceC067413f A01;
    public boolean A02;
    public final InterfaceC068013t<? super T> A03;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A01.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A02) {
            return;
        }
        this.A02 = true;
        this.A03.onError(AnonymousClass002.A08());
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
        long j = this.A00;
        if (j != 0) {
            this.A00 = j + 1;
            return;
        }
        this.A02 = true;
        this.A01.dispose();
        InterfaceC068013t<? super T> interfaceC068013t = this.A03;
        interfaceC068013t.onNext(t);
        interfaceC068013t.onComplete();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A01, interfaceC067413f)) {
            this.A01 = interfaceC067413f;
            this.A03.onSubscribe(this);
        }
    }

    public C03470ij(InterfaceC068013t interfaceC068013t) {
        this.A03 = interfaceC068013t;
    }
}

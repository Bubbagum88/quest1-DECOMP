package kotlin;

/* renamed from: X.0id, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03410id<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public final InterfaceC068013t<? super T> A01;

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A00.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        this.A01.onComplete();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        this.A01.onError(th);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        this.A00 = interfaceC067413f;
        this.A01.onSubscribe(this);
    }

    public C03410id(InterfaceC068013t<? super T> interfaceC068013t) {
        this.A01 = interfaceC068013t;
    }
}

package kotlin;

/* renamed from: X.05x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC004805x<T, R> implements InterfaceC068013t<T>, C0Dl<R> {
    public int A00;
    public InterfaceC067413f A01;
    public C0Dl<T> A02;
    public boolean A03;
    public final InterfaceC068013t<? super R> A04;

    @Override // kotlin.AnonymousClass139
    public final void clear() {
        this.A02.clear();
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A01.dispose();
    }

    @Override // kotlin.AnonymousClass139
    public final boolean isEmpty() {
        return this.A02.isEmpty();
    }

    @Override // kotlin.AnonymousClass139
    public final boolean offer(R r) {
        throw new UnsupportedOperationException("Should not be called!");
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A03) {
            return;
        }
        this.A03 = true;
        this.A04.onComplete();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.A03) {
            C12U.A07(th);
        } else {
            this.A03 = true;
            this.A04.onError(th);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A01, interfaceC067413f)) {
            this.A01 = interfaceC067413f;
            if (interfaceC067413f instanceof C0Dl) {
                this.A02 = (C0Dl) interfaceC067413f;
            }
            this.A04.onSubscribe(this);
        }
    }

    public AbstractC004805x(InterfaceC068013t<? super R> interfaceC068013t) {
        this.A04 = interfaceC068013t;
    }
}

package kotlin;

/* renamed from: X.0iL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03250iL<T> implements InterfaceC068013t<T>, InterfaceC067413f {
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
        this.A01.dispose();
        this.A03.onComplete();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.A02) {
            C12U.A07(th);
            return;
        }
        this.A02 = true;
        this.A01.dispose();
        this.A03.onError(th);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.A02) {
            return;
        }
        long j = this.A00;
        long j2 = j - 1;
        this.A00 = j2;
        if (j > 0) {
            boolean A1P = AnonymousClass001.A1P((j2 > 0L ? 1 : (j2 == 0L ? 0 : -1)));
            this.A03.onNext(t);
            if (A1P) {
                onComplete();
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A01, interfaceC067413f)) {
            this.A01 = interfaceC067413f;
            if (this.A00 != 0) {
                this.A03.onSubscribe(this);
                return;
            }
            this.A02 = true;
            interfaceC067413f.dispose();
            C05y.complete(this.A03);
        }
    }

    public C03250iL(InterfaceC068013t<? super T> interfaceC068013t, long j) {
        this.A03 = interfaceC068013t;
        this.A00 = j;
    }
}

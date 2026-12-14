package kotlin;

import java.util.concurrent.TimeUnit;

/* renamed from: X.0il, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03490il<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public InterfaceC067413f A01;
    public boolean A02;
    public final AbstractC04150ju A03;
    public final TimeUnit A04;
    public final InterfaceC068013t<? super T> A05;
    public volatile long A06;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A01.dispose();
        this.A03.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A02) {
            return;
        }
        this.A02 = true;
        InterfaceC067413f interfaceC067413f = this.A00;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        RunnableC03500im runnableC03500im = (RunnableC03500im) interfaceC067413f;
        if (runnableC03500im != null) {
            runnableC03500im.run();
        }
        this.A05.onComplete();
        this.A03.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.A02) {
            C12U.A07(th);
            return;
        }
        InterfaceC067413f interfaceC067413f = this.A00;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        this.A02 = true;
        this.A05.onError(th);
        this.A03.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.A02) {
            return;
        }
        long j = this.A06 + 1;
        this.A06 = j;
        InterfaceC067413f interfaceC067413f = this.A00;
        if (interfaceC067413f != null) {
            interfaceC067413f.dispose();
        }
        RunnableC03500im runnableC03500im = new RunnableC03500im(this, t, j);
        this.A00 = runnableC03500im;
        EnumC04080jn.replace(runnableC03500im, this.A03.A02(runnableC03500im, this.A04, 500L));
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A01, interfaceC067413f)) {
            this.A01 = interfaceC067413f;
            this.A05.onSubscribe(this);
        }
    }

    public C03490il(InterfaceC068013t interfaceC068013t, AbstractC04150ju abstractC04150ju, TimeUnit timeUnit) {
        this.A05 = interfaceC068013t;
        this.A04 = timeUnit;
        this.A03 = abstractC04150ju;
    }
}

package kotlin;

/* renamed from: X.0ik, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03480ik<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public boolean A01;
    public final InterfaceC068013t<? super T> A02;
    public final C13V A03;
    public final C13V A04;
    public final C13Q<? super Throwable> A05;
    public final C13Q<? super T> A06;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.A00.dispose();
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (this.A01) {
            return;
        }
        try {
            this.A04.run();
            this.A01 = true;
            this.A02.onComplete();
            try {
                this.A03.run();
            } catch (Throwable th) {
                C067013a.A01(th);
                C12U.A07(th);
            }
        } catch (Throwable th2) {
            C067013a.A01(th2);
            onError(th2);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (this.A01) {
            C12U.A07(th);
            return;
        }
        this.A01 = true;
        try {
            this.A05.accept(th);
        } catch (Throwable th2) {
            th = C067013a.A00(th2, th);
        }
        this.A02.onError(th);
        try {
            this.A03.run();
        } catch (Throwable th3) {
            C067013a.A01(th3);
            C12U.A07(th3);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (this.A01) {
            return;
        }
        try {
            this.A06.accept(t);
            this.A02.onNext(t);
        } catch (Throwable th) {
            C067013a.A01(th);
            this.A00.dispose();
            onError(th);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
            this.A00 = interfaceC067413f;
            this.A02.onSubscribe(this);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13t<-TT;>;LX/13Q<-TT;>;LX/13Q<-Ljava/lang/Throwable;>;LX/13V;LX/13V;)V */
    public C03480ik(InterfaceC068013t interfaceC068013t, C13V c13v, C13V c13v2, C13Q c13q, C13Q c13q2) {
        this.A02 = interfaceC068013t;
        this.A06 = c13q;
        this.A05 = c13q2;
        this.A04 = c13v;
        this.A03 = c13v2;
    }
}

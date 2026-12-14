package kotlin;

/* renamed from: X.0jN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03860jN<T> implements InterfaceC068013t<T>, InterfaceC067413f {
    public InterfaceC067413f A00;
    public final InterfaceC068013t<? super T> A01;
    public final C13V A02;
    public final C13Q<? super InterfaceC067413f> A03;

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        InterfaceC067413f interfaceC067413f = this.A00;
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f != enumC04080jn) {
            this.A00 = enumC04080jn;
            try {
                this.A02.run();
            } catch (Throwable th) {
                C067013a.A01(th);
                C12U.A07(th);
            }
            interfaceC067413f.dispose();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        InterfaceC067413f interfaceC067413f = this.A00;
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f != enumC04080jn) {
            this.A00 = enumC04080jn;
            this.A01.onComplete();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        InterfaceC067413f interfaceC067413f = this.A00;
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn) {
            C12U.A07(th);
        } else {
            this.A00 = enumC04080jn;
            this.A01.onError(th);
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        this.A01.onNext(t);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        try {
            this.A03.accept(interfaceC067413f);
            if (EnumC04080jn.validate(this.A00, interfaceC067413f)) {
                this.A00 = interfaceC067413f;
                this.A01.onSubscribe(this);
            }
        } catch (Throwable th) {
            C067013a.A01(th);
            interfaceC067413f.dispose();
            this.A00 = EnumC04080jn.DISPOSED;
            C05y.error(th, this.A01);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13t<-TT;>;LX/13Q<-LX/13f;>;LX/13V;)V */
    public C03860jN(InterfaceC068013t interfaceC068013t, C13V c13v, C13Q c13q) {
        this.A01 = interfaceC068013t;
        this.A03 = c13q;
        this.A02 = c13v;
    }
}

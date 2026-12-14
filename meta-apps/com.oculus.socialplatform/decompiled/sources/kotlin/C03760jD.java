package kotlin;

/* renamed from: X.0jD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03760jD implements InterfaceC067413f, AnonymousClass145 {
    public InterfaceC067413f A00;
    public final AnonymousClass145 A01;
    public final /* synthetic */ C0CV A02;

    public C03760jD(AnonymousClass145 anonymousClass145, C0CV c0cv) {
        this.A02 = c0cv;
        this.A01 = anonymousClass145;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        try {
            this.A02.A02.run();
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
        }
        this.A00.dispose();
    }

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        if (this.A00 != EnumC04080jn.DISPOSED) {
            try {
                C0CV c0cv = this.A02;
                c0cv.A01.run();
                c0cv.A03.run();
                this.A01.onComplete();
                try {
                    c0cv.A06.run();
                } catch (Throwable th) {
                    C067013a.A01(th);
                    C12U.A07(th);
                }
            } catch (Throwable th2) {
                C067013a.A01(th2);
                this.A01.onError(th2);
            }
        }
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        if (this.A00 == EnumC04080jn.DISPOSED) {
            C12U.A07(th);
            return;
        }
        try {
            C0CV c0cv = this.A02;
            c0cv.A04.accept(th);
            c0cv.A03.run();
        } catch (Throwable th2) {
            th = C067013a.A00(th2, th);
        }
        this.A01.onError(th);
        try {
            this.A02.A06.run();
        } catch (Throwable th3) {
            C067013a.A01(th3);
            C12U.A07(th3);
        }
    }

    @Override // kotlin.AnonymousClass145
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        try {
            this.A02.A05.accept(interfaceC067413f);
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
}

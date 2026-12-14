package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* JADX WARN: Unexpected interfaces in signature: [io.reactivex.observers.LambdaConsumerIntrospection] */
/* renamed from: X.0jP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03880jP extends AtomicReference<InterfaceC067413f> implements AnonymousClass145, InterfaceC067413f, C13Q<Throwable> {
    public static final long serialVersionUID = -4361286194466301354L;
    public final C13V onComplete;
    public final C13Q<? super Throwable> onError;

    @Override // kotlin.C13Q
    public final /* bridge */ /* synthetic */ void accept(Throwable th) throws Exception {
        C12U.A07(new C13Y(th));
    }

    @Override // kotlin.AnonymousClass145
    public final void onComplete() {
        try {
            this.onComplete.run();
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
        }
        lazySet(EnumC04080jn.DISPOSED);
    }

    @Override // kotlin.AnonymousClass145
    public final void onError(Throwable th) {
        try {
            this.onError.accept(th);
        } catch (Throwable th2) {
            C067013a.A01(th2);
            C12U.A07(th2);
        }
        lazySet(EnumC04080jn.DISPOSED);
    }

    public C03880jP(C13V c13v) {
        this.onError = this;
        this.onComplete = c13v;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass145
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13Q<-Ljava/lang/Throwable;>;LX/13V;)V */
    public C03880jP(C13V c13v, C13Q c13q) {
        this.onError = c13q;
        this.onComplete = c13v;
    }
}

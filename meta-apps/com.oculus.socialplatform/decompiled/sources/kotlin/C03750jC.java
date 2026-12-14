package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* JADX WARN: Unexpected interfaces in signature: [io.reactivex.observers.LambdaConsumerIntrospection] */
/* renamed from: X.0jC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03750jC<T> extends AtomicReference<InterfaceC067413f> implements AnonymousClass140<T>, InterfaceC067413f {
    public static final long serialVersionUID = -6076952298809384986L;
    public final C13V onComplete;
    public final C13Q<? super Throwable> onError;
    public final C13Q<? super T> onSuccess;

    @Override // kotlin.AnonymousClass140
    public final void onComplete() {
        lazySet(EnumC04080jn.DISPOSED);
        try {
            this.onComplete.run();
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onError(Throwable th) {
        lazySet(EnumC04080jn.DISPOSED);
        try {
            this.onError.accept(th);
        } catch (Throwable th2) {
            C12U.A07(C067013a.A00(th2, th));
        }
    }

    @Override // kotlin.AnonymousClass140
    public final void onSuccess(T t) {
        lazySet(EnumC04080jn.DISPOSED);
        try {
            this.onSuccess.accept(t);
        } catch (Throwable th) {
            C067013a.A01(th);
            C12U.A07(th);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13Q<-TT;>;LX/13Q<-Ljava/lang/Throwable;>;LX/13V;)V */
    public C03750jC(C13V c13v, C13Q c13q, C13Q c13q2) {
        this.onSuccess = c13q;
        this.onError = c13q2;
        this.onComplete = c13v;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.AnonymousClass140
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        EnumC04080jn.setOnce(this, interfaceC067413f);
    }
}

package kotlin;

import java.util.concurrent.atomic.AtomicReference;

/* JADX WARN: Unexpected interfaces in signature: [io.reactivex.observers.LambdaConsumerIntrospection] */
/* renamed from: X.0jK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03830jK<T> extends AtomicReference<InterfaceC067413f> implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final long serialVersionUID = -7251123623727029452L;
    public final C13V onComplete;
    public final C13Q<? super Throwable> onError;
    public final C13Q<? super T> onNext;
    public final C13Q<? super InterfaceC067413f> onSubscribe;

    /* JADX WARN: Incorrect types in method signature: (LX/13Q<-TT;>;LX/13Q<-Ljava/lang/Throwable;>;LX/13V;LX/13Q<-LX/13f;>;)V */
    public C03830jK(C13V c13v, C13Q c13q, C13Q c13q2, C13Q c13q3) {
        this.onNext = c13q;
        this.onError = c13q2;
        this.onComplete = c13v;
        this.onSubscribe = c13q3;
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        EnumC04080jn.dispose(this);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f != enumC04080jn) {
            lazySet(enumC04080jn);
            try {
                this.onComplete.run();
            } catch (Throwable th) {
                C067013a.A01(th);
                C12U.A07(th);
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        InterfaceC067413f interfaceC067413f = get();
        EnumC04080jn enumC04080jn = EnumC04080jn.DISPOSED;
        if (interfaceC067413f == enumC04080jn) {
            C12U.A07(th);
            return;
        }
        lazySet(enumC04080jn);
        try {
            this.onError.accept(th);
        } catch (Throwable th2) {
            C12U.A07(C067013a.A00(th2, th));
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        if (get() != EnumC04080jn.DISPOSED) {
            try {
                this.onNext.accept(t);
            } catch (Throwable th) {
                C067013a.A01(th);
                get().dispose();
                onError(th);
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.setOnce(this, interfaceC067413f)) {
            try {
                this.onSubscribe.accept(this);
            } catch (Throwable th) {
                C067013a.A01(th);
                interfaceC067413f.dispose();
                onError(th);
            }
        }
    }
}

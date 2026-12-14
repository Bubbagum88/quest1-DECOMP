package kotlin;

import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0iX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03350iX<T> extends AtomicBoolean implements InterfaceC068013t<T>, InterfaceC067413f {
    public static final long serialVersionUID = -7419642935409022375L;
    public final RunnableC03360iY connection;
    public final InterfaceC068013t<? super T> downstream;
    public final C0BF<T> parent;
    public InterfaceC067413f upstream;

    @Override // kotlin.InterfaceC068013t
    public final void onComplete() {
        if (compareAndSet(false, true)) {
            this.parent.A0U(this.connection);
            this.downstream.onComplete();
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onError(Throwable th) {
        if (!compareAndSet(false, true)) {
            C12U.A07(th);
        } else {
            this.parent.A0U(this.connection);
            this.downstream.onError(th);
        }
    }

    @Override // kotlin.InterfaceC067413f
    public final void dispose() {
        this.upstream.dispose();
        if (compareAndSet(false, true)) {
            C0BF<T> c0bf = this.parent;
            RunnableC03360iY runnableC03360iY = this.connection;
            synchronized (c0bf) {
                RunnableC03360iY runnableC03360iY2 = c0bf.A00;
                if (runnableC03360iY2 != null && runnableC03360iY2 == runnableC03360iY) {
                    long j = runnableC03360iY.subscriberCount - 1;
                    runnableC03360iY.subscriberCount = j;
                    if (j == 0 && runnableC03360iY.connected) {
                        c0bf.A0V(runnableC03360iY);
                    }
                }
            }
        }
    }

    @Override // kotlin.InterfaceC068013t
    public final void onNext(T t) {
        this.downstream.onNext(t);
    }

    @Override // kotlin.InterfaceC068013t
    public final void onSubscribe(InterfaceC067413f interfaceC067413f) {
        if (EnumC04080jn.validate(this.upstream, interfaceC067413f)) {
            this.upstream = interfaceC067413f;
            this.downstream.onSubscribe(this);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/13t<-TT;>;LX/0BF<TT;>;LX/0iY;)V */
    public C03350iX(InterfaceC068013t interfaceC068013t, RunnableC03360iY runnableC03360iY, C0BF c0bf) {
        this.downstream = interfaceC068013t;
        this.parent = c0bf;
        this.connection = runnableC03360iY;
    }
}

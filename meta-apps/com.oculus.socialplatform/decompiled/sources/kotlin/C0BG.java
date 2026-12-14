package kotlin;

/* renamed from: X.0BG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BG<T> extends AbstractC04200jz<T> implements C13A<T> {
    public final T A00;

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super T> interfaceC068013t) {
        RunnableC003804y runnableC003804y = new RunnableC003804y(interfaceC068013t, this.A00);
        interfaceC068013t.onSubscribe(runnableC003804y);
        runnableC003804y.run();
    }

    public C0BG(T t) {
        this.A00 = t;
    }

    @Override // kotlin.C13A, java.util.concurrent.Callable
    public final T call() {
        return this.A00;
    }
}

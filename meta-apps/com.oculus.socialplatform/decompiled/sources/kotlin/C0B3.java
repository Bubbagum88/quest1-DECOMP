package kotlin;

import java.util.concurrent.Callable;

/* renamed from: X.0B3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0B3<T, R> extends AbstractC04200jz<R> {
    public final C13M<? super T, ? extends InterfaceC068113u<? extends R>> A00;
    public final T A01;

    @Override // kotlin.AbstractC04200jz
    public final void A0T(InterfaceC068013t<? super R> interfaceC068013t) {
        try {
            InterfaceC068113u A00 = C13F.A00(this.A00, this.A01);
            if (!(A00 instanceof Callable)) {
                A00.A9R(interfaceC068013t);
                return;
            }
            try {
                Object call = ((Callable) A00).call();
                if (call == null) {
                    C05y.complete(interfaceC068013t);
                    return;
                }
                RunnableC003804y runnableC003804y = new RunnableC003804y(interfaceC068013t, call);
                interfaceC068013t.onSubscribe(runnableC003804y);
                runnableC003804y.run();
            } catch (Throwable th) {
                th = th;
                C067013a.A01(th);
                C05y.error(th, interfaceC068013t);
            }
        } catch (Throwable th2) {
            th = th2;
        }
    }

    /* JADX WARN: Incorrect types in method signature: (TT;LX/13M<-TT;+LX/13u<+TR;>;>;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0B3(C13M c13m, Object obj) {
        this.A01 = obj;
        this.A00 = c13m;
    }
}

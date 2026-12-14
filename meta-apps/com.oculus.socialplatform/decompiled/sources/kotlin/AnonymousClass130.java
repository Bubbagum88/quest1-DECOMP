package kotlin;

import java.util.concurrent.Callable;

/* renamed from: X.130, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass130 {
    public static <T, R> boolean A00(InterfaceC068113u<T> interfaceC068113u, InterfaceC068013t<? super R> interfaceC068013t, C13M<? super T, ? extends InterfaceC068113u<? extends R>> c13m) {
        boolean z = false;
        if (interfaceC068113u instanceof Callable) {
            z = true;
            try {
                Object call = ((Callable) interfaceC068113u).call();
                if (call != null) {
                    InterfaceC068113u A00 = C13F.A00(c13m, call);
                    if (!(A00 instanceof Callable)) {
                        A00.A9R(interfaceC068013t);
                        return true;
                    }
                    Object call2 = ((Callable) A00).call();
                    if (call2 != null) {
                        RunnableC003804y runnableC003804y = new RunnableC003804y(interfaceC068013t, call2);
                        interfaceC068013t.onSubscribe(runnableC003804y);
                        runnableC003804y.run();
                        return true;
                    }
                }
                C05y.complete(interfaceC068013t);
            } catch (Throwable th) {
                C067013a.A01(th);
                C05y.error(th, interfaceC068013t);
                return true;
            }
        }
        return z;
    }
}

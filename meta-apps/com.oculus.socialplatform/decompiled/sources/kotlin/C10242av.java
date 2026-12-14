package kotlin;

import java.util.concurrent.Callable;

/* renamed from: X.2av, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10242av {
    public static final C13s A00;

    static {
        try {
            C13s call = new Callable<C13s>() { // from class: X.2aw
                @Override // java.util.concurrent.Callable
                public final /* bridge */ /* synthetic */ C13s call() throws Exception {
                    return C10262ax.A00;
                }
            }.call();
            if (call == null) {
                throw AnonymousClass001.A0O("Scheduler Callable returned null");
            }
            A00 = call;
        } catch (Throwable th) {
            throw C12e.A00(th);
        }
    }

    public static C13s A00() {
        C13s c13s = A00;
        if (c13s != null) {
            return c13s;
        }
        throw AnonymousClass001.A0O("scheduler == null");
    }
}

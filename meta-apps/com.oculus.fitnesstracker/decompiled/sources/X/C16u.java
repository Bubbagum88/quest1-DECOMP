package X;

import android.content.Context;
import androidx.work.WorkerParameters;

/* renamed from: X.16u, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C16u {
    public static final String A00 = C16v.A01("WorkerFactory");

    public final C1OF A00(Context appContext, WorkerParameters workerClassName, String workerParameters) {
        C16v A002;
        String str;
        String str2;
        C1OF c1of = null;
        try {
            Class<? extends U> asSubclass = Class.forName(workerParameters).asSubclass(C1OF.class);
            if (asSubclass != 0) {
                try {
                    C1OF c1of2 = (C1OF) asSubclass.getDeclaredConstructor(Context.class, WorkerParameters.class).newInstance(appContext, workerClassName);
                    c1of = c1of2;
                    if (c1of2 != null && c1of2.mUsed) {
                        throw AnonymousClass000.A0G(String.format("WorkerFactory (%s) returned an instance of a ListenableWorker (%s) which has already been invoked. createWorker() must always return a new instance of a ListenableWorker.", AnonymousClass000.A0K(this), workerParameters));
                    }
                } catch (Throwable th) {
                    th = th;
                    A002 = C16v.A00();
                    str = A00;
                    str2 = "Could not instantiate ";
                    C16v.A02(A002, str, C000200j.A0E(str2, workerParameters), th);
                    return c1of;
                }
            }
        } catch (Throwable th2) {
            th = th2;
            A002 = C16v.A00();
            str = A00;
            str2 = "Invalid class: ";
        }
        return c1of;
    }
}

package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.ListenableWorker;
import androidx.work.WorkerParameters;

/* renamed from: X.2jh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC10472jh {
    public static final String A00 = AbstractC11092nF.A01("WorkerFactory");

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP})
    public final ListenableWorker A00(@NonNull Context appContext, @NonNull WorkerParameters workerClassName, @NonNull String workerParameters) {
        AbstractC11092nF A002;
        String str;
        String str2;
        ListenableWorker listenableWorker = null;
        try {
            Class<? extends U> asSubclass = Class.forName(workerParameters).asSubclass(ListenableWorker.class);
            if (asSubclass != 0) {
                try {
                    ListenableWorker listenableWorker2 = (ListenableWorker) asSubclass.getDeclaredConstructor(Context.class, WorkerParameters.class).newInstance(appContext, workerClassName);
                    listenableWorker = listenableWorker2;
                    if (listenableWorker2 != null && listenableWorker2.mUsed) {
                        throw AnonymousClass001.A0N(String.format("WorkerFactory (%s) returned an instance of a ListenableWorker (%s) which has already been invoked. createWorker() must always return a new instance of a ListenableWorker.", AnonymousClass001.A0U(this), workerParameters));
                    }
                } catch (Throwable th) {
                    th = th;
                    A002 = AbstractC11092nF.A00();
                    str = A00;
                    str2 = "Could not instantiate ";
                    AbstractC11092nF.A02(A002, str, C03K.A05(str2, workerParameters), th);
                    return listenableWorker;
                }
            }
        } catch (Throwable th2) {
            th = th2;
            A002 = AbstractC11092nF.A00();
            str = A00;
            str2 = "Invalid class: ";
        }
        return listenableWorker;
    }
}

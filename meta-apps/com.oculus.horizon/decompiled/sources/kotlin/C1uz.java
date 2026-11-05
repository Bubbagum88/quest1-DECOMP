package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.WorkerParameters;

/* renamed from: X.1uz, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1uz {
    public static final String A00 = C20A.A01("WorkerFactory");

    @Nullable
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final AbstractC10472Br A00(@NonNull Context context, @NonNull WorkerParameters workerParameters, @NonNull String str) {
        C20A c20aA00;
        String str2;
        String str3;
        try {
            Class<? extends U> clsAsSubclass = Class.forName(str).asSubclass(AbstractC10472Br.class);
            if (clsAsSubclass != 0) {
                try {
                    AbstractC10472Br abstractC10472Br = (AbstractC10472Br) clsAsSubclass.getDeclaredConstructor(Context.class, WorkerParameters.class).newInstance(AnonymousClass000.A1b(context, workerParameters, 2));
                    if (abstractC10472Br == null || !abstractC10472Br.mUsed) {
                        return abstractC10472Br;
                    }
                    throw AnonymousClass000.A0J(String.format("WorkerFactory (%s) returned an instance of a ListenableWorker (%s) which has already been invoked. createWorker() must always return a new instance of a ListenableWorker.", AnonymousClass000.A1b(AnonymousClass000.A0Q(this), str, 2)));
                } catch (Throwable th) {
                    th = th;
                    c20aA00 = C20A.A00();
                    str2 = A00;
                    str3 = "Could not instantiate ";
                    c20aA00.A03(str2, C003303x.A02(str3, str), th);
                    return null;
                }
            }
        } catch (Throwable th2) {
            th = th2;
            c20aA00 = C20A.A00();
            str2 = A00;
            str3 = "Invalid class: ";
        }
        return null;
    }

    public C1uz(int i) {
    }

    public C1uz() {
    }
}

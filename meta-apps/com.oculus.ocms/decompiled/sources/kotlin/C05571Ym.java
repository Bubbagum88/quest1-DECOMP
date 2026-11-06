package kotlin;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.WorkerParameters;

/* renamed from: X.1Ym, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C05571Ym {
    public static final String A00 = C1WM.A01("WorkerFactory");

    @Nullable
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final AbstractC05521Yb A00(@NonNull Context context, @NonNull WorkerParameters workerParameters, @NonNull String str) {
        C1WM c1wmA00;
        String str2;
        String str3;
        try {
            Class<? extends U> clsAsSubclass = Class.forName(str).asSubclass(AbstractC05521Yb.class);
            if (clsAsSubclass != 0) {
                try {
                    AbstractC05521Yb abstractC05521Yb = (AbstractC05521Yb) clsAsSubclass.getDeclaredConstructor(Context.class, WorkerParameters.class).newInstance(AnonymousClass000.A1P(context, workerParameters, 2));
                    if (abstractC05521Yb == null || !abstractC05521Yb.mUsed) {
                        return abstractC05521Yb;
                    }
                    throw AnonymousClass000.A0H(String.format("WorkerFactory (%s) returned an instance of a ListenableWorker (%s) which has already been invoked. createWorker() must always return a new instance of a ListenableWorker.", AnonymousClass000.A1P(AnonymousClass000.A0M(this), str, 2)));
                } catch (Throwable th) {
                    th = th;
                    c1wmA00 = C1WM.A00();
                    str2 = A00;
                    str3 = "Could not instantiate ";
                    c1wmA00.A06(str2, AnonymousClass008.A06(str3, str), th);
                    return null;
                }
            }
        } catch (Throwable th2) {
            th = th2;
            c1wmA00 = C1WM.A00();
            str2 = A00;
            str3 = "Invalid class: ";
        }
        return null;
    }

    public C05571Ym(int i) {
    }

    public C05571Ym() {
    }
}

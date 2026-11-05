package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Handler;
import android.os.Process;
import androidx.annotation.NonNull;
import java.util.concurrent.Executor;
import java.util.concurrent.RejectedExecutionException;

@SuppressLint({"PrivateConstructorForUtilityClass"})
/* renamed from: X.05E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C05E {
    public static int A00(@NonNull Context context, @NonNull String str) {
        if (str != null) {
            return context.checkPermission(str, Process.myPid(), Process.myUid());
        }
        throw AnonymousClass000.A0K("permission must be non-null");
    }

    @NonNull
    public static Executor A01(@NonNull Context context) {
        if (Build.VERSION.SDK_INT >= 28) {
            return C05B.A00(context);
        }
        final Handler handler = new Handler(context.getMainLooper());
        return new Executor(handler) { // from class: X.07a
            public final Handler A00;

            @Override // java.util.concurrent.Executor
            public final void execute(@NonNull Runnable runnable) {
                Handler handler2 = this.A00;
                if (runnable == null) {
                    throw null;
                }
                if (handler2.post(runnable)) {
                    return;
                }
                StringBuilder sbA0b = AnonymousClass000.A0b();
                sbA0b.append(handler2);
                throw new RejectedExecutionException(AnonymousClass000.A0U(" is shutting down", sbA0b));
            }

            {
                this.A00 = handler;
            }
        };
    }

    public static void A02(@NonNull Context context, @NonNull Intent intent) {
        if (Build.VERSION.SDK_INT >= 26) {
            C05A.A00(context, intent);
        } else {
            context.startService(intent);
        }
    }
}

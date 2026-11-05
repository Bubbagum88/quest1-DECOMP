package com.oculus.threadexecutors;

import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.Executor;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C0EH;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UiThreadExecutor implements Executor {
    public static final String TAG = "UiThreadExecutor";
    public static final Map<C0EH, UiThreadExecutor> sInstances = AnonymousClass000.A0l();

    @Deprecated
    public static UiThreadExecutor sLegacyInstance;
    public final Handler mHandler = C08520qb.A0K();
    public volatile boolean mIsDestroyed = false;

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, AnonymousClass000.A0T("Refusing to execute task because UiThreadExecutor instance is destroyed: ", runnable));
        } else if (Looper.myLooper() == Looper.getMainLooper()) {
            runnable.run();
        } else {
            this.mHandler.post(runnable);
        }
    }
}

package com.oculus.threadexecutors;

import android.annotation.SuppressLint;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.Executor;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UiThreadExecutor implements Executor {
    private static final String TAG = "UiThreadExecutor";
    private static final Map<LifecycleOwner, UiThreadExecutor> sInstances = new HashMap();

    @Deprecated
    private static UiThreadExecutor sLegacyInstance;
    private final Handler mHandler = new Handler(Looper.getMainLooper());
    private volatile boolean mIsDestroyed = false;

    private UiThreadExecutor() {
    }

    @Deprecated
    public static synchronized UiThreadExecutor getInstance() {
        if (sLegacyInstance == null) {
            sLegacyInstance = new UiThreadExecutor();
        }
        return sLegacyInstance;
    }

    public static synchronized UiThreadExecutor getInstance(LifecycleOwner lifecycleOwner) {
        UiThreadExecutor uiThreadExecutorCreateInstance;
        if (Looper.myLooper() != Looper.getMainLooper()) {
            throw new RuntimeException("getInstance() must be called on the main thread");
        }
        uiThreadExecutorCreateInstance = sInstances.get(lifecycleOwner);
        if (uiThreadExecutorCreateInstance == null) {
            uiThreadExecutorCreateInstance = createInstance(lifecycleOwner);
            sInstances.put(lifecycleOwner, uiThreadExecutorCreateInstance);
        }
        return uiThreadExecutorCreateInstance;
    }

    private static UiThreadExecutor createInstance(final LifecycleOwner lifecycleOwner) {
        if (Lifecycle.State.DESTROYED.equals(lifecycleOwner.getLifecycle().getCurrentState())) {
            throw new IllegalStateException("Refusing to create UiThreadExecutor for owner in DESTROYED state: " + lifecycleOwner);
        }
        final UiThreadExecutor uiThreadExecutor = new UiThreadExecutor();
        lifecycleOwner.getLifecycle().addObserver(new LifecycleEventObserver() { // from class: com.oculus.threadexecutors.-$$Lambda$UiThreadExecutor$uJliC_QGeEDxXjvpLV3lgzXPzEo
            @Override // androidx.lifecycle.LifecycleEventObserver
            public final void onStateChanged(LifecycleOwner lifecycleOwner2, Lifecycle.Event event) {
                UiThreadExecutor.lambda$createInstance$1(this.f$0, lifecycleOwner, lifecycleOwner2, event);
            }
        });
        return uiThreadExecutor;
    }

    static /* synthetic */ void lambda$createInstance$1(UiThreadExecutor uiThreadExecutor, final LifecycleOwner lifecycleOwner, LifecycleOwner lifecycleOwner2, Lifecycle.Event event) {
        if (Lifecycle.Event.ON_DESTROY.equals(event)) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.threadexecutors.-$$Lambda$UiThreadExecutor$D5LFQjB5iYi4ev7CvIwRr8BsgfA
                @Override // java.lang.Runnable
                public final void run() {
                    UiThreadExecutor.destroyInstance(lifecycleOwner);
                }
            });
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static synchronized void destroyInstance(LifecycleOwner lifecycleOwner) {
        UiThreadExecutor uiThreadExecutorRemove = sInstances.remove(lifecycleOwner);
        if (uiThreadExecutorRemove == null) {
            Log.e(TAG, "No UiThreadExecutor instance found to destroy for owner: " + lifecycleOwner);
            return;
        }
        uiThreadExecutorRemove.mIsDestroyed = true;
        uiThreadExecutorRemove.mHandler.removeCallbacksAndMessages(null);
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, "Refusing to execute task because UiThreadExecutor instance is destroyed: " + runnable);
            return;
        }
        if (Looper.myLooper() == Looper.getMainLooper()) {
            runnable.run();
        } else {
            this.mHandler.post(runnable);
        }
    }

    @SuppressLint({"LambdaLast"})
    public boolean postDelayed(Runnable runnable, Long l) {
        return this.mHandler.postDelayed(runnable, l.longValue());
    }

    public void removeCallbacks(Runnable runnable) {
        this.mHandler.removeCallbacks(runnable);
    }

    public static void assertUiThread() {
        if (Looper.myLooper() != Looper.getMainLooper()) {
            throw new RuntimeException("This call can only be made on the UI/main thread. Please wrap your call in UiThreadExecutor.execute()");
        }
    }

    @VisibleForTesting
    public static void setInstance(UiThreadExecutor uiThreadExecutor) {
        sLegacyInstance = uiThreadExecutor;
    }
}

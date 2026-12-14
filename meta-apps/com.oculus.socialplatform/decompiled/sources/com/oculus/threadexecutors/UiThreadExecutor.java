package com.oculus.threadexecutors;

import android.annotation.SuppressLint;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.Executor;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C0EU;
import kotlin.C0EV;
import kotlin.C0EY;
import kotlin.C0vB;
import kotlin.C0vC;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UiThreadExecutor implements Executor {
    public static final String TAG = "UiThreadExecutor";
    public static final Map<C0EY, UiThreadExecutor> sInstances = AnonymousClass001.A0p();

    @Deprecated
    public static UiThreadExecutor sLegacyInstance;
    public final Handler mHandler = new Handler(Looper.getMainLooper());
    public volatile boolean mIsDestroyed = false;

    public static UiThreadExecutor createInstance(final C0EY c0ey) {
        if (C0EV.DESTROYED.equals(((C0vB) c0ey.getLifecycle()).A02)) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Y("Refusing to create UiThreadExecutor for owner in DESTROYED state: ", c0ey));
        }
        final UiThreadExecutor uiThreadExecutor = new UiThreadExecutor();
        c0ey.getLifecycle().A04(new C0vC() { // from class: com.oculus.threadexecutors.UiThreadExecutor$$ExternalSyntheticLambda0
            @Override // kotlin.C0vC
            public final void onStateChanged(C0EY c0ey2, C0EU c0eu) {
                UiThreadExecutor.lambda$createInstance$1(UiThreadExecutor.this, c0ey, c0ey2, c0eu);
            }
        });
        return uiThreadExecutor;
    }

    public static synchronized void destroyInstance(C0EY c0ey) {
        synchronized (UiThreadExecutor.class) {
            UiThreadExecutor remove = sInstances.remove(c0ey);
            if (remove == null) {
                Log.e(TAG, AnonymousClass001.A0V(c0ey, "No UiThreadExecutor instance found to destroy for owner: ", AnonymousClass001.A0g()));
            } else {
                remove.mIsDestroyed = true;
                remove.mHandler.removeCallbacksAndMessages(null);
            }
        }
    }

    public static synchronized UiThreadExecutor getInstance(C0EY c0ey) {
        UiThreadExecutor uiThreadExecutor;
        synchronized (UiThreadExecutor.class) {
            if (Looper.myLooper() != Looper.getMainLooper()) {
                throw AnonymousClass002.A05("getInstance() must be called on the main thread");
            }
            Map<C0EY, UiThreadExecutor> map = sInstances;
            uiThreadExecutor = map.get(c0ey);
            if (uiThreadExecutor == null) {
                uiThreadExecutor = createInstance(c0ey);
                map.put(c0ey, uiThreadExecutor);
            }
        }
        return uiThreadExecutor;
    }

    public static /* synthetic */ void lambda$createInstance$1(UiThreadExecutor uiThreadExecutor, final C0EY c0ey, C0EY c0ey2, C0EU c0eu) {
        if (C0EU.ON_DESTROY.equals(c0eu)) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.threadexecutors.UiThreadExecutor$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    UiThreadExecutor.destroyInstance(C0EY.this);
                }
            });
        }
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, AnonymousClass001.A0Y("Refusing to execute task because UiThreadExecutor instance is destroyed: ", runnable));
        } else if (Looper.myLooper() == Looper.getMainLooper()) {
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
            throw AnonymousClass002.A05("This call can only be made on the UI/main thread. Please wrap your call in UiThreadExecutor.execute()");
        }
    }

    @VisibleForTesting
    public static void setInstance(UiThreadExecutor uiThreadExecutor) {
        sLegacyInstance = uiThreadExecutor;
    }

    @Deprecated
    public static synchronized UiThreadExecutor getInstance() {
        UiThreadExecutor uiThreadExecutor;
        synchronized (UiThreadExecutor.class) {
            uiThreadExecutor = sLegacyInstance;
            if (uiThreadExecutor == null) {
                uiThreadExecutor = new UiThreadExecutor();
                sLegacyInstance = uiThreadExecutor;
            }
        }
        return uiThreadExecutor;
    }
}

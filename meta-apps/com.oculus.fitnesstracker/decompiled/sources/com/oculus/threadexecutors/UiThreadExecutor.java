package com.oculus.threadexecutors;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C06910gm;
import X.C0C6;
import X.C0C7;
import X.C0CA;
import X.C0SB;
import X.C0SC;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import java.util.Map;
import java.util.concurrent.Executor;

/* loaded from: classes2.dex */
public class UiThreadExecutor implements Executor {
    public static final String TAG = "UiThreadExecutor";
    public static final Map sInstances = AnonymousClass000.A0j();

    @Deprecated
    public static UiThreadExecutor sLegacyInstance;
    public final Handler mHandler = AnonymousClass001.A05();
    public volatile boolean mIsDestroyed = false;

    public static UiThreadExecutor createInstance(final C0CA c0ca) {
        if (C0C7.DESTROYED.equals(((C0SB) c0ca.getLifecycle()).A02)) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0O("Refusing to create UiThreadExecutor for owner in DESTROYED state: ", c0ca));
        }
        final UiThreadExecutor uiThreadExecutor = new UiThreadExecutor();
        c0ca.getLifecycle().A04(new C0SC() { // from class: com.oculus.threadexecutors.UiThreadExecutor$$ExternalSyntheticLambda0
            @Override // X.C0SC
            public final void onStateChanged(C0CA c0ca2, C0C6 c0c6) {
                UiThreadExecutor.lambda$createInstance$1(UiThreadExecutor.this, c0ca, c0ca2, c0c6);
            }
        });
        return uiThreadExecutor;
    }

    public static synchronized void destroyInstance(C0CA c0ca) {
        synchronized (UiThreadExecutor.class) {
            UiThreadExecutor uiThreadExecutor = (UiThreadExecutor) sInstances.remove(c0ca);
            if (uiThreadExecutor == null) {
                Log.e(TAG, C06910gm.A0j(c0ca, "No UiThreadExecutor instance found to destroy for owner: ", AnonymousClass000.A0e()));
            } else {
                uiThreadExecutor.mIsDestroyed = true;
                uiThreadExecutor.mHandler.removeCallbacksAndMessages(null);
            }
        }
    }

    public static synchronized UiThreadExecutor getInstance(C0CA c0ca) {
        UiThreadExecutor uiThreadExecutor;
        synchronized (UiThreadExecutor.class) {
            if (Looper.myLooper() != Looper.getMainLooper()) {
                throw AnonymousClass001.A0I("getInstance() must be called on the main thread");
            }
            Map map = sInstances;
            uiThreadExecutor = (UiThreadExecutor) map.get(c0ca);
            if (uiThreadExecutor == null) {
                uiThreadExecutor = createInstance(c0ca);
                map.put(c0ca, uiThreadExecutor);
            }
        }
        return uiThreadExecutor;
    }

    public static /* synthetic */ void lambda$createInstance$1(UiThreadExecutor uiThreadExecutor, final C0CA c0ca, C0CA c0ca2, C0C6 c0c6) {
        if (C0C6.ON_DESTROY.equals(c0c6)) {
            uiThreadExecutor.execute(new Runnable() { // from class: com.oculus.threadexecutors.UiThreadExecutor$$ExternalSyntheticLambda1
                @Override // java.lang.Runnable
                public final void run() {
                    UiThreadExecutor.destroyInstance(C0CA.this);
                }
            });
        }
    }

    public static void setInstance(UiThreadExecutor uiThreadExecutor) {
        sLegacyInstance = uiThreadExecutor;
    }

    @Override // java.util.concurrent.Executor
    public void execute(Runnable runnable) {
        if (this.mIsDestroyed) {
            Log.e(TAG, AnonymousClass000.A0O("Refusing to execute task because UiThreadExecutor instance is destroyed: ", runnable));
        } else if (Looper.myLooper() == Looper.getMainLooper()) {
            runnable.run();
        } else {
            this.mHandler.post(runnable);
        }
    }

    public boolean postDelayed(Runnable runnable, Long l) {
        return this.mHandler.postDelayed(runnable, l.longValue());
    }

    public void removeCallbacks(Runnable runnable) {
        this.mHandler.removeCallbacks(runnable);
    }

    public static void assertUiThread() {
        if (Looper.myLooper() != Looper.getMainLooper()) {
            throw AnonymousClass001.A0I("This call can only be made on the UI/main thread. Please wrap your call in UiThreadExecutor.execute()");
        }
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

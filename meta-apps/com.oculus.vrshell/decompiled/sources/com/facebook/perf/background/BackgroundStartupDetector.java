package com.facebook.perf.background;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.app.Application;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import androidx.core.os.TraceCompat;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Objects;
import java.util.concurrent.CopyOnWriteArraySet;

@SuppressLint({"VolatileSuggestAtomic"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class BackgroundStartupDetector extends Handler implements Application.ActivityLifecycleCallbacks {
    private static volatile BackgroundStartupDetector sBackgroundStartupDetector = null;
    private static volatile int sBackgroundedCount = 0;
    private static volatile int sColdStartMode = 0;
    private static volatile String sFirstCreatedActivity = null;
    private static volatile Boolean sIsBackground = null;
    private static IsBackgroundListener sIsBackgroundListener = null;
    private static volatile boolean sIsBackgroundedNotYetResumed = true;
    private static ReliabilityListener sReliabilityListener;
    private static String sTag;
    private int mActivitiesStartedSinceLastColdStartQueueDrain;
    private boolean mActivityIsRecreating;
    private boolean mActivityQueueAlreadyDrained;
    private int mActivityResumeCount;
    private int mActivityStartCount;
    private boolean mAnyActivityCreated;
    private boolean mIsColdStartQueueDrained;
    private boolean mWasInconclusiveColdStart;
    private static final CopyOnWriteArraySet<Object> mListeners = new CopyOnWriteArraySet<>();
    private static ArrayList<Object> mGetColdStartModeCallbacks = new ArrayList<>();
    private static volatile AbandonedActivityStartListener sAbandonedActivityStartListener = null;
    private static boolean sIsActivityStackStart = false;

    public interface AbandonedActivityStartListener {
    }

    public interface IsBackgroundListener {
    }

    public interface ReliabilityListener {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityDestroyed(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
    }

    public static boolean isBackground() {
        return Boolean.TRUE.equals(sIsBackground);
    }

    private static void setColdStartMode(int i) {
        TraceCompat.beginSection("BackgroundStartupDetector.setColdStartMode");
        ArrayList<Object> arrayList = null;
        try {
            synchronized (BackgroundStartupDetector.class) {
                sColdStartMode = i;
                BLog.i(sTag, "coldStartMode=%s", i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? "NOT_SPECIFIED" : "PROBABLY_FOREGROUND" : "DEFINITELY_FOREGROUND" : "PROBABLY_BACKGROUND" : "DEFINITELY_BACKGROUND" : "UNKNOWN");
                if (i != 0) {
                    arrayList = mGetColdStartModeCallbacks;
                    mGetColdStartModeCallbacks = new ArrayList<>();
                }
            }
            if (arrayList != null) {
                Iterator<Object> it = arrayList.iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }
            Iterator<Object> it2 = mListeners.iterator();
            while (it2.hasNext()) {
                it2.next();
            }
        } finally {
            TraceCompat.endSection();
        }
    }

    private static void setIsBackground(boolean z) {
        if (Objects.equals(sIsBackground, Boolean.valueOf(z))) {
            return;
        }
        BLog.i(sTag, "bgMode=%s", z ? "BACKGROUND" : "FOREGROUND");
        sIsBackground = Boolean.valueOf(z);
        if (sIsBackgroundListener != null) {
            isBackground();
        }
    }

    @Override // android.os.Handler
    public void handleMessage(Message message) {
        switch (message.what) {
            case 49181:
                if (!this.mIsColdStartQueueDrained) {
                    this.mIsColdStartQueueDrained = true;
                    sIsActivityStackStart = this.mActivitiesStartedSinceLastColdStartQueueDrain > 1;
                    this.mActivitiesStartedSinceLastColdStartQueueDrain = 0;
                }
                if (!this.mAnyActivityCreated) {
                    BLog.d(sTag, "ColdStartQueue drained. No activity created.");
                    setColdStartMode(this.mWasInconclusiveColdStart ? 2 : 1);
                    setIsBackground(true);
                    break;
                } else if (this.mActivityResumeCount > 0) {
                    BLog.d(sTag, "ColdStartQueue drained. Activity created & resumed.");
                    setColdStartMode(this.mWasInconclusiveColdStart ? 4 : 3);
                    break;
                } else {
                    BLog.d(sTag, "ColdStartQueue drained. Activity created but not resumed. Maybe it redirected? Waiting for next activity or ColdStartQueue drain...");
                    this.mAnyActivityCreated = false;
                    this.mWasInconclusiveColdStart = true;
                    sendMessageDelayed(Message.obtain(sBackgroundStartupDetector, 49181), 200L);
                    break;
                }
            case 49182:
                if (!this.mActivityQueueAlreadyDrained) {
                    this.mActivityQueueAlreadyDrained = true;
                    BLog.d(sTag, "ActivityCreateQueue drained. Activity not started. Maybe it redirected? Waiting for next activity or ActivityCreateQueue drain...");
                    sendMessageDelayed(Message.obtain(sBackgroundStartupDetector, 49182), 200L);
                    break;
                } else if (this.mActivityStartCount == 0 && this.mActivityResumeCount == 0 && !this.mActivityIsRecreating) {
                    BLog.i(sTag, "ActivityCreateQueue drained. Activity likely self-finished or redirected to another process.");
                    setIsBackground(true);
                    sBackgroundedCount++;
                    BLog.d(sTag, "backgroundedCount=%d", Integer.valueOf(sBackgroundedCount));
                    break;
                }
                break;
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityCreated(Activity activity, Bundle bundle) {
        BLog.d(sTag, "Activity#onCreate %s; mAnyActivityCreated=%b", activity.getClass().getSimpleName(), Boolean.valueOf(this.mAnyActivityCreated));
        this.mActivityIsRecreating = false;
        if (!this.mAnyActivityCreated) {
            this.mAnyActivityCreated = true;
            if (sFirstCreatedActivity == null) {
                sFirstCreatedActivity = activity.getClass().getSimpleName();
            }
            if (!this.mIsColdStartQueueDrained) {
                setColdStartMode(4);
            }
        }
        if (this.mActivityStartCount == 0) {
            setIsBackground(false);
            this.mActivityQueueAlreadyDrained = false;
            BLog.d(sTag, "Waiting for onStart or ActivityCreateQueue Drain...");
            removeMessages(49182);
            sendEmptyMessage(49182);
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityStarted(Activity activity) {
        BLog.d(sTag, "Activity#onStart %s; mActivityStartCount=%d, mActivityResumeCount=%d", activity.getClass().getSimpleName(), Integer.valueOf(this.mActivityStartCount + 1), Integer.valueOf(this.mActivityResumeCount));
        this.mActivityStartCount++;
        this.mActivitiesStartedSinceLastColdStartQueueDrain++;
        setIsBackground(false);
        removeMessages(49182);
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityResumed(Activity activity) {
        BLog.d(sTag, "Activity#onResume %s; mActivityStartCount=%d, mActivityResumeCount=%d", activity.getClass().getSimpleName(), Integer.valueOf(this.mActivityStartCount), Integer.valueOf(this.mActivityResumeCount + 1));
        this.mActivityResumeCount++;
        sIsBackgroundedNotYetResumed = false;
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityPaused(Activity activity) {
        BLog.d(sTag, "Activity#onPause %s; mActivityStartCount=%d, mActivityResumeCount=%d", activity.getClass().getSimpleName(), Integer.valueOf(this.mActivityStartCount), Integer.valueOf(this.mActivityResumeCount - 1));
        this.mActivityResumeCount--;
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityStopped(Activity activity) {
        BLog.d(sTag, "Activity#onStop %s; mActivityStartCount=%d, mActivityResumeCount=%d, mActivityIsRecreating=%b", activity.getClass().getSimpleName(), Integer.valueOf(this.mActivityStartCount - 1), Integer.valueOf(this.mActivityResumeCount), Boolean.valueOf(this.mActivityIsRecreating));
        this.mActivityStartCount--;
        if (this.mActivityStartCount == 0 && this.mActivityResumeCount == 0 && !this.mActivityIsRecreating) {
            sBackgroundedCount++;
            sIsBackgroundedNotYetResumed = true;
            BLog.d(sTag, "Last activity stopped.");
            BLog.d(sTag, "backgroundedCount=%d", Integer.valueOf(sBackgroundedCount));
            setIsBackground(true);
        }
    }
}

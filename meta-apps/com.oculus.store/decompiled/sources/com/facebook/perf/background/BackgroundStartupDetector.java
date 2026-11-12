package com.facebook.perf.background;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass035;
import X.AnonymousClass288;
import X.C12060fs;
import X.C18D;
import X.C2S0;
import X.C2S1;
import X.C2S2;
import X.C2S3;
import X.HandlerC52112fG;
import android.app.Activity;
import android.app.Application;
import android.os.Looper;
import android.os.Message;
import java.util.ArrayList;
import java.util.concurrent.CopyOnWriteArraySet;

/* loaded from: classes.dex */
public final class BackgroundStartupDetector {
    public static final int ACTIVITY_CREATE_QUEUE_DRAINED = 49182;
    public static final int ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS = 200;
    public static final int COLDSTART_QUEUE_DRAINED = 49181;
    public static volatile int _coldStartMode = 0;
    public static volatile C2S3 abandonedActivityStartListener = null;
    public static volatile BackgroundStartupDetector backgroundStartupDetector = null;
    public static volatile String backgroundStateReason = "UNKNOWN";
    public static volatile int backgroundedCount = 0;
    public static volatile boolean deferredColdStartQueueDrainIdleHandlerStrategy = false;
    public static volatile boolean deferredColdStartQueueDrainPost = false;
    public static boolean isActivityStackStart = false;
    public static C2S1 isBackgroundListener = null;
    public static volatile Boolean isBackgroundState = null;
    public static volatile boolean isBackgroundedNotYetResumed = true;
    public static volatile int lastActivityStoppedCount;
    public static C2S0 reliabilityListener;
    public static volatile boolean skipManualActivityOnCreate;
    public static String tag;
    public final boolean _skipBgOnActivityRecreate;
    public int activitiesStartedSinceLastColdStartQueueDrain;
    public boolean activityIsRecreating;
    public final BackgroundStartupDetector$activityLifecycleCallbacks$1 activityLifecycleCallbacks;
    public boolean activityQueueAlreadyDrained;
    public int activityResumeCount;
    public int activityStartCount;
    public boolean anyActivityCreated;
    public volatile boolean anyActivityInstantiated;
    public final int coldStartQueueDrainMessageCount;
    public final HandlerC52112fG handler;
    public boolean isColdStartQueueDrained;
    public int sentMessageCount;
    public boolean wasInconclusiveColdStart;
    public static final AnonymousClass288 Companion = new AnonymousClass288();
    public static final CopyOnWriteArraySet<C2S0> listeners = new CopyOnWriteArraySet<>();
    public static ArrayList<C2S2> getColdStartModeCallbacks = new ArrayList<>();

    public BackgroundStartupDetector(Looper looper, int i, boolean z) {
        this.coldStartQueueDrainMessageCount = i;
        this._skipBgOnActivityRecreate = z;
        this.sentMessageCount = 1;
        this.handler = new HandlerC52112fG(looper, this, 1);
        this.activityLifecycleCallbacks = new BackgroundStartupDetector$activityLifecycleCallbacks$1(this);
    }

    public static final /* synthetic */ C2S0 access$getReliabilityListener$cp() {
        return null;
    }

    public static final /* synthetic */ C2S1 access$isBackgroundListener$cp() {
        return null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void activityCreateInternal(String str) {
        boolean z = this.anyActivityCreated;
        this.activityIsRecreating = false;
        if (!z) {
            this.anyActivityCreated = true;
            if (!this.isColdStartQueueDrained) {
                AnonymousClass288.A00(4);
            }
        }
        if (this.activityStartCount == 0) {
            backgroundStateReason = "FIRST_ACTIVITY_CREATED";
            AnonymousClass288.A02(false);
            this.activityQueueAlreadyDrained = false;
            this.handler.removeMessages(ACTIVITY_CREATE_QUEUE_DRAINED);
            this.handler.sendEmptyMessage(ACTIVITY_CREATE_QUEUE_DRAINED);
        }
    }

    public static final void addListener(C2S0 c2s0) {
        C12060fs.A0P(c2s0, 0);
        listeners.add(c2s0);
        throw AnonymousClass000.A0a("onColdStartModeChanged");
    }

    public static final int getActivityRedirectLaunchTimeoutMsForTest() {
        return ACTIVITY_REDIRECT_LAUNCH_TIMEOUT_MS;
    }

    public static final boolean getAnyActivityInstantiated() {
        BackgroundStartupDetector backgroundStartupDetector2 = backgroundStartupDetector;
        if (backgroundStartupDetector2 != null) {
            return backgroundStartupDetector2.anyActivityInstantiated;
        }
        return false;
    }

    public static final String getBackgroundStateReason() {
        return backgroundStateReason;
    }

    public static final int getBackgroundedCount() {
        return backgroundedCount;
    }

    public static final void getColdStartMode(C2S2 c2s2) {
        int i;
        C12060fs.A0P(c2s2, 0);
        synchronized (BackgroundStartupDetector.class) {
            i = _coldStartMode;
            if (i == 0) {
                getColdStartModeCallbacks.add(c2s2);
            }
        }
        if (i != 0) {
            throw AnonymousClass000.A0a("onColdStartMode");
        }
    }

    public static final int getLastActivityStoppedCount() {
        return lastActivityStoppedCount;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void handleActivityCreateQueueDrained() {
        if (!this.activityQueueAlreadyDrained) {
            this.activityQueueAlreadyDrained = true;
            HandlerC52112fG handlerC52112fG = this.handler;
            handlerC52112fG.sendMessageDelayed(Message.obtain(handlerC52112fG, ACTIVITY_CREATE_QUEUE_DRAINED), 200L);
        } else if (this.activityStartCount == 0 && this.activityResumeCount == 0 && !this.activityIsRecreating) {
            C18D.A01(tag, "ActivityCreateQueue drained. Activity likely self-finished or redirected to another process.");
            backgroundStateReason = "ABANDONED_ACTIVITY_START";
            AnonymousClass288.A02(true);
            backgroundedCount++;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void handleColdStartQueueDrained() {
        if (this.sentMessageCount < this.coldStartQueueDrainMessageCount && !this.anyActivityCreated) {
            this.handler.sendEmptyMessage(COLDSTART_QUEUE_DRAINED);
            this.sentMessageCount++;
            return;
        }
        if (!this.isColdStartQueueDrained) {
            this.isColdStartQueueDrained = true;
            isActivityStackStart = this.activitiesStartedSinceLastColdStartQueueDrain > 1;
            this.activitiesStartedSinceLastColdStartQueueDrain = 0;
        }
        if (!this.anyActivityCreated) {
            AnonymousClass288.A00(this.wasInconclusiveColdStart ? 2 : 1);
            backgroundStateReason = "COLD_START_QUEUE_DRAINED_NO_ACTIVITY";
            AnonymousClass288.A02(true);
        } else {
            if (this.activityResumeCount > 0) {
                AnonymousClass288.A00(this.wasInconclusiveColdStart ? 4 : 3);
                return;
            }
            this.anyActivityCreated = false;
            this.wasInconclusiveColdStart = true;
            HandlerC52112fG handlerC52112fG = this.handler;
            handlerC52112fG.sendMessageDelayed(Message.obtain(handlerC52112fG, COLDSTART_QUEUE_DRAINED), 200L);
        }
    }

    public static final void initializeForTest(BackgroundStartupDetector backgroundStartupDetector2) {
        backgroundStartupDetector = backgroundStartupDetector2;
        _coldStartMode = 0;
        backgroundedCount = 0;
        synchronized (BackgroundStartupDetector.class) {
            getColdStartModeCallbacks = AnonymousClass000.A0t();
        }
        listeners.clear();
    }

    public static final BackgroundStartupDetector installFromApplicationOnCreate(Application application, boolean z) {
        AnonymousClass288 anonymousClass288 = Companion;
        C12060fs.A0P(application, 0);
        return anonymousClass288.A03(application, z, false, false, false, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean isActivityRecreating(Activity activity) {
        if (this.activityIsRecreating) {
            return true;
        }
        return this._skipBgOnActivityRecreate && activity.isChangingConfigurations();
    }

    public static final boolean isActivityStackStart() {
        return isActivityStackStart;
    }

    public static final boolean isBackground() {
        return AnonymousClass001.A0U().equals(isBackgroundState);
    }

    public static final Boolean isBackgroundState() {
        return isBackgroundState;
    }

    public static final boolean isBackgroundedNotYetResumed() {
        return isBackgroundedNotYetResumed;
    }

    public static final boolean isColdStartWindowOpen() {
        if (backgroundStartupDetector != null) {
            return !r0.isColdStartQueueDrained;
        }
        return false;
    }

    public static final boolean isInstalled() {
        return AnonymousClass000.A1V(backgroundStartupDetector);
    }

    public static final void onActivityCreated(Activity activity) {
        BackgroundStartupDetector backgroundStartupDetector2;
        C12060fs.A0P(activity, 0);
        if (skipManualActivityOnCreate || (backgroundStartupDetector2 = backgroundStartupDetector) == null) {
            return;
        }
        backgroundStartupDetector2.activityLifecycleCallbacks.onActivityCreated(activity, null);
    }

    public static final void onApplicationCreate() {
        BackgroundStartupDetector backgroundStartupDetector2 = backgroundStartupDetector;
        if (backgroundStartupDetector2 == null || !deferredColdStartQueueDrainPost) {
            return;
        }
        deferredColdStartQueueDrainPost = false;
        AnonymousClass288.A01(backgroundStartupDetector2, deferredColdStartQueueDrainIdleHandlerStrategy);
    }

    public static final void onBeforeActivityInstantiated(String str) {
        C12060fs.A0P(str, 0);
        BackgroundStartupDetector backgroundStartupDetector2 = backgroundStartupDetector;
        if (backgroundStartupDetector2 != null) {
            backgroundStartupDetector2.anyActivityInstantiated = true;
            backgroundStartupDetector2.activityCreateInternal(str);
        }
    }

    public static final void removeListener(C2S0 c2s0) {
        C12060fs.A0P(c2s0, 0);
        listeners.remove(c2s0);
    }

    public static final void resetReliabilityListener() {
        reliabilityListener = null;
    }

    public static final void resolveFromApplicationStartInfo(Boolean bool) {
        BackgroundStartupDetector backgroundStartupDetector2;
        if (bool == null || (backgroundStartupDetector2 = backgroundStartupDetector) == null) {
            return;
        }
        backgroundStartupDetector2.handler.removeMessages(COLDSTART_QUEUE_DRAINED);
        backgroundStartupDetector2.isColdStartQueueDrained = true;
        deferredColdStartQueueDrainPost = false;
        backgroundedCount = 0;
        boolean zBooleanValue = bool.booleanValue();
        AnonymousClass288.A00(zBooleanValue ? 3 : 1);
        if (zBooleanValue) {
            return;
        }
        backgroundStateReason = "APP_START_INFO_BACKGROUND";
        AnonymousClass288.A02(true);
    }

    public static final void setAbandonedActivityStartListener(C2S3 c2s3) {
        abandonedActivityStartListener = c2s3;
    }

    public static final void setActivityIsRecreating() {
        BackgroundStartupDetector backgroundStartupDetector2 = backgroundStartupDetector;
        if (backgroundStartupDetector2 != null) {
            backgroundStartupDetector2.activityIsRecreating = true;
        }
    }

    public static final void setIsBackgroundListener(C2S1 c2s1) {
        C12060fs.A0P(c2s1, 0);
        isBackgroundListener = c2s1;
        throw AnonymousClass000.A0a("onIsBackgroundChange");
    }

    public static final synchronized void setReliabilityListener(C2S0 c2s0) {
        synchronized (Companion) {
            C12060fs.A0P(c2s0, 0);
            reliabilityListener = c2s0;
            throw AnonymousClass000.A0a("onColdStartModeChanged");
        }
    }

    public static final boolean wasForegroundColdStart() {
        int i = _coldStartMode;
        return i == 3 || i == 4;
    }

    public /* synthetic */ BackgroundStartupDetector(Looper looper, int i, boolean z, AnonymousClass035 anonymousClass035) {
        this(looper, i, z);
    }

    public static final int getColdStartMode() {
        return _coldStartMode;
    }

    public static final BackgroundStartupDetector installFromApplicationOnCreate(Application application, boolean z, boolean z2) {
        AnonymousClass288 anonymousClass288 = Companion;
        C12060fs.A0P(application, 0);
        return anonymousClass288.A03(application, z, z2, false, false, false);
    }

    public static final BackgroundStartupDetector installFromApplicationOnCreate(Application application, boolean z, boolean z2, boolean z3) {
        AnonymousClass288 anonymousClass288 = Companion;
        C12060fs.A0P(application, 0);
        return anonymousClass288.A03(application, z, z2, z3, false, false);
    }

    public static final BackgroundStartupDetector installFromApplicationOnCreate(Application application, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        return Companion.A03(application, z, z2, z3, z4, z5);
    }

    public static final BackgroundStartupDetector installFromApplicationOnCreate(Application application, boolean z, boolean z2, boolean z3, boolean z4) {
        AnonymousClass288 anonymousClass288 = Companion;
        C12060fs.A0P(application, 0);
        return anonymousClass288.A03(application, z, z2, z3, z4, false);
    }

    public static final BackgroundStartupDetector installFromApplicationOnCreate(Application application) {
        AnonymousClass288 anonymousClass288 = Companion;
        C12060fs.A0P(application, 0);
        return anonymousClass288.A03(application, false, false, false, false, false);
    }
}

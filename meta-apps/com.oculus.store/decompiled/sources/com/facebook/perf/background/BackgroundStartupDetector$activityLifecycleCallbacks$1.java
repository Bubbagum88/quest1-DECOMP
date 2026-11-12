package com.facebook.perf.background;

import X.AnonymousClass288;
import X.C12060fs;
import android.app.Activity;
import android.app.Application;
import android.os.Bundle;

/* loaded from: classes.dex */
public final class BackgroundStartupDetector$activityLifecycleCallbacks$1 implements Application.ActivityLifecycleCallbacks {
    public final /* synthetic */ BackgroundStartupDetector A00;

    public BackgroundStartupDetector$activityLifecycleCallbacks$1(BackgroundStartupDetector backgroundStartupDetector) {
        this.A00 = backgroundStartupDetector;
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityCreated(Activity activity, Bundle bundle) {
        C12060fs.A0P(activity, 0);
        this.A00.activityCreateInternal(activity.getClass().getSimpleName());
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityDestroyed(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityPaused(Activity activity) {
        C12060fs.A0P(activity, 0);
        BackgroundStartupDetector backgroundStartupDetector = this.A00;
        backgroundStartupDetector.activityResumeCount--;
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityResumed(Activity activity) {
        C12060fs.A0P(activity, 0);
        this.A00.activityResumeCount++;
        BackgroundStartupDetector.isBackgroundedNotYetResumed = false;
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityStarted(Activity activity) {
        C12060fs.A0P(activity, 0);
        BackgroundStartupDetector backgroundStartupDetector = this.A00;
        backgroundStartupDetector.activityStartCount++;
        backgroundStartupDetector.activitiesStartedSinceLastColdStartQueueDrain++;
        BackgroundStartupDetector.backgroundStateReason = "ACTIVITY_STARTED";
        AnonymousClass288.A02(false);
        backgroundStartupDetector.handler.removeMessages(BackgroundStartupDetector.ACTIVITY_CREATE_QUEUE_DRAINED);
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityStopped(Activity activity) {
        C12060fs.A0P(activity, 0);
        boolean zIsChangingConfigurations = activity.isChangingConfigurations();
        BackgroundStartupDetector backgroundStartupDetector = this.A00;
        boolean zIsActivityRecreating = backgroundStartupDetector.isActivityRecreating(activity);
        int i = backgroundStartupDetector.activityStartCount - 1;
        int i2 = backgroundStartupDetector.activityResumeCount;
        backgroundStartupDetector.activityStartCount = i;
        if (i == 0 && i2 == 0 && !zIsActivityRecreating) {
            BackgroundStartupDetector.backgroundedCount++;
            if (!zIsChangingConfigurations) {
                BackgroundStartupDetector.lastActivityStoppedCount++;
            }
            BackgroundStartupDetector.isBackgroundedNotYetResumed = true;
            BackgroundStartupDetector.backgroundStateReason = "LAST_ACTIVITY_STOPPED";
            AnonymousClass288.A02(true);
        }
    }
}

package com.oculus.horizon.foreground;

import android.app.Activity;
import android.app.Application;
import android.os.Bundle;
import android.os.SystemClock;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.logging.HorizonForegroundListener;
import com.oculus.horizon.logging.LoggingEvents;
import com.oculus.horizon.logging.LoggingKeys;
import com.oculus.horizon.logging.OculusLogger;
import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.logging.utils.Event;
import com.oculus.time.Clock;
import com.oculus.util.task.TaskDelayFactory;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C0H9;
import kotlin.C0HB;
import kotlin.C0HD;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0HO;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ApplicationForegroundTracker implements Application.ActivityLifecycleCallbacks {
    public static final long APP_LAUNCH_TO_BACKGROUNDED_THRESHOLD_MS = TimeUnit.SECONDS.toMillis(4);
    public static final int DELAY_MS = 1000;
    public static final String TAG = "ApplicationForegroundTracker";
    public static volatile ApplicationForegroundTracker _UL__ULSEP_com_oculus_horizon_foreground_ApplicationForegroundTracker_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public C0HD mCancellationTokenSource;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<TaskDelayFactory> mTaskDelayFactory;
    public long mUptimeMillisOfAppInit;
    public final List<ApplicationForegroundListener> mListeners = AnonymousClass000.A0c();
    public int mCountOfResumedActivities = 0;
    public long mUptimeMillisOfLastResume = 0;
    public long mUptimeMillisOfFirstResume = 0;

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityCreated(Activity activity, Bundle bundle) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityDestroyed(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityStarted(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityStopped(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityPaused(Activity activity) {
        C0HN c0hn;
        int i = this.mCountOfResumedActivities - 1;
        this.mCountOfResumedActivities = i;
        if (i <= 0) {
            final long j = this.mUptimeMillisOfLastResume;
            this.mTaskDelayFactory.get();
            C0HD c0hd = this.mCancellationTokenSource;
            synchronized (c0hd.A02) {
                C0HD.A00(c0hd);
            }
            ScheduledExecutorService scheduledExecutorService = C0H9.A03.A02;
            if (c0hd.A02()) {
                c0hn = C0HN.A06;
            } else {
                final C0HO c0ho = new C0HO();
                final ScheduledFuture<?> scheduledFutureSchedule = scheduledExecutorService.schedule(new Runnable() { // from class: X.0HJ
                    public static final String __redex_internal_original_name = "Task$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        c0ho.A00.A0J(null);
                    }
                }, 1000L, TimeUnit.MILLISECONDS);
                c0hd.A01(new Runnable() { // from class: X.0HK
                    public static final String __redex_internal_original_name = "Task$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        scheduledFutureSchedule.cancel(true);
                        c0ho.A00.A0I();
                    }
                });
                c0hn = c0ho.A00;
            }
            c0hn.A08(new C0HF<Void, C0HN<Void>>() { // from class: com.oculus.horizon.foreground.ApplicationForegroundTracker.1
                @Override // kotlin.C0HF
                public final /* bridge */ /* synthetic */ C0HN<Void> then(C0HN<Void> c0hn2) throws Exception {
                    if (!c0hn2.A0F()) {
                        ApplicationForegroundTracker applicationForegroundTracker = ApplicationForegroundTracker.this;
                        applicationForegroundTracker.mUptimeMillisOfLastResume = 0L;
                        applicationForegroundTracker.mClock.get();
                        long jUptimeMillis = SystemClock.uptimeMillis() - j;
                        ApplicationForegroundTracker applicationForegroundTracker2 = ApplicationForegroundTracker.this;
                        C0LP.A0D(Long.valueOf(jUptimeMillis), ApplicationForegroundTracker.TAG, "onApplicationBackground() [%d]");
                        Iterator<ApplicationForegroundListener> it = applicationForegroundTracker2.mListeners.iterator();
                        while (it.hasNext()) {
                            HorizonForegroundListener horizonForegroundListener = (HorizonForegroundListener) it.next();
                            OculusLogger oculusLogger = horizonForegroundListener.mOculusLogger;
                            String str = horizonForegroundListener.mPackageName;
                            String str2 = horizonForegroundListener.mVersionName;
                            int i2 = horizonForegroundListener.mVersionCode;
                            Event eventA1r = C04780kz.A0e(oculusLogger.mEventManager).A1r(LoggingEvents.APP_END_2D);
                            eventA1r.A1A("app_package_name", str);
                            eventA1r.A1A(LoggingKeys.APP_VERSION_NAME, str2);
                            eventA1r.A18(LoggingKeys.APP_VERSION_CODE, i2);
                            eventA1r.A19(LoggingKeys.ACTIVE_DURATION_MS, jUptimeMillis);
                            eventA1r.A4F();
                        }
                    }
                    return null;
                }
            });
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityResumed(Activity activity) {
        this.mCountOfResumedActivities++;
        if (this.mUptimeMillisOfFirstResume == 0) {
            this.mClock.get();
            this.mUptimeMillisOfFirstResume = SystemClock.uptimeMillis();
        }
        C0HD c0hd = this.mCancellationTokenSource;
        if (c0hd != null) {
            synchronized (c0hd.A02) {
                C0HD.A00(c0hd);
                if (!c0hd.A00) {
                    c0hd.A00 = true;
                    Iterator it = new ArrayList(c0hd.A03).iterator();
                    while (it.hasNext()) {
                        ((C0HB) it.next()).A00();
                    }
                }
            }
        }
        this.mCancellationTokenSource = new C0HD();
        if (this.mUptimeMillisOfLastResume <= 0) {
            this.mClock.get();
            this.mUptimeMillisOfLastResume = SystemClock.uptimeMillis();
            C0LP.A0G(TAG, "onApplicationForeground()");
            Iterator<ApplicationForegroundListener> it2 = this.mListeners.iterator();
            while (it2.hasNext()) {
                HorizonForegroundListener horizonForegroundListener = (HorizonForegroundListener) it2.next();
                C04780kz.A0e(horizonForegroundListener.mEventManager).A6T(FunnelContract.NAV_TO_VR_FUNNEL_NAME);
                OculusLogger oculusLogger = horizonForegroundListener.mOculusLogger;
                String str = horizonForegroundListener.mPackageName;
                String str2 = horizonForegroundListener.mVersionName;
                int i = horizonForegroundListener.mVersionCode;
                Event eventA1r = C04780kz.A0e(oculusLogger.mEventManager).A1r(LoggingEvents.APP_START_2D);
                eventA1r.A1A("app_package_name", str);
                eventA1r.A1A(LoggingKeys.APP_VERSION_NAME, str2);
                eventA1r.A18(LoggingKeys.APP_VERSION_CODE, i);
                eventA1r.A4F();
            }
        }
    }

    @Inject
    public ApplicationForegroundTracker(InterfaceC02600Ui interfaceC02600Ui) {
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mTaskDelayFactory = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1C);
        this.mUptimeMillisOfAppInit = 0L;
        this._UL_mInjectionContext = new C0NL(interfaceC02600Ui, 0);
        this.mClock.get();
        this.mUptimeMillisOfAppInit = SystemClock.uptimeMillis();
    }
}

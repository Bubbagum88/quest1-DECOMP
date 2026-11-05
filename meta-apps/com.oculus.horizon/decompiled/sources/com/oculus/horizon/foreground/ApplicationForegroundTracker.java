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
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.time.Clock;
import com.oculus.util.task.TaskDelayFactory;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C08661In;
import kotlin.C0Tp;
import kotlin.C16Z;
import kotlin.C16a;
import kotlin.C16d;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.C1Ry;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ApplicationForegroundTracker implements Application.ActivityLifecycleCallbacks {
    public static final long APP_LAUNCH_TO_BACKGROUNDED_THRESHOLD_MS = TimeUnit.SECONDS.toMillis(4);
    public static final int DELAY_MS = 1000;
    public static final String TAG = "ApplicationForegroundTracker";
    public static volatile ApplicationForegroundTracker _UL__ULSEP_com_oculus_horizon_foreground_ApplicationForegroundTracker_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public C16Z mCancellationTokenSource;
    public final InterfaceC04230eN<Clock> mClock;
    public final InterfaceC04230eN<TaskDelayFactory> mTaskDelayFactory;
    public long mUptimeMillisOfAppInit;
    public final List<ApplicationForegroundListener> mListeners = AnonymousClass000.A0j();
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
        boolean z;
        C1Ik c1Ik;
        int i = this.mCountOfResumedActivities - 1;
        this.mCountOfResumedActivities = i;
        if (i <= 0) {
            final long j = this.mUptimeMillisOfLastResume;
            this.mTaskDelayFactory.get();
            C16Z c16z = this.mCancellationTokenSource;
            synchronized (c16z.A02) {
                C16Z.A00(c16z);
            }
            ScheduledExecutorService scheduledExecutorService = C1Ry.A03.A02;
            Object obj = c16z.A02;
            synchronized (obj) {
                C16Z.A00(c16z);
                z = c16z.A00;
            }
            if (z) {
                c1Ik = C1Ik.A06;
            } else {
                final C08661In c08661InA01 = C08661In.A01();
                final ScheduledFuture<?> scheduledFutureSchedule = scheduledExecutorService.schedule(new C16d(c08661InA01), 1000L, TimeUnit.MILLISECONDS);
                Runnable runnable = new Runnable() { // from class: X.16c
                    public static final String __redex_internal_original_name = "Task$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        scheduledFutureSchedule.cancel(true);
                        c08661InA01.A00.A0D();
                    }
                };
                synchronized (obj) {
                    C16Z.A00(c16z);
                    C16a c16a = new C16a(c16z, runnable);
                    if (c16z.A00) {
                        c16a.A00();
                    } else {
                        c16z.A03.add(c16a);
                    }
                }
                c1Ik = c08661InA01.A00;
            }
            C1Ik.A01(new C1Iu<Void, C1Ik<Void>>() { // from class: com.oculus.horizon.foreground.ApplicationForegroundTracker.1
                @Override // kotlin.C1Iu
                public final /* bridge */ /* synthetic */ C1Ik<Void> then(C1Ik<Void> c1Ik2) throws Exception {
                    if (!c1Ik2.A0A()) {
                        ApplicationForegroundTracker applicationForegroundTracker = ApplicationForegroundTracker.this;
                        applicationForegroundTracker.mUptimeMillisOfLastResume = 0L;
                        applicationForegroundTracker.mClock.get();
                        long jUptimeMillis = SystemClock.uptimeMillis() - j;
                        Iterator<ApplicationForegroundListener> it = ApplicationForegroundTracker.this.mListeners.iterator();
                        while (it.hasNext()) {
                            HorizonForegroundListener horizonForegroundListener = (HorizonForegroundListener) it.next();
                            OculusLogger oculusLogger = horizonForegroundListener.mOculusLogger;
                            String str = horizonForegroundListener.mPackageName;
                            String str2 = horizonForegroundListener.mVersionName;
                            int i2 = horizonForegroundListener.mVersionCode;
                            EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(oculusLogger.mEventManager), LoggingEvents.APP_END_2D);
                            eventImplA0c.A17("app_package_name", str);
                            eventImplA0c.A17(LoggingKeys.APP_VERSION_NAME, str2);
                            eventImplA0c.A15(LoggingKeys.APP_VERSION_CODE, i2);
                            eventImplA0c.A16(LoggingKeys.ACTIVE_DURATION_MS, jUptimeMillis);
                            eventImplA0c.A4g();
                        }
                    }
                    return null;
                }
            }, c1Ik, C1Ik.A0A);
        }
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public final void onActivityResumed(Activity activity) {
        this.mCountOfResumedActivities++;
        if (this.mUptimeMillisOfFirstResume == 0) {
            this.mClock.get();
            this.mUptimeMillisOfFirstResume = SystemClock.uptimeMillis();
        }
        C16Z c16z = this.mCancellationTokenSource;
        if (c16z != null) {
            synchronized (c16z.A02) {
                C16Z.A00(c16z);
                if (!c16z.A00) {
                    c16z.A00 = true;
                    Iterator it = C08540qd.A0p(c16z.A03).iterator();
                    while (it.hasNext()) {
                        ((C16a) it.next()).A00();
                    }
                }
            }
        }
        this.mCancellationTokenSource = new C16Z();
        if (this.mUptimeMillisOfLastResume <= 0) {
            this.mClock.get();
            this.mUptimeMillisOfLastResume = SystemClock.uptimeMillis();
            Iterator<ApplicationForegroundListener> it2 = this.mListeners.iterator();
            while (it2.hasNext()) {
                HorizonForegroundListener horizonForegroundListener = (HorizonForegroundListener) it2.next();
                C08520qb.A0b(horizonForegroundListener.mEventManager).A8A(FunnelContract.NAV_TO_VR_FUNNEL_NAME);
                OculusLogger oculusLogger = horizonForegroundListener.mOculusLogger;
                String str = horizonForegroundListener.mPackageName;
                String str2 = horizonForegroundListener.mVersionName;
                int i = horizonForegroundListener.mVersionCode;
                EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(oculusLogger.mEventManager), LoggingEvents.APP_START_2D);
                eventImplA0c.A17("app_package_name", str);
                eventImplA0c.A17(LoggingKeys.APP_VERSION_NAME, str2);
                eventImplA0c.A15(LoggingKeys.APP_VERSION_CODE, i);
                eventImplA0c.A4g();
            }
        }
    }

    @Inject
    public ApplicationForegroundTracker(InterfaceC04240eO interfaceC04240eO) {
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this.mTaskDelayFactory = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4O);
        this.mUptimeMillisOfAppInit = 0L;
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
        this.mClock.get();
        this.mUptimeMillisOfAppInit = SystemClock.uptimeMillis();
    }
}

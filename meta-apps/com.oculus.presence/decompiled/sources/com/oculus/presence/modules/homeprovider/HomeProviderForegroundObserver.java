package com.oculus.presence.modules.homeprovider;

import X.AnonymousClass000;
import X.C02000zV;
import android.app.ActivityManager;
import android.content.Context;
import android.os.Handler;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.vrshell.util.PackageUtil;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes2.dex */
public final class HomeProviderForegroundObserver {
    public Context mContext;
    public Callback mCallback = null;
    public ActivityManagerUtils mActivityManagerUtils = new ActivityManagerUtils();
    public InternalObserver mInternalObserver = new InternalObserver();

    public interface Callback {
    }

    public final class InternalObserver implements ActivityManagerUtils.ForegroundActivityObserver {
        public InternalObserver() {
        }

        public void onForegroundActivitiesChanged(int i, int i2, boolean z) {
            HomeGroup homeGroup;
            List<ActivityManager.RunningAppProcessInfo> runningAppProcesses;
            ActivityManager activityManager = (ActivityManager) HomeProviderForegroundObserver.this.mContext.getSystemService("activity");
            if (activityManager != null && (runningAppProcesses = activityManager.getRunningAppProcesses()) != null) {
                Iterator<ActivityManager.RunningAppProcessInfo> it = runningAppProcesses.iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }
            synchronized (this) {
                HomeProviderForegroundObserver homeProviderForegroundObserver = HomeProviderForegroundObserver.this;
                Callback callback = homeProviderForegroundObserver.mCallback;
                if (callback != null) {
                    boolean A01 = homeProviderForegroundObserver.A01();
                    HomeProviderModule homeProviderModule = (($$Lambda$HomeProviderModule$2bjUMP6XjoqUqek1fwuhkhzEtWw) callback).f$0;
                    if (A01) {
                        if (homeProviderModule.mAnchoredHomeGroup != null && HomeProviderModule.A0C(homeProviderModule)) {
                            TelemetryUtils.qplStartMarkerPartyLeaderDetected("shellEnvForegrounded", null);
                            homeGroup = homeProviderModule.mAnchoredHomeGroup;
                        } else if (homeProviderModule.mShouldAutoConnect && homeProviderModule.mMyHomeGroup != null) {
                            TelemetryUtils.qplStartMarkerRequestSeamlessConnection("foregroundObserver - shell env is active");
                            homeGroup = homeProviderModule.mMyHomeGroup;
                        }
                        homeProviderModule.A0D(homeGroup);
                    } else {
                        TelemetryUtils.qplCancelMarkerRequestSeamlessConnection("foregroundObserver - shell env is not active");
                        HomeProviderModule.A08(homeProviderModule);
                    }
                }
            }
        }
    }

    public final void A00(Callback callback) {
        synchronized (this.mInternalObserver) {
            this.mCallback = callback;
            try {
                this.mActivityManagerUtils.setForegroundActivityObserver(this.mInternalObserver, new Handler(this.mContext.getMainLooper()));
            } catch (Exception e) {
                ALog.A00(HomeProviderForegroundObserver.class, "failed to setForegroundActivityObserver.", e, C02000zV.A1a());
            }
        }
    }

    public final boolean A01() {
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses;
        boolean z;
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService("activity");
        if (activityManager != null && (runningAppProcesses = activityManager.getRunningAppProcesses()) != null) {
            boolean z2 = false;
            boolean z3 = false;
            loop0: while (true) {
                z = false;
                for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : runningAppProcesses) {
                    String str = runningAppProcessInfo.processName;
                    if (PackageUtil.PACKAGE_NAME_CLEAR_ACTIVITY.equals(str)) {
                        z = true;
                        if (runningAppProcessInfo.importance != 100) {
                            break;
                        }
                    } else if ("com.oculus.shellenv".equals(str)) {
                        z3 = AnonymousClass000.A1V(runningAppProcessInfo.importance, 100);
                        z2 = true;
                    }
                }
            }
            if (z3) {
                return true;
            }
            if (z2 && z) {
                return true;
            }
        }
        return false;
    }

    public HomeProviderForegroundObserver(Context context) {
        this.mContext = context;
    }
}

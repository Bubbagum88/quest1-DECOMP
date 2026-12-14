package com.facebook.errorreporting.lacrima.detector.navigation;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0LJ;
import X.C0LL;
import android.os.SystemClock;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class NavigationDetector implements Detector {
    public static final String TAG = "lacrima";
    public static NavigationDetector sInstance;
    public final List listeners = AnonymousClass000.A0v();
    public final CollectorManager mCollectorManager;
    public final SessionManager mSessionManager;

    public void registerOnEndpointChangedListener(OnEndpointChangedListener onEndpointChangedListener) {
        this.listeners.add(onEndpointChangedListener);
    }

    public void reportNavigation(String str, String str2) {
        if (str == null || str.equals("")) {
            str = "empty";
        }
        if (str2 == null || str2.equals("")) {
            str2 = "empty";
        }
        AppStateLogFile appStateLogFile = this.mSessionManager.getAppStateLogFile();
        appStateLogFile.updateNavigationModule(str);
        appStateLogFile.updateEndPoint(str2);
        C0LJ c0lj = C0LL.A04;
        if (c0lj instanceof StartupConfig.AppStateImpl) {
            StartupConfig.AppStateImpl appStateImpl = (StartupConfig.AppStateImpl) c0lj;
            appStateImpl.updateNavigationModule(str);
            appStateImpl.updateEndpoint(str2);
        }
        synchronized (C0LL.class) {
            if (!str2.equals(C0LL.A05)) {
                C0LL.A05 = str2;
                final HashSet hashSet = new HashSet(C0LL.A01);
                C0LL.A03.execute(new Runnable() { // from class: X.0LB
                    public static final String __redex_internal_original_name = "-$$Lambda$GlobalAppState$NG4twN3gAGkJK9iAl8U-BCJN0_s";

                    @Override // java.lang.Runnable
                    public final void run() {
                        Iterator it = hashSet.iterator();
                        if (it.hasNext()) {
                            it.next();
                            throw AnonymousClass001.A0l("onEndpointChanged");
                        }
                    }
                });
            }
        }
        CollectorDataMap A0d = AnonymousClass001.A0d();
        AnonymousClass001.A1I(A0d, ReportField.LAST_NAVIGATION_TIME_MS, SystemClock.uptimeMillis());
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, A0d, 0);
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, A0d, 0);
        Iterator it = this.listeners.iterator();
        while (it.hasNext()) {
            ((OnEndpointChangedListener) it.next()).onEndpointChanged(str2);
        }
    }

    public NavigationDetector(SessionManager sessionManager, CollectorManager collectorManager) {
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
    }

    public static NavigationDetector getInstance() {
        return sInstance;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.NAVIGATION;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        sInstance = this;
    }
}

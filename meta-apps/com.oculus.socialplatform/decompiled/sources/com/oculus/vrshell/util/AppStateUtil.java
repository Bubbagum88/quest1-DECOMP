package com.oculus.vrshell.util;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public class AppStateUtil {
    public static final Set<String> permanentUnremovableApps;

    @Nullable
    public static AppStateBroadcaster sAppStateBroadcaster;
    public static final Set<String> unremovableApps;
    public static final String TAG = LoggingUtil.tag(AppStateUtil.class);
    public static final Set<AppStateObserver> sAppStateObservers = new HashSet();

    public interface AppStateBroadcaster {
        void requestAppState();
    }

    public interface AppStateObserver {
        void onAppRunningStateChanged(String str, boolean z);

        void onPinnedAppStateChanged(String str, boolean z, boolean z2);

        void onPinnedAppStateShouldChange(String str, boolean z);

        void onRecentAppStateChanged(String str, boolean z);

        void onRecentAppStateShouldChange(String str, boolean z);
    }

    public static void clearAppStateBroadcaster() {
        sAppStateBroadcaster = null;
    }

    static {
        HashSet A12 = C1Gc.A12(new String[]{"com.oculus.store", "com.oculus.explore"});
        permanentUnremovableApps = A12;
        unremovableApps = new HashSet(A12);
    }

    public static void addAppStateObserver(AppStateObserver appStateObserver) {
        sAppStateObservers.add(appStateObserver);
        AppStateBroadcaster appStateBroadcaster = sAppStateBroadcaster;
        if (appStateBroadcaster != null) {
            appStateBroadcaster.requestAppState();
        }
    }

    public static void onAppRunningStateChanged(String str, boolean z) {
        if (z) {
            unremovableApps.add(str);
        } else {
            if (permanentUnremovableApps.contains(str)) {
                return;
            }
            unremovableApps.remove(str);
        }
    }

    public static void onPinnedAppStateChanged(String str, boolean z, boolean z2) {
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onPinnedAppStateChanged(str, z, z2);
        }
    }

    public static void onPinnedAppStateShouldChange(String str, boolean z) {
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onPinnedAppStateShouldChange(str, z);
        }
    }

    public static void onRecentAppStateChanged(String str, boolean z) {
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onRecentAppStateChanged(str, z);
        }
    }

    public static void onRecentAppStateShouldChange(String str, boolean z) {
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onRecentAppStateShouldChange(str, z);
        }
    }

    public static void removeAppStateObserver(AppStateObserver appStateObserver) {
        sAppStateObservers.remove(appStateObserver);
    }

    public static Set<String> getPermanentUnremovableApps() {
        return permanentUnremovableApps;
    }

    public static Set<String> getUnremovableApps() {
        return unremovableApps;
    }

    public static void setAppStateBroadcaster(AppStateBroadcaster appStateBroadcaster) {
        sAppStateBroadcaster = appStateBroadcaster;
    }
}

package com.oculus.vrshell.util;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AppStateUtil {
    private static final String TAG = LoggingUtil.tag(AppStateUtil.class);
    private static final Set<AppStateObserver> sAppStateObservers = new HashSet();
    private static final Set<String> permanentUnremovableApps = new HashSet(Arrays.asList("com.oculus.store", "com.oculus.explore"));
    private static final Set<String> unremovableApps = new HashSet(permanentUnremovableApps);

    @Nullable
    private static AppStateBroadcaster sAppStateBroadcaster = null;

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

    public static Set<String> getPermanentUnremovableApps() {
        return permanentUnremovableApps;
    }

    public static Set<String> getUnremovableApps() {
        return unremovableApps;
    }

    public static void onPinnedAppStateShouldChange(String str, boolean z) {
        Log.d(TAG, "Notifying observers " + str + " should pin=" + z);
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onPinnedAppStateShouldChange(str, z);
        }
    }

    public static void onPinnedAppStateChanged(String str, boolean z, boolean z2) {
        Log.d(TAG, "Notifying observers " + str + " is pinned=" + z);
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onPinnedAppStateChanged(str, z, z2);
        }
    }

    public static void onRecentAppStateShouldChange(String str, boolean z) {
        Log.d(TAG, "Notifying observers " + str + " should add to recent=" + z);
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onRecentAppStateShouldChange(str, z);
        }
    }

    public static void onRecentAppStateChanged(String str, boolean z) {
        Log.d(TAG, "Notifying observers " + str + " is in 'recents'= " + z);
        Iterator<AppStateObserver> it = sAppStateObservers.iterator();
        while (it.hasNext()) {
            it.next().onRecentAppStateChanged(str, z);
        }
    }

    public static void onAppRunningStateChanged(String str, boolean z) {
        Log.d(TAG, str + " is running= " + z);
        if (z) {
            unremovableApps.add(str);
        } else {
            if (permanentUnremovableApps.contains(str)) {
                return;
            }
            unremovableApps.remove(str);
        }
    }

    public static void addAppStateObserver(AppStateObserver appStateObserver) {
        sAppStateObservers.add(appStateObserver);
        AppStateBroadcaster appStateBroadcaster = sAppStateBroadcaster;
        if (appStateBroadcaster != null) {
            appStateBroadcaster.requestAppState();
        }
    }

    public static void removeAppStateObserver(AppStateObserver appStateObserver) {
        sAppStateObservers.remove(appStateObserver);
    }

    public static void setAppStateBroadcaster(AppStateBroadcaster appStateBroadcaster) {
        sAppStateBroadcaster = appStateBroadcaster;
    }

    public static void clearAppStateBroadcaster() {
        sAppStateBroadcaster = null;
    }
}

package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.library.LibraryPanelApp;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibraryApiUtil;
import com.oculus.vrshell.util.PackageUtil;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryInitialOrderUtils {
    private final String TAG = LoggingUtil.tag(LibraryInitialOrderUtils.class);
    private final Map<String, Integer> mAppOverrideStateOrderForUnpinnedApps = new HashMap();
    private final Map<String, Integer> mAppsOverrideStateOrder = new HashMap();

    public interface LibraryInitialOrderUtilsDoneCallback {
        void done();
    }

    public LibraryInitialOrderUtils() {
        this.mAppOverrideStateOrderForUnpinnedApps.put("com.oculus.explore", 1);
        this.mAppOverrideStateOrderForUnpinnedApps.put("com.oculus.store", 2);
        this.mAppOverrideStateOrderForUnpinnedApps.put("com.oculus.browser", 3);
        this.mAppOverrideStateOrderForUnpinnedApps.put(FakeAppUtil.EVENTS_PACKAGE_NAME, 4);
        this.mAppOverrideStateOrderForUnpinnedApps.put("com.oculus.tv", 5);
        this.mAppsOverrideStateOrder.put(PackageUtil.PACKAGE_NAME_FIRST_STEPS, 6);
        this.mAppsOverrideStateOrder.put(PackageUtil.PACKAGE_NAME_FIRST_STEPS_MIRAMAR, 6);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME, 7);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.SOCIAL_PACKAGE_NAME, 8);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.FB_MESSENGER_PACKAGE_NAME, 9);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.SETTINGS_PACKAGE_NAME, 10);
        this.mAppsOverrideStateOrder.put("com.oculus.gamingactivity", 11);
        this.mAppsOverrideStateOrder.put(PackageUtil.PACKAGE_NAME_QUILL_PLAYER, 12);
        this.mAppsOverrideStateOrder.put("com.oculus.fitnesstracker", 13);
        this.mAppsOverrideStateOrder.put(PackageUtil.PACKAGE_NAME_CINEMA, 14);
        this.mAppsOverrideStateOrder.put("com.oculus.venues", 15);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME, 16);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.FILE_MANAGER_PACKAGE_NAME, 17);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.FILE_VIEWER_PACKAGE_NAME, 18);
        this.mAppsOverrideStateOrder.put(FakeAppUtil.DOGFOOD_PACKAGE_NAME, 19);
    }

    public void maybeCreateNullStateOrderingForUnpinApps(final Context context, final LibraryStateHelper libraryStateHelper, final LibraryPanelApp libraryPanelApp, final LibraryInitialOrderUtilsDoneCallback libraryInitialOrderUtilsDoneCallback) {
        if (libraryStateHelper.loadIsFirstTimeForUnpinnedSystemApps()) {
            libraryPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryInitialOrderUtils$NfvshifJfU4TNaOaDiMG-ZF7a7o
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$maybeCreateNullStateOrderingForUnpinApps$1$LibraryInitialOrderUtils(context, libraryStateHelper, libraryPanelApp, libraryInitialOrderUtilsDoneCallback);
                }
            });
        } else {
            libraryInitialOrderUtilsDoneCallback.done();
        }
    }

    public /* synthetic */ void lambda$maybeCreateNullStateOrderingForUnpinApps$1$LibraryInitialOrderUtils(Context context, LibraryStateHelper libraryStateHelper, LibraryPanelApp libraryPanelApp, final LibraryInitialOrderUtilsDoneCallback libraryInitialOrderUtilsDoneCallback) {
        createNullStateOrdering_BLOCKING(context, libraryStateHelper, this.mAppOverrideStateOrderForUnpinnedApps, this.mAppsOverrideStateOrder);
        libraryPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryInitialOrderUtils$3_XrGJJvBa6neYqc-yHAH0c1XfA
            @Override // java.lang.Runnable
            public final void run() {
                libraryInitialOrderUtilsDoneCallback.done();
            }
        });
    }

    @VisibleForTesting
    protected void createNullStateOrdering_BLOCKING(Context context, LibraryStateHelper libraryStateHelper, Map<String, Integer> map, Map<String, Integer> map2) {
        Log.d(this.TAG, "Creating null state ordering for system and fake apps");
        long jCurrentTimeMillis = System.currentTimeMillis();
        for (String str : map.keySet()) {
            updateRecentActivity_BLOCKING(context, libraryStateHelper, str, getRecentActivityByOrder(jCurrentTimeMillis, str, map));
        }
        for (String str2 : map2.keySet()) {
            long recentActivityByOrder = getRecentActivityByOrder(jCurrentTimeMillis, str2, map2);
            if (FakeAppUtil.Companion.isFakeAppInLibrary(str2) && libraryStateHelper.loadFakeAppRecentActivityState(str2, -1L) < 0) {
                updateRecentActivity_BLOCKING(context, libraryStateHelper, str2, recentActivityByOrder);
            }
        }
    }

    private long getRecentActivityByOrder(long j, String str, Map<String, Integer> map) {
        if (map.get(str) != null) {
            return j - (r3.intValue() * 10);
        }
        return 0L;
    }

    private void updateRecentActivity_BLOCKING(Context context, LibraryStateHelper libraryStateHelper, String str, long j) {
        if (FakeAppUtil.Companion.isFakeAppInLibrary(str)) {
            libraryStateHelper.saveFakeAppState(str, libraryStateHelper.loadFakeAppIsUnseenState(str, false), j);
            return;
        }
        if (LibraryUtils.SYSTEM_APP_PACKAGE_NAMES.contains(str)) {
            libraryStateHelper.saveFakeAppState(str, libraryStateHelper.loadFakeAppIsUnseenState(str, false), j);
        }
        LibraryApiUtil.overrideRecentActivty_BLOCKING(context, str, j);
    }
}

package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.LibrarySortFilterDefaultsUtil;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryStateHelper {
    private static final String APP_MIGRATION_APPS_FOR_LATER_DOWNLOAD = "app_migration_apps_for_later_download";
    private static final String APP_MIGRATION_DIALOG_ACTED = "app_migration_dialog_acted";
    private static final String APP_MIGRATION_DIALOG_SHOWN = "app_migration_dialog_shown";
    private static final String BOOT_TIME_ID = "boot_time";
    private static final String HAS_SEEN_APP_LAB_WARNING_ID = "_has_seen_app_lab_warning";
    private static final String HMD_OFF_TIMESTAMP_ID = "hmd_off_timestamp";
    public static final long INACTIVITY_LIBRARY_STATE_RESET_THRESHOLD = 3600000;
    public static final long INACTIVITY_LIBRARY_STATE_RESET_THRESHOLD_AUTOMATION = 5000;
    private static final String IS_FIRST_TIME_FOR_UNPINNED_SYSTEM_APPS = "is_first_time_for_unpinned_system_apps";
    private static final String IS_FIRST_TIME_ID = "is_first_time_v2";
    private static final String IS_UNSEEN_ID = "_is_unseen";
    private static final String PLATFORM_STATE_ID = "platform_state";
    public static final String RECENT_ACTIVITY_ID = "_recent_activity";
    private static final String SCROLL_POSITION_STATE_ID = "scroll_position_state";
    private static final String TAG = LoggingUtil.tag(LibraryStateHelper.class);
    private final List<AppListener> mAppListeners = new ArrayList();
    private final LibrarySortFilterDefaultsUtil mLibrarySortFilterDefaultsUtil;

    @Nullable
    private SharedPreferences.OnSharedPreferenceChangeListener mOnSharedPreferenceChangeListener;
    private final SharedPreferences mSharedPreferences;

    public interface AppListener {

        /* renamed from: com.oculus.panelapp.library.utils.LibraryStateHelper$AppListener$-CC, reason: invalid class name */
        public final /* synthetic */ class CC {
            public static void $default$onFiltersChanged(AppListener appListener) {
            }
        }

        void onAppChanged(String str);

        void onFiltersChanged();
    }

    public LibraryStateHelper(Context context) {
        this.mSharedPreferences = getSharedPreferences(context);
        this.mLibrarySortFilterDefaultsUtil = new LibrarySortFilterDefaultsUtil(context, this.mSharedPreferences);
    }

    public boolean loadFakeAppIsUnseenState(String str, boolean z) {
        String str2 = str + IS_UNSEEN_ID;
        if (this.mSharedPreferences.contains(str2)) {
            return this.mSharedPreferences.getBoolean(str2, z);
        }
        boolean isUnseenInitialValue = getIsUnseenInitialValue(str);
        this.mSharedPreferences.edit().putBoolean(str2, isUnseenInitialValue).apply();
        Log.d(TAG, String.format("Creating state record for %s, %b", str2, Boolean.valueOf(isUnseenInitialValue)));
        return isUnseenInitialValue;
    }

    public boolean loadHasSeenAppLabWarningState(String str, boolean z) {
        String str2 = str + HAS_SEEN_APP_LAB_WARNING_ID;
        if (this.mSharedPreferences.contains(str2)) {
            return this.mSharedPreferences.getBoolean(str2, z);
        }
        this.mSharedPreferences.edit().putBoolean(str2, false).apply();
        Log.d(TAG, String.format("Creating state record for %s, %b", str2, false));
        return false;
    }

    public long loadFakeAppRecentActivityState(String str, long j) {
        String str2 = str + RECENT_ACTIVITY_ID;
        if (this.mSharedPreferences.contains(str2)) {
            return this.mSharedPreferences.getLong(str2, j);
        }
        this.mSharedPreferences.edit().putLong(str2, j).apply();
        Log.d(TAG, String.format("Creating state record for %s, %d", str2, Long.valueOf(j)));
        return j;
    }

    public void saveFakeAppState(String str, boolean z, long j) {
        this.mSharedPreferences.edit().putBoolean(str + IS_UNSEEN_ID, z).putLong(str + RECENT_ACTIVITY_ID, j).apply();
        Log.d(TAG, String.format("Updating state record for %s: isUnseen %b, recentActivity %d", str, Boolean.valueOf(z), Long.valueOf(j)));
    }

    public void saveHasSeenAppLabWarningState(String str, boolean z) {
        this.mSharedPreferences.edit().putBoolean(str + HAS_SEEN_APP_LAB_WARNING_ID, z).apply();
        Log.d(TAG, String.format("Updating state record for %s: hasSeen %b", str, Boolean.valueOf(z)));
    }

    public LibrarySortFilterDefaultsUtil getLibrarySortFilterDefaultsUtil() {
        return this.mLibrarySortFilterDefaultsUtil;
    }

    public void resetDefaultSessionDropdownsState() {
        saveSessionDropdownState(LibraryPlatform.ANDROID_6DOF, this.mLibrarySortFilterDefaultsUtil.getDefaultLibrarySorter(), this.mLibrarySortFilterDefaultsUtil.getDefaultLibraryFilter());
    }

    public void saveSessionDropdownState(@Nullable LibraryPlatform libraryPlatform, @Nullable LibrarySorter librarySorter, @Nullable LibraryFilter libraryFilter) {
        int id;
        int id2;
        SharedPreferences.Editor editorEdit = this.mSharedPreferences.edit();
        if (libraryPlatform == null) {
            libraryPlatform = LibraryPlatform.getDefault();
        }
        SharedPreferences.Editor editorPutInt = editorEdit.putInt(PLATFORM_STATE_ID, libraryPlatform.getId());
        if (librarySorter == null) {
            id = this.mLibrarySortFilterDefaultsUtil.getDefaultLibrarySorter().getId();
        } else {
            id = librarySorter.getId();
        }
        SharedPreferences.Editor editorPutInt2 = editorPutInt.putInt(LibrarySortFilterDefaultsUtil.SORTER_STATE_ID, id);
        if (libraryFilter == null) {
            id2 = this.mLibrarySortFilterDefaultsUtil.getDefaultLibraryFilter().getId();
        } else {
            id2 = libraryFilter.getId();
        }
        editorPutInt2.putInt(LibrarySortFilterDefaultsUtil.FILTER_STATE_ID, id2).apply();
    }

    public void saveDefaultDropdownState(@Nullable LibraryPlatform libraryPlatform, @Nullable LibrarySorter librarySorter, @Nullable LibraryFilter libraryFilter) {
        if (libraryPlatform != null) {
            this.mLibrarySortFilterDefaultsUtil.setDefaultLibraryPlatform(libraryPlatform);
        }
        if (librarySorter != null) {
            this.mLibrarySortFilterDefaultsUtil.setDefaultLibrarySorter(librarySorter);
        }
        if (libraryFilter != null) {
            this.mLibrarySortFilterDefaultsUtil.setDefaultLibraryFilter(libraryFilter);
        }
    }

    public LibraryPlatform loadLastPlatformState() {
        LibraryPlatform libraryPlatformValueOf = LibraryPlatform.valueOf(this.mSharedPreferences.getInt(PLATFORM_STATE_ID, LibraryPlatform.getDefault().getId()));
        return libraryPlatformValueOf == null ? LibraryPlatform.getDefault() : libraryPlatformValueOf;
    }

    public LibrarySorter loadLastSorterState() {
        LibrarySorter librarySorterValueOf = LibrarySorter.valueOf(this.mSharedPreferences.getInt(LibrarySortFilterDefaultsUtil.SORTER_STATE_ID, this.mLibrarySortFilterDefaultsUtil.getDefaultLibrarySorter().getId()));
        return librarySorterValueOf == null ? this.mLibrarySortFilterDefaultsUtil.getDefaultLibrarySorter() : librarySorterValueOf;
    }

    public LibraryFilter loadLastFilterState() {
        LibraryFilter libraryFilterValueOf = LibraryFilter.valueOf(this.mSharedPreferences.getInt(LibrarySortFilterDefaultsUtil.FILTER_STATE_ID, this.mLibrarySortFilterDefaultsUtil.getDefaultLibraryFilter().getId()));
        return libraryFilterValueOf == null ? this.mLibrarySortFilterDefaultsUtil.getDefaultLibraryFilter() : libraryFilterValueOf;
    }

    public LibraryPlatform loadSavedPlatformState() {
        return this.mLibrarySortFilterDefaultsUtil.getDefaultLibraryPlatform();
    }

    public LibrarySorter loadSavedSorterState() {
        return this.mLibrarySortFilterDefaultsUtil.getDefaultLibrarySorter();
    }

    public LibraryFilter loadSavedFilterState() {
        return this.mLibrarySortFilterDefaultsUtil.getDefaultLibraryFilter();
    }

    public void saveDefaultScrollPositionState() {
        saveScrollPositionState(0);
    }

    public void saveScrollPositionState(int i) {
        Log.d(TAG, String.format("Storing scroll position: %d", Integer.valueOf(i)));
        this.mSharedPreferences.edit().putInt(SCROLL_POSITION_STATE_ID, i).apply();
    }

    public int loadScrollPositionState() {
        return this.mSharedPreferences.getInt(SCROLL_POSITION_STATE_ID, -1);
    }

    public void saveBootTime(long j) {
        this.mSharedPreferences.edit().putLong(BOOT_TIME_ID, j).apply();
    }

    public long loadBootTime() {
        return this.mSharedPreferences.getLong(BOOT_TIME_ID, 0L);
    }

    public void markIsFirstTimeAsFalse() {
        if (this.mSharedPreferences.getBoolean(IS_FIRST_TIME_ID, true)) {
            this.mSharedPreferences.edit().putBoolean(IS_FIRST_TIME_ID, false).apply();
        }
    }

    public boolean loadIsFirstTimeForUnpinnedSystemApps() {
        if (!this.mSharedPreferences.getBoolean(IS_FIRST_TIME_FOR_UNPINNED_SYSTEM_APPS, true)) {
            return false;
        }
        this.mSharedPreferences.edit().putBoolean(IS_FIRST_TIME_FOR_UNPINNED_SYSTEM_APPS, false).apply();
        return true;
    }

    private boolean getIsUnseenInitialValue(String str) {
        return (str.equals(FakeAppUtil.FIT_AND_FOCUS_ENTITLEMENT_PACKAGE_NAME) || str.equals(FakeAppUtil.HANDS_TUTORIAL_ENTITLEMENT_PACKAGE_NAME)) ? false : true;
    }

    public boolean loadAppMigrationDialogShownState() {
        return this.mSharedPreferences.getBoolean(APP_MIGRATION_DIALOG_SHOWN, false);
    }

    public void saveAppMigrationDialogShownState() {
        this.mSharedPreferences.edit().putBoolean(APP_MIGRATION_DIALOG_SHOWN, true).apply();
    }

    public boolean loadAppMigrationDialogActionState() {
        return this.mSharedPreferences.getBoolean(APP_MIGRATION_DIALOG_ACTED, false);
    }

    public void saveAppMigrationDialogActedState() {
        this.mSharedPreferences.edit().putBoolean(APP_MIGRATION_DIALOG_ACTED, true).apply();
    }

    public boolean isAppMigrationDialogBlocked() {
        boolean zContains = this.mSharedPreferences.contains("hands_guide_entitlement_is_unseen");
        String str = TAG;
        Object[] objArr = new Object[1];
        objArr[0] = zContains ? "is" : "is not";
        Log.d(str, String.format("App Migration Dialog %s blocked.", objArr));
        return zContains;
    }

    public void saveMigrationAppsForLaterDownload(List<String> list) {
        this.mSharedPreferences.edit().putStringSet(APP_MIGRATION_APPS_FOR_LATER_DOWNLOAD, new HashSet(list)).apply();
    }

    public boolean hasMigrationAppsForLaterDownload() {
        return this.mSharedPreferences.contains(APP_MIGRATION_APPS_FOR_LATER_DOWNLOAD);
    }

    @Nullable
    public List<String> loadMigrationAppsForLaterDownload() {
        if (this.mSharedPreferences.contains(APP_MIGRATION_APPS_FOR_LATER_DOWNLOAD)) {
            ArrayList arrayList = new ArrayList();
            Set<String> stringSet = this.mSharedPreferences.getStringSet(APP_MIGRATION_APPS_FOR_LATER_DOWNLOAD, null);
            if (stringSet != null) {
                arrayList.addAll(stringSet);
                this.mSharedPreferences.edit().remove(APP_MIGRATION_APPS_FOR_LATER_DOWNLOAD).apply();
                return arrayList;
            }
        }
        return null;
    }

    public void registerAppListener(AppListener appListener) {
        if (this.mOnSharedPreferenceChangeListener == null) {
            this.mOnSharedPreferenceChangeListener = new SharedPreferences.OnSharedPreferenceChangeListener() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryStateHelper$Y9YsIXyHMl80E7ukx_qUzZvVjCQ
                @Override // android.content.SharedPreferences.OnSharedPreferenceChangeListener
                public final void onSharedPreferenceChanged(SharedPreferences sharedPreferences, String str) {
                    this.f$0.onSharedPreferenceChanged(sharedPreferences, str);
                }
            };
            this.mSharedPreferences.registerOnSharedPreferenceChangeListener(this.mOnSharedPreferenceChangeListener);
        }
        this.mAppListeners.add(appListener);
    }

    public void unregisterAppListener(AppListener appListener) {
        SharedPreferences.OnSharedPreferenceChangeListener onSharedPreferenceChangeListener;
        this.mAppListeners.remove(appListener);
        if (this.mAppListeners.size() != 0 || (onSharedPreferenceChangeListener = this.mOnSharedPreferenceChangeListener) == null) {
            return;
        }
        this.mSharedPreferences.unregisterOnSharedPreferenceChangeListener(onSharedPreferenceChangeListener);
        this.mOnSharedPreferenceChangeListener = null;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onSharedPreferenceChanged(SharedPreferences sharedPreferences, final String str) {
        for (final AppListener appListener : this.mAppListeners) {
            if (LibrarySortFilterDefaultsUtil.FILTER_UPDATE_KEYS.contains(str)) {
                this.mLibrarySortFilterDefaultsUtil.resetSorterAndFilter();
            }
            UiThreadExecutor.getInstance().execute(new Runnable() { // from class: com.oculus.panelapp.library.utils.-$$Lambda$LibraryStateHelper$QXwN_nt1k9Lyh1H_M7UC6nqYgJ0
                @Override // java.lang.Runnable
                public final void run() {
                    LibraryStateHelper.lambda$onSharedPreferenceChanged$0(str, appListener);
                }
            });
        }
    }

    static /* synthetic */ void lambda$onSharedPreferenceChanged$0(String str, AppListener appListener) {
        Log.d(TAG, "Share preference changed: " + str);
        if (str.indexOf(RECENT_ACTIVITY_ID) >= 0) {
            String strReplace = str.replace(RECENT_ACTIVITY_ID, "");
            Log.d(TAG, "Share preference changed recent activity " + strReplace);
            appListener.onAppChanged(strReplace);
        }
        if (LibrarySortFilterDefaultsUtil.FILTER_UPDATE_KEYS.contains(str)) {
            appListener.onFiltersChanged();
        }
    }

    public static SharedPreferences getSharedPreferences(Context context) {
        return LibraryUtils.loadSharedPreferences(context);
    }

    public static void saveHMDOffTimestamp(Context context, long j) {
        getSharedPreferences(context).edit().putLong(HMD_OFF_TIMESTAMP_ID, j).apply();
    }

    public static long loadHMDOffTimestamp(Context context) {
        return getSharedPreferences(context).getLong(HMD_OFF_TIMESTAMP_ID, 0L);
    }

    public static LibraryFilter loadLastFilterState(Context context) {
        SharedPreferences sharedPreferences = getSharedPreferences(context);
        LibrarySortFilterDefaultsUtil librarySortFilterDefaultsUtil = new LibrarySortFilterDefaultsUtil(context, sharedPreferences);
        LibraryFilter libraryFilterValueOf = LibraryFilter.valueOf(sharedPreferences.getInt(LibrarySortFilterDefaultsUtil.FILTER_STATE_ID, librarySortFilterDefaultsUtil.getDefaultLibraryFilter().getId()));
        return libraryFilterValueOf == null ? librarySortFilterDefaultsUtil.getDefaultLibraryFilter() : libraryFilterValueOf;
    }

    public static void saveDefaultDropdownState(Context context) {
        SharedPreferences sharedPreferences = getSharedPreferences(context);
        LibrarySortFilterDefaultsUtil librarySortFilterDefaultsUtil = new LibrarySortFilterDefaultsUtil(context, sharedPreferences);
        sharedPreferences.edit().putInt(PLATFORM_STATE_ID, LibraryPlatform.getDefault().getId()).putInt(LibrarySortFilterDefaultsUtil.SORTER_STATE_ID, librarySortFilterDefaultsUtil.getDefaultLibrarySorter().getId()).putInt(LibrarySortFilterDefaultsUtil.FILTER_STATE_ID, librarySortFilterDefaultsUtil.getDefaultLibraryFilter().getId()).apply();
    }

    public static void handleMountStateChanged(Context context, boolean z) {
        if (z) {
            long jCurrentTimeMillis = System.currentTimeMillis() - loadHMDOffTimestamp(context);
            if (loadLastFilterState(context) != LibraryFilter.UNKNOWN_SOURCES) {
                if (jCurrentTimeMillis > INACTIVITY_LIBRARY_STATE_RESET_THRESHOLD) {
                    saveDefaultDropdownState(context);
                    saveDefaultScrollPositionState(context);
                    new LibraryLogger(context, null).logLibraryStateReset(LibraryLogger.STATE_RESET_REASON_HMD_INACTIVITY);
                }
                HmdInactivityUtil.onHmdInactivityEnd(jCurrentTimeMillis);
                return;
            }
            return;
        }
        saveHMDOffTimestamp(context, System.currentTimeMillis());
    }

    public static void saveDefaultScrollPositionState(Context context) {
        getSharedPreferences(context).edit().putInt(SCROLL_POSITION_STATE_ID, 0).apply();
    }
}

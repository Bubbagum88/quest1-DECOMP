package com.oculus.vrshell.util;

import android.content.Context;
import android.content.SharedPreferences;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.LibraryPlatform;
import com.oculus.tablet.library.common.models.LibrarySorter;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibrarySortFilterDefaultsUtil {
    public static final String FILTER_STATE_ID = "filter_state";
    public static final String PLATFORM_STATE_ID_DEFAULT = "platform_state_default";
    public static final String SORTER_STATE_ID = "sort_state";
    private final SharedPreferences mSharedPreferences;
    private final boolean shouldUseLibraryDefaults;
    public static final String SORTER_STATE_ID_DEFAULT = "sort_state_default";
    public static final String FILTER_STATE_ID_DEFAULT = "filter_state_default";
    public static final Set<String> FILTER_UPDATE_KEYS = new HashSet(Arrays.asList(SORTER_STATE_ID_DEFAULT, FILTER_STATE_ID_DEFAULT));

    public LibrarySortFilterDefaultsUtil(Context context) {
        this(context, FakeAppUtil.Companion.getSharedPreferences(context));
    }

    public LibrarySortFilterDefaultsUtil(Context context, SharedPreferences sharedPreferences) {
        this.mSharedPreferences = sharedPreferences;
        this.shouldUseLibraryDefaults = DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.SETTINGS_APP_LIBRARY_SECTION) || DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.OCULUS_SYSTEMUX_LIBRARY_FILTER_VIEW);
    }

    public void setDefaultLibraryFilter(LibraryFilter libraryFilter) {
        resetFilter(this.mSharedPreferences);
        this.mSharedPreferences.edit().putInt(FILTER_STATE_ID_DEFAULT, libraryFilter.getId()).apply();
    }

    public void setDefaultLibraryFilter(Integer num) {
        setDefaultLibraryFilter(LibraryFilter.valueOfOrDefault(num.intValue()));
    }

    public void setDefaultLibrarySorter(LibrarySorter librarySorter) {
        resetSorter(this.mSharedPreferences);
        this.mSharedPreferences.edit().putInt(SORTER_STATE_ID_DEFAULT, librarySorter.getId()).apply();
    }

    public void setDefaultLibrarySorter(Integer num) {
        setDefaultLibrarySorter(LibrarySorter.valueOfOrDefault(num.intValue()));
    }

    public void setDefaultLibraryPlatform(LibraryPlatform libraryPlatform) {
        this.mSharedPreferences.edit().putInt(PLATFORM_STATE_ID_DEFAULT, libraryPlatform.getId()).apply();
    }

    public LibraryPlatform getDefaultLibraryPlatform() {
        LibraryPlatform libraryPlatformValueOf = LibraryPlatform.valueOf(this.mSharedPreferences.getInt(PLATFORM_STATE_ID_DEFAULT, LibraryPlatform.getDefault().getId()));
        return libraryPlatformValueOf == null ? LibraryPlatform.getDefault() : libraryPlatformValueOf;
    }

    public LibraryFilter getDefaultLibraryFilter() {
        if (!this.shouldUseLibraryDefaults) {
            return LibraryFilter.getDefault();
        }
        LibraryFilter libraryFilterValueOf = LibraryFilter.valueOf(this.mSharedPreferences.getInt(FILTER_STATE_ID_DEFAULT, LibraryFilter.getDefault().getId()));
        return libraryFilterValueOf == null ? LibraryFilter.getDefault() : libraryFilterValueOf;
    }

    public LibrarySorter getDefaultLibrarySorter() {
        if (!this.shouldUseLibraryDefaults) {
            return LibrarySorter.getDefault();
        }
        LibrarySorter librarySorterValueOf = LibrarySorter.valueOf(this.mSharedPreferences.getInt(SORTER_STATE_ID_DEFAULT, LibrarySorter.getDefault().getId()));
        return librarySorterValueOf == null ? LibrarySorter.getDefault() : librarySorterValueOf;
    }

    public void clearLibraryFilter() {
        this.mSharedPreferences.edit().remove(FILTER_STATE_ID_DEFAULT).apply();
    }

    public void clearLibrarySorter() {
        this.mSharedPreferences.edit().remove(SORTER_STATE_ID_DEFAULT).apply();
    }

    public LibrarySorter resetAndGetDefaultLibrarySorter() {
        resetSorter(this.mSharedPreferences);
        return getDefaultLibrarySorter();
    }

    public LibraryFilter resetAndGetDefaultLibraryFilter() {
        resetFilter(this.mSharedPreferences);
        return getDefaultLibraryFilter();
    }

    public void resetSorterAndFilter() {
        this.mSharedPreferences.edit().remove(SORTER_STATE_ID).remove(FILTER_STATE_ID).apply();
    }

    public static void resetSorter(SharedPreferences sharedPreferences) {
        sharedPreferences.edit().remove(SORTER_STATE_ID).apply();
    }

    public static void resetFilter(SharedPreferences sharedPreferences) {
        sharedPreferences.edit().remove(FILTER_STATE_ID).apply();
    }

    public void clearAll() {
        resetSorter(this.mSharedPreferences);
        resetFilter(this.mSharedPreferences);
        this.mSharedPreferences.edit().remove(SORTER_STATE_ID_DEFAULT).remove(FILTER_STATE_ID_DEFAULT).apply();
    }
}

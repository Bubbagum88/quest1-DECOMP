package com.oculus.tablet.library.common.models;

import android.content.Context;
import android.util.SparseArray;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.R;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum LibraryFilter {
    ALL(0, R.string.anytime_tablet_library_filter_all, false),
    OCULUS_APPS(1, R.string.anytime_tablet_library_filter_oculus_apps, false),
    INSTALLED(2, R.string.anytime_tablet_library_filter_installed, false),
    UPDATES(3, R.string.anytime_tablet_library_filter_updates, false),
    NOT_INSTALLED(4, R.string.anytime_tablet_library_filter_not_installed, false),
    DEMOS(5, R.string.anytime_tablet_library_filter_demos, false),
    TUTORIALS(6, R.string.anytime_tablet_library_filter_tutorials, false),
    SHARED(7, R.string.anytime_tablet_library_filter_shared, false),
    UNKNOWN_SOURCES(8, R.string.anytime_tablet_library_filter_unknown_sources, true),
    INSTALLED_PROTOTYPES(9, R.string.anytime_tablet_library_filter_installed_prototypes, false),
    PROTOTYPES(10, R.string.anytime_tablet_library_filter_prototypes, false),
    COMPANY_MANAGED(11, R.string.anytime_tablet_library_filter_company_managed, false);

    private final int mId;
    private final boolean mShouldAlert;
    private final int mStringId;
    private static final Map<LibraryFilter, Boolean> LIBRARY_FILTER_ALERT_MAP = new HashMap();
    private static final SparseArray<LibraryFilter> LIBRARY_FILTER = new SparseArray<>();

    static {
        for (LibraryFilter libraryFilter : values()) {
            LIBRARY_FILTER_ALERT_MAP.put(libraryFilter, Boolean.valueOf(libraryFilter.getShouldAlert()));
            LIBRARY_FILTER.put(libraryFilter.getId(), libraryFilter);
        }
    }

    LibraryFilter(int i, @StringRes int i2, boolean z) {
        this.mId = i;
        this.mStringId = i2;
        this.mShouldAlert = z;
    }

    public int getId() {
        return this.mId;
    }

    public boolean getShouldAlert() {
        return this.mShouldAlert;
    }

    @StringRes
    public int getStringId() {
        return this.mStringId;
    }

    public String getLocalizedString(Context context) {
        return context.getResources().getString(getStringId());
    }

    public static Map<LibraryFilter, Boolean> getAlertMap() {
        return LIBRARY_FILTER_ALERT_MAP;
    }

    public static LibraryFilter getDefault() {
        return ALL;
    }

    @Nullable
    public static LibraryFilter valueOf(int i) {
        return LIBRARY_FILTER.get(i);
    }

    public static LibraryFilter valueOfOrDefault(int i) {
        return LIBRARY_FILTER.get(i) == null ? getDefault() : LIBRARY_FILTER.get(i);
    }
}

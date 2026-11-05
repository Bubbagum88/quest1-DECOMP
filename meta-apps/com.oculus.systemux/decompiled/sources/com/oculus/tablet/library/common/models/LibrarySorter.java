package com.oculus.tablet.library.common.models;

import android.content.Context;
import android.util.SparseArray;
import androidx.annotation.StringRes;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.R;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum LibrarySorter {
    MOST_RECENT(0, R.string.anytime_tablet_library_sorter_most_recent),
    LEAST_RECENT(1, R.string.anytime_tablet_library_sorter_least_recent),
    A_TO_Z(2, R.string.anytime_tablet_library_sorter_a_to_z),
    Z_TO_A(3, R.string.anytime_tablet_library_sorter_z_to_a);

    private final int mId;

    @StringRes
    private final int mStringId;
    public static Set<LibrarySorter> UNUSED_SORTS = new HashSet(Arrays.asList(LEAST_RECENT));
    private static final Map<LibrarySorter, Integer> LIBRARY_SORTER_MAP = new HashMap();
    private static final SparseArray<LibrarySorter> LIBRARY_SORTER = new SparseArray<>();

    static {
        for (LibrarySorter librarySorter : values()) {
            LIBRARY_SORTER_MAP.put(librarySorter, Integer.valueOf(librarySorter.getStringId()));
            LIBRARY_SORTER.put(librarySorter.getId(), librarySorter);
        }
    }

    LibrarySorter(int i, @StringRes int i2) {
        this.mId = i;
        this.mStringId = i2;
    }

    public int getId() {
        return this.mId;
    }

    @StringRes
    public int getStringId() {
        return this.mStringId;
    }

    public String getLocalizedString(Context context) {
        return context.getString(this.mStringId);
    }

    public static Map<LibrarySorter, Integer> getLabelMap() {
        return LIBRARY_SORTER_MAP;
    }

    public static LibrarySorter getDefault() {
        return MOST_RECENT;
    }

    @Nullable
    public static LibrarySorter valueOf(int i) {
        return LIBRARY_SORTER.get(i);
    }

    public static LibrarySorter valueOfOrDefault(int i) {
        return LIBRARY_SORTER.get(i) == null ? getDefault() : LIBRARY_SORTER.get(i);
    }
}

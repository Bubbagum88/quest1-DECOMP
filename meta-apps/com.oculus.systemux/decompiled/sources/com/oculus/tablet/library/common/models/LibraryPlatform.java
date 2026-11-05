package com.oculus.tablet.library.common.models;

import android.content.Context;
import android.util.SparseArray;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.R;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum LibraryPlatform {
    ANDROID_6DOF(0, R.string.anytime_tablet_library_platform_android_6dof, R.drawable.quest_headset),
    ANDROID_3DOF(1, R.string.anytime_tablet_library_platform_android_3dof, R.drawable.go_headset);

    private final int mIconId;
    private final int mId;
    private final int mStringId;
    private static final Map<LibraryPlatform, Integer> LIBRARY_PLATFORM_LABEL_MAP = new HashMap();
    private static final Map<LibraryPlatform, Integer> LIBRARY_PLATFORM_ICON_MAP = new HashMap();
    private static final Map<LibraryPlatform, Boolean> LIBRARY_PLATFORM_FULL_COLOR_ICON_MAP = new HashMap();
    private static final SparseArray<LibraryPlatform> LIBRARY_PLATFORM = new SparseArray<>();

    static {
        for (LibraryPlatform libraryPlatform : values()) {
            LIBRARY_PLATFORM_LABEL_MAP.put(libraryPlatform, Integer.valueOf(libraryPlatform.getStringId()));
            LIBRARY_PLATFORM_ICON_MAP.put(libraryPlatform, Integer.valueOf(libraryPlatform.getIconId()));
            LIBRARY_PLATFORM_FULL_COLOR_ICON_MAP.put(libraryPlatform, true);
            LIBRARY_PLATFORM.put(libraryPlatform.getId(), libraryPlatform);
        }
    }

    LibraryPlatform(int i, int i2, int i3) {
        this.mId = i;
        this.mStringId = i2;
        this.mIconId = i3;
    }

    public int getId() {
        return this.mId;
    }

    public int getStringId() {
        return this.mStringId;
    }

    public int getIconId() {
        return this.mIconId;
    }

    public String getLocalizedString(Context context) {
        return context.getString(this.mStringId);
    }

    public static Map<LibraryPlatform, Integer> getLabelMap() {
        return LIBRARY_PLATFORM_LABEL_MAP;
    }

    public static Map<LibraryPlatform, Integer> getIconMap() {
        return LIBRARY_PLATFORM_ICON_MAP;
    }

    public static Map<LibraryPlatform, Boolean> getFullColorIconMap() {
        return LIBRARY_PLATFORM_FULL_COLOR_ICON_MAP;
    }

    public static LibraryPlatform getDefault() {
        return ANDROID_6DOF;
    }

    @Nullable
    public static LibraryPlatform valueOf(int i) {
        return LIBRARY_PLATFORM.get(i);
    }
}

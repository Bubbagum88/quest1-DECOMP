package com.oculus.panelapp.quicksettings.util;

import android.util.Log;
import android.util.Pair;
import com.oculus.os.PreferencesManager;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: FitnessTrackerSettingUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class FitnessTrackerSettingUtil {

    @NotNull
    public static final String BOTTOM_POSITION = "bottom";

    @NotNull
    private static final String DEFAULT_POSITION_KEY = "default";

    @NotNull
    private static final String PREF_STORE_OVERLAY_POSITION = "fitness_tracking_overlay_position";

    @NotNull
    public static final String TOP_POSITION = "top";

    @NotNull
    public static final FitnessTrackerSettingUtil INSTANCE = new FitnessTrackerSettingUtil();
    private static final String TAG = FitnessTrackerSettingUtil.class.getSimpleName();

    private FitnessTrackerSettingUtil() {
    }

    @JvmStatic
    @Nullable
    public static final String getOverlayPosition(@NotNull PreferencesManager preferencesManager) {
        Intrinsics.checkNotNullParameter(preferencesManager, "preferencesManager");
        Pair string = preferencesManager.getString(PREF_STORE_OVERLAY_POSITION);
        Object obj = string.first;
        Intrinsics.checkNotNullExpressionValue(obj, "positionResult.first");
        String str = ((Boolean) obj).booleanValue() ? (String) string.second : null;
        if (str != null) {
            if (!(str.length() == 0)) {
                try {
                    String string2 = new JSONObject(str).getString("default");
                    Intrinsics.checkNotNullExpressionValue(string2, "data.getString(DEFAULT_POSITION_KEY)");
                    return string2;
                } catch (JSONException e) {
                    Log.e(TAG, "Error parsing fitness overlay position setting", e);
                    return "";
                }
            }
        }
        return null;
    }
}

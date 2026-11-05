package com.oculus.panelapp.controlbar;

import androidx.annotation.DrawableRes;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogsManager;
import java.util.HashMap;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ControlBarIcon {
    BACK("back", Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_arrow_left_filled_48)),
    INFO("info", Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_info_filled_48)),
    NEXT(TutorialDialogsManager.NEXT_ACTION, Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_arrow_right_filled_48)),
    REFRESH("refresh", Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_refresh_filled_48)),
    SETTINGS("settings", Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_settings_filled_48)),
    CAST_TO_IMMERSIVE("cast_immersive", Integer.valueOf(R.drawable.cast_to_immersive)),
    CAST_TO_THEATER(Action.CAST_TO_THEATER_ACTION, Integer.valueOf(R.drawable.cast_to_theater)),
    STOP("stop", Integer.valueOf(com.oculus.common.ocui.R.drawable.oc_icon_stop_filled_24));

    private static final Map<String, Integer> CONTROL_BAR_ICONS_MAP = new HashMap();

    @VisibleForTesting
    public static final String CONTROL_BAR_SYSTEM_ICON = "systemIcon";

    @DrawableRes
    private final Integer mIconId;
    private final String mString;

    static {
        for (ControlBarIcon controlBarIcon : values()) {
            CONTROL_BAR_ICONS_MAP.put(controlBarIcon.mString, Integer.valueOf(controlBarIcon.getIconId()));
        }
    }

    ControlBarIcon(String str, Integer num) {
        this.mString = str;
        this.mIconId = num;
    }

    @DrawableRes
    public static int getIconOrDefaultFromString(String str) {
        if (CONTROL_BAR_ICONS_MAP.containsKey(str)) {
            return CONTROL_BAR_ICONS_MAP.get(str).intValue();
        }
        return getDefaultIcon().getIconId();
    }

    @DrawableRes
    public static int fromJson(JSONObject jSONObject) throws JSONException {
        return getIconOrDefaultFromString(jSONObject.getString(CONTROL_BAR_SYSTEM_ICON));
    }

    @DrawableRes
    @VisibleForTesting
    public int getIconId() {
        return this.mIconId.intValue();
    }

    @VisibleForTesting
    public String getString() {
        return this.mString;
    }

    private static ControlBarIcon getDefaultIcon() {
        return INFO;
    }
}

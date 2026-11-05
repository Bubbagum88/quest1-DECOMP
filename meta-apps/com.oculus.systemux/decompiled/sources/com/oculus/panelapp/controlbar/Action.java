package com.oculus.panelapp.controlbar;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Action {
    public static final String BACK_ACTION = "back";
    public static final String CAST_GO_TO_CONTENT = "cast_content";
    public static final String CAST_MENU_ACTION = "cast_menu";
    public static final String CAST_STOP = "cast_stop";
    public static final String CAST_TO_THEATER_ACTION = "cast_to_theater";
    public static final String CLOSE_ACTION = "close";
    public static final String CONTROL_BAR_ACTION = "action";
    public static final String CONTROL_BAR_AUTO_CLOSE = "autoClose";
    public static final String CONTROL_BAR_RIGHT_POSITION_DIP = "rightPositionDip";

    @VisibleForTesting
    public static final boolean DEFAULT_AUTO_CLOSE_VALUE = true;
    public static final String MINIMIZE_ACTION = "minimize";
    public static final String OVERFLOW_ACTION = "overflow";
    public static final String PIN = "pin";
    public static final float POSITION_UNDEFINED = -1.0f;
    private final String mActionName;
    private final ControlBarActionType mActionType;
    private final boolean mAutoClose;
    private final float mRightPositionDip;

    public Action(ControlBarActionType controlBarActionType, String str, boolean z) {
        this.mActionType = controlBarActionType;
        this.mActionName = str;
        this.mAutoClose = z;
        this.mRightPositionDip = -1.0f;
    }

    public Action(ControlBarActionType controlBarActionType, String str, boolean z, float f) {
        this.mActionType = controlBarActionType;
        this.mActionName = str;
        this.mAutoClose = z;
        this.mRightPositionDip = f;
    }

    @Nullable
    public static Action fromJson(@Nullable JSONObject jSONObject) throws JSONException {
        if (jSONObject == null) {
            return null;
        }
        return new Action(ControlBarActionType.CUSTOM, jSONObject.getString("action"), jSONObject.optBoolean("autoClose", true), (float) jSONObject.optDouble(CONTROL_BAR_RIGHT_POSITION_DIP, -1.0d));
    }

    public ControlBarActionType getActionType() {
        return this.mActionType;
    }

    public String getActionName() {
        return this.mActionName;
    }

    public boolean getAutoClose() {
        return this.mAutoClose;
    }

    public float getRightPositionDip() {
        return this.mRightPositionDip;
    }
}

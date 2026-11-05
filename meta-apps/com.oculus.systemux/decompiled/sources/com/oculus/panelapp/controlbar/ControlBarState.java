package com.oculus.panelapp.controlbar;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.controlbar.controlbarmenu.ControlBarMenuItems;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarState {

    @VisibleForTesting
    public static final String CONTROL_BAR_CAST_STATE = "castState";

    @VisibleForTesting
    public static final String CONTROL_BAR_DISPLAY_NAME = "displayName";

    @VisibleForTesting
    public static final String CONTROL_BAR_OVERFLOW_MENU = "overflowMenu";

    @VisibleForTesting
    public static final String CONTROL_BAR_PIN_BUTTON_STATE = "pin";
    private final ControlBarMenuItems mControlBarMenuItems;
    private final String mDisplayName;

    @Nullable
    private final OverflowMenu mOverflowMenu;

    @Nullable
    private final PinButtonState mPinButtonState;

    public ControlBarState(String str, @Nullable OverflowMenu overflowMenu, ControlBarMenuItems controlBarMenuItems, @Nullable PinButtonState pinButtonState) {
        this.mDisplayName = str;
        this.mOverflowMenu = overflowMenu;
        this.mControlBarMenuItems = controlBarMenuItems;
        this.mPinButtonState = pinButtonState;
    }

    public static ControlBarState fromJson(JSONObject jSONObject) throws JSONException {
        return new ControlBarState(jSONObject.optString(CONTROL_BAR_DISPLAY_NAME), OverflowMenu.fromJson(jSONObject.optJSONObject(CONTROL_BAR_OVERFLOW_MENU)), ControlBarMenuItems.fromJson(jSONObject), PinButtonState.fromJson(jSONObject.optJSONObject("pin")));
    }

    public String getDisplayName() {
        return this.mDisplayName;
    }

    @Nullable
    public OverflowMenu getOverflowMenu() {
        return this.mOverflowMenu;
    }

    public ControlBarMenuItems getControlBarMenuItems() {
        return this.mControlBarMenuItems;
    }

    @Nullable
    public PinButtonState getPinButtonState() {
        return this.mPinButtonState;
    }
}

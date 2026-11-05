package com.oculus.panelapp.controlbar.controlbarmenu;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarMenuItems {

    @VisibleForTesting
    public static final String CONTROL_BAR_BACK_BUTTON = "back";

    @VisibleForTesting
    public static final String CONTROL_BAR_CAST_BUTTON = "cast";

    @VisibleForTesting
    public static final String CONTROL_BAR_CAST_STATE = "castState";

    @VisibleForTesting
    public static final String CONTROL_BAR_MENU = "controlBarMenu";

    @VisibleForTesting
    public static final String CONTROL_BAR_MENU_ITEMS = "controlBarMenuItems";

    @Nullable
    private BackButtonState mBackButtonState;

    @Nullable
    private CastButtonState mCastButtonState;

    static boolean shouldUseLegacyCastState(@Nullable CastButtonState castButtonState) {
        return castButtonState == null;
    }

    public ControlBarMenuItems(@Nullable CastButtonState castButtonState, @Nullable BackButtonState backButtonState) {
        this.mCastButtonState = castButtonState;
        this.mBackButtonState = backButtonState;
    }

    public ControlBarMenuItems() {
        this.mCastButtonState = null;
        this.mBackButtonState = null;
    }

    public static ControlBarMenuItems fromJson(@Nullable JSONObject jSONObject) throws JSONException {
        BackButtonState backButtonStateFromJson;
        JSONObject jSONObjectOptJSONObject;
        if (jSONObject == null) {
            return new ControlBarMenuItems();
        }
        JSONObject jSONObjectOptJSONObject2 = jSONObject.optJSONObject(CONTROL_BAR_MENU);
        CastButtonState castButtonStateFromJsonLegacy = null;
        if (jSONObjectOptJSONObject2 == null || (jSONObjectOptJSONObject = jSONObjectOptJSONObject2.optJSONObject(CONTROL_BAR_MENU_ITEMS)) == null) {
            backButtonStateFromJson = null;
        } else {
            castButtonStateFromJsonLegacy = CastButtonState.fromJson(jSONObjectOptJSONObject.optJSONObject(CONTROL_BAR_CAST_BUTTON));
            backButtonStateFromJson = BackButtonState.fromJson(jSONObjectOptJSONObject.optJSONObject("back"));
        }
        if (shouldUseLegacyCastState(castButtonStateFromJsonLegacy)) {
            castButtonStateFromJsonLegacy = CastButtonState.fromJsonLegacy(jSONObject.optJSONObject("castState"));
        }
        return new ControlBarMenuItems(castButtonStateFromJsonLegacy, backButtonStateFromJson);
    }

    @Nullable
    public CastButtonState getCastButtonState() {
        return this.mCastButtonState;
    }

    @Nullable
    public BackButtonState getBackButtonState() {
        return this.mBackButtonState;
    }
}

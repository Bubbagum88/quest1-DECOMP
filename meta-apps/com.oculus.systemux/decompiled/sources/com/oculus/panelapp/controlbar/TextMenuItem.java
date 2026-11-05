package com.oculus.panelapp.controlbar;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TextMenuItem {

    @VisibleForTesting
    public static final String CONTROL_BAR_BUTTON_ENABLED = "enabled";

    @VisibleForTesting
    public static final String CONTROL_BAR_ICON = "icon";

    @VisibleForTesting
    public static final String CONTROL_BAR_SUBTEXT = "subtext";

    @VisibleForTesting
    public static final String CONTROL_BAR_TEXT = "text";

    @VisibleForTesting
    public static final String CONTROL_BAR_THUMB_URL = "thumbUrl";

    @VisibleForTesting
    public static final boolean DEFAULT_ENABLED_VALUE = true;
    public static final int INVALID_RESOURCE = 0;
    private final Action mAction;
    private final boolean mEnabled;
    private final int mIcon;

    @Nullable
    private final String mImageUrl;
    private final String mSubtitle;
    private final String mTitle;

    public TextMenuItem(String str, String str2, int i, Action action, boolean z, @Nullable String str3) {
        this.mTitle = str;
        this.mSubtitle = str2;
        this.mIcon = i;
        this.mAction = action;
        this.mEnabled = z;
        this.mImageUrl = str3;
    }

    public static TextMenuItem fromJson(JSONObject jSONObject) throws JSONException {
        String string = jSONObject.getString("text");
        String strOptString = jSONObject.optString("subtext");
        String strOptString2 = jSONObject.optString("thumbUrl");
        int iFromJson = ControlBarIcon.fromJson(jSONObject.getJSONObject("icon"));
        Action actionFromJson = Action.fromJson(jSONObject);
        if (actionFromJson == null) {
            actionFromJson = new Action(ControlBarActionType.CUSTOM, "", true);
        }
        Action action = actionFromJson;
        boolean zOptBoolean = jSONObject.optBoolean("enabled", true);
        if (strOptString2.isEmpty()) {
            strOptString2 = null;
        }
        return new TextMenuItem(string, strOptString, iFromJson, action, zOptBoolean, strOptString2);
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getSubtitle() {
        return this.mSubtitle;
    }

    public int getIcon() {
        return this.mIcon;
    }

    public Action getControlBarAction() {
        return this.mAction;
    }

    public boolean getEnabled() {
        return this.mEnabled;
    }

    @Nullable
    public String getImageUrl() {
        return this.mImageUrl;
    }
}

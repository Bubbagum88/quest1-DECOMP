package com.oculus.panelapp.settings.util;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.CustomizationUtil;
import com.oculus.os.PreferencesManager;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FurnitureCustomization {
    private static final String TAG = LoggingUtil.tag(FurnitureCustomization.class);
    private String couch;
    private String desk;
    private String packageName;

    public FurnitureCustomization() {
        this.desk = "";
        this.couch = "";
        this.packageName = "";
    }

    public FurnitureCustomization(String str, String str2) {
        this.desk = str;
        this.couch = str2;
        this.packageName = "";
        String activeCustomizationJSON = CustomizationUtil.getActiveCustomizationJSON();
        if (activeCustomizationJSON.isEmpty()) {
            return;
        }
        try {
            String string = new JSONObject(activeCustomizationJSON).getString(CustomizationUtil.CUSTOMIZATION_KEY_PACKAGE_NAME);
            if (string.isEmpty()) {
                return;
            }
            this.packageName = string;
        } catch (JSONException e) {
            Log.w(TAG, "Unable to set packageName from existing environment_customization value", e);
        }
    }

    public FurnitureCustomization(String str, String str2, String str3) {
        this.desk = str;
        this.couch = str2;
        this.packageName = str3;
    }

    public void setDesk(String str) {
        this.desk = str;
    }

    public void setCouch(String str) {
        this.couch = str;
    }

    public void setPackageName(String str) {
        this.packageName = str;
    }

    public void apply() {
        new PreferencesManager().set(CustomizationUtil.ENVIRONMENT_CUSTOMIZATION, serialize());
    }

    private String serialize() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put(CustomizationUtil.CUSTOMIZATION_KEY_COUCH, this.couch);
            jSONObject.put(CustomizationUtil.CUSTOMIZATION_KEY_DESK, this.desk);
            jSONObject.put(CustomizationUtil.CUSTOMIZATION_KEY_PACKAGE_NAME, this.packageName);
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.e(TAG, "JSONException while creating Customization Preferences value", e);
            return "";
        }
    }
}

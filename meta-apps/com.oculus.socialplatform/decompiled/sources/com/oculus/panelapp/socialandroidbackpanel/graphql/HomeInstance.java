package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class HomeInstance {
    public static final String HOME_FIELDS = "id\nicon_image_for_deeplink_target_website {\nuri\n}\nlaunch_params_as_json_string\nvr_apps_for_deeplink_target {\npackage_name\n}\n";
    public static final String TAG = LoggingUtil.tag(HomeInstance.class);

    @Nullable
    public final String iconImageUri;
    public final String id;

    @Nullable
    public final String launchParamsAsJsonString;

    @Nullable
    public final String packageName;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v0 */
    /* JADX WARN: Type inference failed for: r4v3, types: [java.lang.String] */
    @Nullable
    public static HomeInstance fromJSONObject(JSONObject jSONObject) throws JSONException {
        HomeInstance homeInstance = 0;
        r4 = null;
        String str = null;
        try {
            String string = jSONObject.getString("id");
            JSONObject optJSONObject = jSONObject.optJSONObject("icon_image_for_deeplink_target_website");
            String optString = optJSONObject != null ? optJSONObject.optString("uri") : null;
            String optString2 = jSONObject.optString("launch_params_as_json_string");
            JSONArray optJSONArray = jSONObject.optJSONArray("vr_apps_for_deeplink_target");
            if (optJSONArray != null && optJSONArray.length() > 0) {
                homeInstance = optJSONArray.getJSONObject(0).optString("package_name");
                str = homeInstance;
            }
            return new HomeInstance(string, optString, optString2, str);
        } catch (JSONException e) {
            Log.e(TAG, "cannot parse HomeInstance from Json", e);
            return homeInstance;
        }
    }

    public HomeInstance(String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.id = str;
        this.iconImageUri = str2;
        this.launchParamsAsJsonString = str3;
        this.packageName = str4;
    }
}

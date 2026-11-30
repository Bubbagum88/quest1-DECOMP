package com.oculus.vrshell;

import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcelable;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class IntentParser {
    private static final String TAG = LoggingUtil.tag(IntentParser.class);
    private static final HashSet<String> restrictedKeys = new HashSet<>(Arrays.asList("intent_action", "intent_type"));
    private static final HashSet<String> protectedKeys = new HashSet<>(Arrays.asList("intent_data"));

    static String[] ToEnvironment(Intent intent) {
        return ToEnvironment(intent, new HashMap());
    }

    static String[] ToEnvironment(Intent intent, Map<String, String> map) {
        Set<String> setKeySet;
        String action = intent.getAction();
        if (!TextUtils.isEmpty(action)) {
            map.put("intent_action", action);
        }
        String type = intent.getType();
        if (!TextUtils.isEmpty(type)) {
            map.put("intent_type", type);
        }
        String intentDataString = NavigationRouter.getIntentDataString(intent);
        if (!TextUtils.isEmpty(intentDataString)) {
            map.put("intent_data", intentDataString);
        }
        Bundle extras = intent.getExtras();
        int i = 0;
        if (extras != null && (setKeySet = extras.keySet()) != null) {
            for (String str : setKeySet) {
                if (restrictedKeys.contains(str) || (protectedKeys.contains(str) && map.containsKey(str))) {
                    Log.w(TAG, String.format("Got intent with extra attempting to overwrite protected field \"%s\", skipping field", str));
                } else {
                    Object obj = extras.get(str);
                    if (obj == null || TextUtils.isEmpty(String.valueOf(obj))) {
                        Log.w(TAG, String.format("Got intent with null or empty value for key \"%s\"", String.valueOf(str)));
                    } else {
                        map.put(str, String.valueOf(obj));
                    }
                }
            }
        }
        String str2 = map.get("uri");
        String str3 = map.get("intent_data");
        if (str3 != null && str2 != null) {
            String str4 = map.get("intent_pkg");
            if (str3.equals("com.oculus.vrshell.home/.SystemUtilitiesService") || str3.equals("com.oculus.systemutilities/.SettingsService") || str3.equals("com.oculus.vrshell.home/com.oculus.vrshell.home.SystemUtilitiesService") || str3.equals("com.oculus.systemutilities/com.oculus.systemutilities.SettingsService")) {
                String[] strArrSplit = str2.split("/");
                String str5 = strArrSplit.length > 2 ? strArrSplit[2] : "";
                if (str5.equals("globalMenu")) {
                    String strSubstring = str2.substring(("/system_utilities/" + str5 + "/").length());
                    map.put("intent_data", "systemux://settings");
                    if (!TextUtils.isEmpty(str4)) {
                        map.put("intent_pkg", strSubstring);
                    }
                    map.remove("uri");
                } else if (str5.equals("bugReport")) {
                    String strSubstring2 = str2.substring(28);
                    int iIndexOf = strSubstring2.indexOf(47);
                    String strSubstring3 = strSubstring2.substring(0, iIndexOf);
                    String strSubstring4 = strSubstring2.substring(iIndexOf + 1);
                    map.put("intent_data", "systemux://bug_report");
                    map.put("intent_pkg", strSubstring3);
                    map.put("uri", "com.oculus.unknow/" + strSubstring4);
                } else {
                    HashMap map2 = new HashMap();
                    map2.put("user_block", "user_block");
                    map2.put("user_unblock", "user_unblock");
                    map2.put("user_report", "user_report");
                    map2.put("inviteFriends", "invite_friends");
                    map2.put("share_modal", "share_media");
                    map2.put("user_friend_request", "user_friend_request");
                    if (map2.containsKey(str5)) {
                        String strSubstring5 = str2.substring(("/system_utilities/" + str5 + "/").length());
                        String strSubstring6 = strSubstring5.substring(0, strSubstring5.indexOf(47));
                        map.put("intent_data", SystemUXRoute.PREFIX + ((String) map2.get(str5)));
                        map.put("intent_pkg", strSubstring6);
                    } else {
                        Log.w(TAG, "Unknown sysutils uri: " + str2);
                    }
                }
            } else if (str3.startsWith("com.oculus.browser")) {
                map.put("intent_data", "systemux://browser");
            }
            Log.d(TAG, "Intent update " + str2 + " from (data,pkg)(" + str3 + "," + str4 + ") to (" + map.get("intent_data") + "," + map.get("intent_pkg") + ")");
        }
        if (SystemUXRoute.AVATAR_EDITOR.path().equals(map.get("intent_data"))) {
            addRequestedByImmersiveApp(map);
        }
        if (NavigationRouter.isJourneyOfTheGodDemoStoreLaunch(intent)) {
            map.put("intent_data", "systemux://store");
            map.remove("intent_pkg");
        }
        if (SystemUXRoute.STORE.path().equals(map.get("intent_data"))) {
            addRequestedByImmersiveApp(map);
        }
        if (SystemUXRoute.DEFAULT_BROWSER.path().equals(map.get("intent_data"))) {
            addRequestedByImmersiveApp(map);
        }
        if (SystemUXRoute.SYSTEM_FAILURE_MESSAGE.path().equals(map.get("intent_data"))) {
            Uri.Builder builderBuildUpon = Uri.parse(SystemUXRoute.SYSTEM_FAILURE_MESSAGE.path()).buildUpon();
            String str6 = map.get("intent_pkg");
            if (!TextUtils.isEmpty(str6)) {
                builderBuildUpon.appendQueryParameter("return_component", str6);
            }
            String str7 = map.get("intent_cmd");
            if (!TextUtils.isEmpty(str7)) {
                try {
                    JSONObject jSONObject = new JSONObject(str7);
                    builderBuildUpon.appendQueryParameter("Command", jSONObject.optString("Command"));
                    builderBuildUpon.appendQueryParameter("vrIntegrationVersion", jSONObject.optString("vrIntegrationVersion"));
                    JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("extraData");
                    if (jSONObjectOptJSONObject != null) {
                        builderBuildUpon.appendQueryParameter("Message", jSONObjectOptJSONObject.optString("Message"));
                        builderBuildUpon.appendQueryParameter("Reason", jSONObjectOptJSONObject.optString("Reason"));
                        builderBuildUpon.appendQueryParameter("RequiresUpdate", jSONObjectOptJSONObject.optString("RequiresUpdate"));
                    }
                } catch (JSONException e) {
                    Log.w(TAG, "Failed to parse intent command message for system failure dialog.", e);
                }
            }
            map.put("intent_data", builderBuildUpon.build().toString());
        }
        if (map.containsKey("intent_pkg")) {
            String str8 = map.get("intent_pkg");
            if (TextUtils.isEmpty(str8) || !str8.matches("^[0-9A-Za-z_\\.]+$")) {
                Log.w(TAG, String.format("Dropping invalid value %s for intent_pkg", str8));
                map.remove("intent_pkg");
            }
        }
        String[] strArr = new String[map.size() * 2];
        for (Map.Entry<String, String> entry : map.entrySet()) {
            int i2 = i + 1;
            strArr[i] = entry.getKey();
            i = i2 + 1;
            strArr[i2] = entry.getValue();
        }
        return strArr;
    }

    private static void addRequestedByImmersiveApp(Map<String, String> map) {
        map.put("is_requested_by_immersive_app", "true");
    }

    public static String bundleToString(Bundle bundle) {
        StringBuilder sb = new StringBuilder("Bundle[");
        if (bundle == null) {
            sb.append("null");
        } else {
            boolean z = true;
            for (String str : bundle.keySet()) {
                if (!z) {
                    sb.append(", ");
                }
                sb.append(str);
                sb.append('=');
                Object obj = bundle.get(str);
                if (obj instanceof int[]) {
                    sb.append(Arrays.toString((int[]) obj));
                } else if (obj instanceof byte[]) {
                    sb.append(Arrays.toString((byte[]) obj));
                } else if (obj instanceof boolean[]) {
                    sb.append(Arrays.toString((boolean[]) obj));
                } else if (obj instanceof short[]) {
                    sb.append(Arrays.toString((short[]) obj));
                } else if (obj instanceof long[]) {
                    sb.append(Arrays.toString((long[]) obj));
                } else if (obj instanceof float[]) {
                    sb.append(Arrays.toString((float[]) obj));
                } else if (obj instanceof double[]) {
                    sb.append(Arrays.toString((double[]) obj));
                } else if (obj instanceof String[]) {
                    sb.append(Arrays.toString((String[]) obj));
                } else if (obj instanceof CharSequence[]) {
                    sb.append(Arrays.toString((CharSequence[]) obj));
                } else if (obj instanceof Parcelable[]) {
                    sb.append(Arrays.toString((Parcelable[]) obj));
                } else if (obj instanceof Bundle) {
                    sb.append(bundleToString((Bundle) obj));
                } else {
                    sb.append(obj);
                }
                z = false;
            }
        }
        sb.append("]");
        return sb.toString();
    }
}

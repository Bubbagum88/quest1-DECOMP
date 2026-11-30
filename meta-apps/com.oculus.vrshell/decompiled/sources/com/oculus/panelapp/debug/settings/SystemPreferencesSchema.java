package com.oculus.panelapp.debug.settings;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.IOException;
import java.io.InputStream;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class SystemPreferencesSchema {
    private static final String TAG = LoggingUtil.tag(SystemPreferencesSchema.class);

    public static JSONObject getPreferencesMap(Context context, String str) throws Resources.NotFoundException, IOException {
        Resources resources = context.getResources();
        int identifier = resources.getIdentifier(str, "raw", context.getPackageName());
        JSONObject jSONObject = null;
        if (identifier != 0) {
            try {
                InputStream inputStreamOpenRawResource = resources.openRawResource(identifier);
                try {
                    byte[] bArr = new byte[inputStreamOpenRawResource.available()];
                    inputStreamOpenRawResource.read(bArr);
                    JSONObject jSONObject2 = new JSONObject(new String(bArr));
                    try {
                        inputStreamOpenRawResource.close();
                    } catch (Exception unused) {
                    }
                    jSONObject = jSONObject2;
                } catch (Throwable th) {
                    if (inputStreamOpenRawResource != null) {
                        try {
                            inputStreamOpenRawResource.close();
                        } catch (Throwable unused2) {
                        }
                    }
                    throw th;
                }
            } catch (Exception unused3) {
            }
        }
        return jSONObject;
    }

    public static List<JSONObject> getPreferencesSettings(JSONObject jSONObject, Set<String> set) {
        JSONArray jSONArrayOptJSONArray;
        ArrayList arrayList = new ArrayList();
        if (jSONObject != null && (jSONArrayOptJSONArray = jSONObject.optJSONArray("contents")) != null) {
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                try {
                    String strOptString = jSONArrayOptJSONArray.getJSONObject(i).optString("key");
                    if (set == null || set.contains(strOptString)) {
                        arrayList.add(jSONArrayOptJSONArray.getJSONObject(i));
                    }
                } catch (JSONException unused) {
                }
            }
        }
        return arrayList;
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0080  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void generateSettingsFromSchema(com.oculus.os.PreferencesManager r11, java.util.Map<java.lang.String, java.util.List<com.oculus.panelapp.debug.settings.Setting>> r12, java.lang.String r13, java.util.List<org.json.JSONObject> r14) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 254
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.debug.settings.SystemPreferencesSchema.generateSettingsFromSchema(com.oculus.os.PreferencesManager, java.util.Map, java.lang.String, java.util.List):void");
    }

    private static List<String> getPresetsFromArray(JSONArray jSONArray) {
        if (jSONArray == null || jSONArray.length() <= 0) {
            return null;
        }
        ArrayList arrayList = new ArrayList();
        for (int i = 0; i < jSONArray.length(); i++) {
            try {
                arrayList.add(jSONArray.getString(i));
            } catch (JSONException unused) {
                Log.w(TAG, "Failed to parse presets due to a JSON parsing error.");
            }
        }
        return arrayList;
    }
}

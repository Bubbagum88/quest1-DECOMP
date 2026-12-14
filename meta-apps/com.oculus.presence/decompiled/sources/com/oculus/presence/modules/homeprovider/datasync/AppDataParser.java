package com.oculus.presence.modules.homeprovider.datasync;

import com.oculus.presence.grouping.capabilities.datasync.AppData;
import com.oculus.presence.grouping.capabilities.datasync.Data;
import com.oculus.presence.logging.ALog;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class AppDataParser {
    public static final String DATA = "data";
    public static final String KEY = "key";
    public static final String PACKAGE_NAME = "package_name";
    public static final String TIMESTAMP = "timestamp";
    public static final String VALUE = "value";

    public static AppData[] A00(String str) {
        Data[] dataArr;
        if (str == null || str.isEmpty()) {
            return new AppData[0];
        }
        try {
            JSONArray jSONArray = new JSONArray(str);
            int length = jSONArray.length();
            AppData[] appDataArr = new AppData[length];
            for (int i = 0; i < length; i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                AppData appData = new AppData();
                appData.packageName = jSONObject.getString("package_name");
                JSONArray optJSONArray = jSONObject.optJSONArray(DATA);
                if (optJSONArray == null) {
                    dataArr = new Data[0];
                } else {
                    int length2 = optJSONArray.length();
                    dataArr = new Data[length2];
                    for (int i2 = 0; i2 < length2; i2++) {
                        JSONObject jSONObject2 = optJSONArray.getJSONObject(i2);
                        Data data = new Data();
                        data.key = jSONObject2.getInt("key");
                        data.value = jSONObject2.optString("value");
                        data.timestamp = jSONObject2.optLong("timestamp");
                        dataArr[i2] = data;
                    }
                }
                appData.data = dataArr;
                appDataArr[i] = appData;
            }
            return appDataArr;
        } catch (JSONException e) {
            ALog.A00(AppDataParser.class, "An error has occurred while converting from JSON String.", e, new Object[0]);
            return new AppData[0];
        }
    }
}

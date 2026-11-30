package com.facebook.video.heroplayer.common.oculus;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ClientAnalyticsData extends JSONObject {
    public ClientAnalyticsData(String str) throws JSONException {
        super(str);
    }

    public String getSafeString(String str) {
        try {
            return getString(str);
        } catch (JSONException unused) {
            return "";
        }
    }
}

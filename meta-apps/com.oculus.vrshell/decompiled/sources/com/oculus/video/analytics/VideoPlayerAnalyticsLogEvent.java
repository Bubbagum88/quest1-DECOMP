package com.oculus.video.analytics;

import android.util.Log;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
final class VideoPlayerAnalyticsLogEvent extends JSONObject {
    private static final String TAG = "VideoPlayerAnalyticsLogEvent";
    private final String eventName;

    VideoPlayerAnalyticsLogEvent(String str) throws JSONException {
        this.eventName = str;
    }

    VideoPlayerAnalyticsLogEvent(String str, Map map) throws JSONException {
        super(map);
        this.eventName = str;
    }

    @Override // org.json.JSONObject
    public final String toString() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("name", this.eventName);
            jSONObject.put("extra", this);
        } catch (JSONException unused) {
            Log.w(TAG, "Unable to construct the analyticsLogEvent");
        }
        return jSONObject.toString();
    }
}

package com.oculus.panelapp.settings.sections.assistant;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AssistantActivityLogItem {
    private static final String TAG = LoggingUtil.tag(AssistantActivityLogItem.class);
    private final String mLogID;

    @Nullable
    private final String mSourceTitle;

    @Nullable
    private final String mSourceUrl;
    private final String mTimestamp;
    private final String mUtterance;
    private final String mUtteranceUrl;
    private final String mVoiceInteractionStatus;

    private AssistantActivityLogItem(String str, String str2, String str3, String str4, String str5, @Nullable String str6, @Nullable String str7) {
        this.mLogID = str;
        this.mTimestamp = str2;
        this.mUtterance = str3;
        this.mUtteranceUrl = str4;
        this.mVoiceInteractionStatus = str5;
        this.mSourceTitle = str6;
        this.mSourceUrl = str7;
    }

    public String getLogID() {
        return this.mLogID;
    }

    public String getUtterance() {
        return this.mUtterance;
    }

    public String getUtteranceUrl() {
        return this.mUtteranceUrl;
    }

    public String getTimestamp() {
        return this.mTimestamp;
    }

    public String getVoiceInteractionStatus() {
        return this.mVoiceInteractionStatus;
    }

    @Nullable
    public String getSourceTitle() {
        return this.mSourceTitle;
    }

    @Nullable
    public String getSourceUrl() {
        return this.mSourceUrl;
    }

    public static AssistantActivityLogItem fromJSON(JSONObject jSONObject) throws JSONException {
        String string;
        String string2;
        String str;
        try {
            if (jSONObject.has("activity_response_source")) {
                try {
                    JSONObject jSONObject2 = jSONObject.getJSONObject("activity_response_source");
                    string = jSONObject2.getString("title");
                    try {
                        string2 = jSONObject2.getString("url");
                    } catch (JSONException e) {
                        e = e;
                        Log.e(TAG, "Failed to parse activity_response_source", e);
                        string2 = null;
                        str = string;
                        return new AssistantActivityLogItem(jSONObject.getString("log_id"), jSONObject.getString("timestamp"), jSONObject.getString("utterance"), jSONObject.getString("utterance_url"), jSONObject.getString("voice_interaction_status"), str, string2);
                    }
                } catch (JSONException e2) {
                    e = e2;
                    string = null;
                }
                str = string;
            } else {
                str = null;
                string2 = null;
            }
            return new AssistantActivityLogItem(jSONObject.getString("log_id"), jSONObject.getString("timestamp"), jSONObject.getString("utterance"), jSONObject.getString("utterance_url"), jSONObject.getString("voice_interaction_status"), str, string2);
        } catch (JSONException e3) {
            Log.e(TAG, "Error parsing json", e3);
            return null;
        }
    }
}

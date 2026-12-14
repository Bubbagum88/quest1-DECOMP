package com.facebook.videolite.uploader;

import com.facebook.fbuploader.UploadResult;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UploadProtocolResponses {

    @Nullable
    public final String mCreativeToolsCommand;
    public final JSONString mEndResponse;
    public final boolean mIsEdited;
    public final JSONString mStartResponse;
    public final Map<Segment, UploadResult> mTransferResults;

    public UploadProtocolResponses(JSONString jSONString, JSONString jSONString2, Map<Segment, UploadResult> map, @Nullable String str, boolean z) {
        this.mStartResponse = jSONString;
        this.mEndResponse = jSONString2;
        this.mTransferResults = map;
        this.mCreativeToolsCommand = str;
        this.mIsEdited = z;
    }

    public final JSONObject toJson() throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("startResponse", this.mStartResponse.jsonString);
        jSONObject.put("endResponse", this.mEndResponse.jsonString);
        JSONArray jSONArray = new JSONArray();
        for (Map.Entry<Segment, UploadResult> entry : this.mTransferResults.entrySet()) {
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("segment", entry.getKey().toJSON());
            jSONObject2.put("uploadResult", entry.getValue().toJSON());
            jSONArray.put(jSONObject2);
        }
        jSONObject.put("transferResults", jSONArray);
        jSONObject.putOpt("creativeToolsCommand", this.mCreativeToolsCommand);
        jSONObject.put("isEdited", this.mIsEdited);
        return jSONObject;
    }
}

package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoUploaderResult {
    public final UploadMode mUploadMode;
    public final UploadProtocolResponses mUploadProtocolResponses;

    public VideoUploaderResult(UploadProtocolResponses uploadProtocolResponses, UploadMode uploadMode) {
        this.mUploadProtocolResponses = uploadProtocolResponses;
        this.mUploadMode = uploadMode;
    }

    public String toString() {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("uploadProtocolResponses", this.mUploadProtocolResponses.toJson());
            jSONObject.put("uploadMode", this.mUploadMode.name());
            return jSONObject.toString();
        } catch (JSONException unused) {
            return super.toString();
        }
    }
}

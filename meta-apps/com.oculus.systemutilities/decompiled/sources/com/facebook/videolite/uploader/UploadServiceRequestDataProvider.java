package com.facebook.videolite.uploader;

import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.UploadResult;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UploadServiceRequestDataProvider implements ServerRequestDataProvider {

    @Nullable
    private Map<String, String> mGenericData;
    private final Config.Namespace mTransferNamespace;

    public UploadServiceRequestDataProvider(Config.Namespace namespace) {
        this(namespace, null);
    }

    private UploadServiceRequestDataProvider(Config.Namespace namespace, @Nullable Map<String, String> map) {
        this.mTransferNamespace = namespace;
        this.mGenericData = null;
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDataProvider
    public final Map<String, String> getStartRequestData$178504ad() {
        Map<String, String> map = this.mGenericData;
        return map != null ? map : Collections.emptyMap();
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDataProvider
    public Map<String, String> getReceiveRequestData(@Nullable JSONString jSONString, Segment segment, @Nullable UploadResult uploadResult) {
        HashMap hashMap = new HashMap();
        if (jSONString != null) {
            try {
                if (!VideoUploadUtil.stringIsNullOrEmpty(jSONString.jsonString)) {
                    hashMap.put("Stream-Id", new JSONObject(jSONString.jsonString).getString("stream_id"));
                }
            } catch (JSONException e) {
                throw new IllegalArgumentException("Invalid start response", e);
            }
        }
        hashMap.put("Segment-Type", Integer.toString(segment.mSegmentType.mValue));
        hashMap.put("Segment-Start-Offset", Long.toString(segment.mSegmentStartOffset));
        Map<String, String> map = this.mGenericData;
        if (map != null) {
            hashMap.putAll(map);
        }
        return hashMap;
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDataProvider
    public final Map<String, String> getEndRequestData(JSONString jSONString) throws JSONException {
        HashMap hashMap = new HashMap();
        try {
            hashMap.put("Stream-Id", new JSONObject(jSONString.jsonString).getString("stream_id"));
            Map<String, String> map = this.mGenericData;
            if (map != null) {
                hashMap.putAll(map);
            }
            return hashMap;
        } catch (JSONException e) {
            throw new IllegalArgumentException("Invalid start Response", e);
        }
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDataProvider
    public final Map<String, String> getCancelRequestData$1963cfc0() {
        Map<String, String> map = this.mGenericData;
        return map != null ? map : Collections.emptyMap();
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDataProvider
    public final Config.Namespace getTransferNamespace() {
        return this.mTransferNamespace;
    }
}

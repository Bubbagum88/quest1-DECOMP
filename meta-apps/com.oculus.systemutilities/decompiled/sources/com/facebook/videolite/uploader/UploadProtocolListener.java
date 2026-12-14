package com.facebook.videolite.uploader;

import com.facebook.fbuploader.UploadResult;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

/* loaded from: classes.dex */
public interface UploadProtocolListener {
    void onEndRequestDispatched();

    void onEndRequestFailed$63059e53(Exception exc);

    void onEndRequestSuccess$1e14d713(JSONString jSONString);

    void onFailure(Exception exc, int i, Map<String, String> map);

    void onProtocolSuccess(UploadProtocolResponses uploadProtocolResponses);

    void onReceiveRequestDispatched();

    void onReceiveRequestFailed(Exception exc);

    void onReceiveRequestSuccess();

    void onSegmentTransferException$23ef0851(Segment segment, Exception exc);

    void onSegmentTransferProgress(Segment segment, float f);

    void onSegmentTransferStart(Segment segment, @Nullable JSONObject jSONObject);

    void onSegmentTransferSuccess(Segment segment, UploadResult uploadResult, @Nullable JSONObject jSONObject);

    void onStartRequestDispatched();

    void onStartRequestFailed$63059e53(Exception exc);

    void onStartRequestSuccess$1e14d713(JSONString jSONString);

    void onTransferStart();

    void onTransferSuccess(Map<Segment, UploadResult> map);
}

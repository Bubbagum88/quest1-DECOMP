package com.facebook.videolite.uploader;

import com.facebook.fbuploader.UploadResult;
import com.facebook.videolite.transcoder.base.MediaMetadata;

/* loaded from: classes.dex */
public interface ServerRequestDispatcher {
    ServerRequestDataProvider getRequestDataProvider();

    void sendCancelRequest(JSONString jSONString, ResponseHandler responseHandler);

    void sendEndRequest(JSONString jSONString, ResponseHandler responseHandler);

    void sendReceiveRequest(JSONString jSONString, Segment segment, UploadResult uploadResult, ResponseHandler responseHandler);

    void sendStartRequest(MediaMetadata mediaMetadata, ResponseHandler responseHandler);
}

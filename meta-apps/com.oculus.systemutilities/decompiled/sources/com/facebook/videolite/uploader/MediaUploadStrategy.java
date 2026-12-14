package com.facebook.videolite.uploader;

/* loaded from: classes.dex */
public interface MediaUploadStrategy {
    void cancel();

    void onSegmentTransferProgress(float f, Segment segment);

    void onTransferFailure(Exception exc);

    void onUploadProtocolSuccess(UploadProtocolResponses uploadProtocolResponses);

    void saveState();

    void upload();
}

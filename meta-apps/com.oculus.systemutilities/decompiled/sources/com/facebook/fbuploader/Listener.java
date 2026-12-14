package com.facebook.fbuploader;

/* loaded from: classes.dex */
public interface Listener {
    void onCancellation();

    void onCompletion(UploadResult uploadResult);

    void onFailure(UploadFailureException uploadFailureException);

    void onProgress(float f);

    void onStart();
}

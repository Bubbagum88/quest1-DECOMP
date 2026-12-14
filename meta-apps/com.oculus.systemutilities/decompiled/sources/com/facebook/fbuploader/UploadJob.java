package com.facebook.fbuploader;

/* loaded from: classes.dex */
interface UploadJob {
    void cancel();

    long getBytesUploaded();

    void upload();
}

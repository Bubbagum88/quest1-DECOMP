package com.facebook.fbuploader;

import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface FbUploader {

    public interface FbUploadJobHandle {
    }

    void cancelAsyncUploadAsynchronously(FbUploadJobHandle fbUploadJobHandle);

    FbUploadJobHandle startAsyncUploadJob(Content content, Config config, @Nullable Listener listener) throws UploadFailureException;
}

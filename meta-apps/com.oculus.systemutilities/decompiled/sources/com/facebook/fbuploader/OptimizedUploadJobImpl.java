package com.facebook.fbuploader;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
final class OptimizedUploadJobImpl extends UploadJobImpl {
    public OptimizedUploadJobImpl(Content content, Config config, UploadListener uploadListener, HttpRequestExecutor httpRequestExecutor) {
        super(content, config, uploadListener, httpRequestExecutor);
    }

    @Override // com.facebook.fbuploader.UploadJobImpl, com.facebook.fbuploader.UploadJob
    public final void upload() {
        this.mConfig.mRetryEvaluator.reset();
        if (this.mBytesUploaded <= 0) {
            sendBytesUsingPostRequest(0L, false);
        } else if (this.mConfig.mShouldGetOffset) {
            fetchOffsetUsingGetRequest();
        }
        this.mUploadListener.onStart();
    }
}

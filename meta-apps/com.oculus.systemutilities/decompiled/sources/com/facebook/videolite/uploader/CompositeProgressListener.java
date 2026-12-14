package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class CompositeProgressListener {
    float mAudioUploadingPercent;
    private VideoUploadListener mListener;
    float mTranscodingPercent;
    private final float mUploadAudioPercentShare;
    private final float mUploadVideoPercentShare;
    private VideoUploadLifecycleListener mVideoUploadLifecycleListener;
    float mVideoUploadingPercent;

    public CompositeProgressListener(VideoUploadListener videoUploadListener, VideoUploadLifecycleListener videoUploadLifecycleListener, boolean z) {
        this.mListener = videoUploadListener;
        this.mVideoUploadLifecycleListener = videoUploadLifecycleListener;
        this.mUploadAudioPercentShare = z ? 0.0f : 0.1f;
        this.mUploadVideoPercentShare = 1.0f - this.mUploadAudioPercentShare;
    }

    void reportPercentProgress() {
        this.mListener.onProgress((this.mTranscodingPercent * 0.4f) + (((this.mAudioUploadingPercent * this.mUploadAudioPercentShare) + (this.mVideoUploadingPercent * this.mUploadVideoPercentShare)) * 0.6f));
    }
}

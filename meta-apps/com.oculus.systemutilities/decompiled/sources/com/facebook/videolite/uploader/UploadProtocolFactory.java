package com.facebook.videolite.uploader;

import com.facebook.fbuploader.FbUploader;
import com.facebook.fbuploader.FbUploaderLogger;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import java.util.concurrent.ExecutorService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UploadProtocolFactory {
    ExecutorService mCallbackExecutorService;
    FbUploader mFbUploader;
    int mMaxInFlightSegments;
    MediaUploadLogContext mMediaUploadLogContext;
    MediaUploadParams mMediaUploadParams;

    public UploadProtocolFactory(MediaUploadParams mediaUploadParams, MediaUploadLogContext mediaUploadLogContext, int i, FbUploader fbUploader, ExecutorService executorService) {
        this.mMediaUploadParams = mediaUploadParams;
        this.mMediaUploadLogContext = mediaUploadLogContext;
        this.mMaxInFlightSegments = i;
        this.mFbUploader = fbUploader;
        this.mCallbackExecutorService = executorService;
    }

    public final UploadProtocol create(MediaUploadStrategy mediaUploadStrategy, UploadMode uploadMode, ServerRequestDispatcherLogger serverRequestDispatcherLogger, SegmentedTransferLogger segmentedTransferLogger, FbUploaderLogger fbUploaderLogger, String str, MediaMetadata mediaMetadata) {
        MediaUploadLogContext mediaUploadLogContext = this.mMediaUploadLogContext;
        int i = this.mMaxInFlightSegments;
        ServerRequestDispatcher createServerRequestDispatcher = VideoUploadUtil.createServerRequestDispatcher(this.mMediaUploadParams, uploadMode);
        FbUploader fbUploader = this.mFbUploader;
        ExecutorService executorService = this.mCallbackExecutorService;
        MediaUploadParams mediaUploadParams = this.mMediaUploadParams;
        return new UploadProtocol(mediaUploadLogContext, str, i, createServerRequestDispatcher, fbUploader, executorService, mediaUploadParams, new UploadProtocolListenerImpl(serverRequestDispatcherLogger, segmentedTransferLogger, fbUploaderLogger, mediaUploadStrategy, mediaUploadParams.mVideoUploadLifecycleListener), mediaMetadata);
    }
}

package com.facebook.videolite.uploader;

import com.facebook.fbuploader.EventLogger;
import com.facebook.fbuploader.FbUploaderLogger;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.logger.MediaTranscodeLogger;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.util.MimeTypeUtil;
import java.io.File;
import java.util.Map;
import java.util.concurrent.CancellationException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class RawMediaUploadStrategy implements MediaUploadStrategy {
    private final EventLogger mEventLogger;
    private final String mFilePath;
    private VideoUploadLifecycleListener mLifecycleListener;
    private final VideoUploadListener mListener;
    private final Map<String, String> mLoggingContext;
    private MediaMetadata mMediaMetadata;
    private MediaTranscodeLogger mMediaTranscodeLogger;
    private final MediaUploadParams mUploadParams;
    private final UploadProtocol mUploadProtocol;

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final void saveState() {
    }

    public RawMediaUploadStrategy(MediaUploadParams mediaUploadParams, String str, Map<String, String> map, EventLogger eventLogger, VideoUploadListener videoUploadListener, UploadProtocolFactory uploadProtocolFactory, MediaMetadata mediaMetadata) {
        this.mFilePath = str;
        this.mUploadParams = mediaUploadParams;
        this.mLoggingContext = map;
        this.mEventLogger = eventLogger;
        this.mListener = videoUploadListener;
        this.mLifecycleListener = mediaUploadParams.mVideoUploadLifecycleListener;
        this.mMediaMetadata = mediaMetadata;
        Map<String, String> map2 = this.mLoggingContext;
        VideoUploadExperiment videoUploadExperiment = mediaUploadParams.mVideoUploadExperiment;
        this.mUploadProtocol = uploadProtocolFactory.create(this, UploadMode.RAW, new ServerRequestDispatcherLogger(map2, eventLogger, false), new SegmentedTransferLogger(this.mLoggingContext, eventLogger), new FbUploaderLogger(new File(this.mFilePath).length(), this.mLoggingContext, this.mEventLogger), this.mFilePath, this.mMediaMetadata);
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final void upload() {
        String mimeType;
        this.mMediaTranscodeLogger = new MediaTranscodeLogger(this.mLoggingContext, null, this.mEventLogger);
        this.mMediaTranscodeLogger.logEvent("media_upload_process_skipped", -1L);
        this.mListener.onStart();
        if (this.mUploadParams.mAssetType == AssetType.IMAGE) {
            mimeType = MimeTypeUtil.getMimeType(this.mFilePath, "image/png");
        } else {
            mimeType = this.mUploadParams.mAssetType == AssetType.APP_BINARY ? "application/binary" : MimeTypeUtil.getMimeType(this.mFilePath, "video/mp4");
        }
        String str = mimeType;
        if (this.mUploadParams.mDataSource != null) {
            throw null;
        }
        File file = new File(this.mFilePath);
        long length = file.length();
        Segment segment = new Segment(file, length, SegmentType.Mixed, 0, str, 0L, length);
        this.mUploadProtocol.start();
        this.mUploadProtocol.uploadSegment(segment);
        this.mUploadProtocol.end();
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final void cancel() {
        cancelWorkItem();
        this.mListener.onCancelled(new CancellationException("RawMediaUploadStrategy canceled by user"));
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void onTransferFailure(Exception exc) {
        cancelWorkItem();
        this.mListener.onFailure(exc);
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void onSegmentTransferProgress(float f, Segment segment) {
        this.mListener.onProgress(f);
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void onUploadProtocolSuccess(UploadProtocolResponses uploadProtocolResponses) {
        this.mListener.onSuccess(new VideoUploaderResult(uploadProtocolResponses, UploadMode.RAW));
    }

    private synchronized void cancelWorkItem() {
        this.mUploadProtocol.cancel();
    }
}

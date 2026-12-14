package com.facebook.videolite.uploader;

import com.facebook.fbuploader.EventLogger;
import com.facebook.fbuploader.FbUploaderLogger;
import com.facebook.videolite.base.Token;
import com.facebook.videolite.logView.LogViewReporter;
import com.facebook.videolite.logger.MediaSegmentedTranscodeLogger;
import com.facebook.videolite.logger.MediaTranscodeLogger;
import com.facebook.videolite.transcoder.base.MediaDemuxerStats;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.transcoder.base.MediaResizeException;
import com.facebook.videolite.transcoder.base.MediaResizeOperation;
import com.facebook.videolite.transcoder.base.MediaTranscodeParams;
import com.facebook.videolite.transcoder.base.TranscodeTokenImpl;
import com.facebook.videolite.transcoder.base.Transcoder;
import com.facebook.videolite.transcoder.base.VideoResizeResult;
import com.facebook.videolite.transcoder.base.composition.MediaComposition;
import com.facebook.videolite.uploader.VideoUploadLoggingUtil;
import java.io.File;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeSet;
import java.util.concurrent.CancellationException;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class SegmentedMediaUploadStrategy implements MediaUploadStrategy {
    private AssetType mAssetType;
    private final CompositeProgressListener mCompositeProgressListener;
    private final boolean mEnableVideoSegmentationMode;
    private final EventLogger mEventLogger;
    private final File mFile;
    private final boolean mIsStreamingEnabled;
    private final VideoUploadLifecycleListener mLifecycleListener;
    private final VideoUploadListener mListener;
    private Map<String, String> mLoggingContext;

    @Nullable
    private MediaComposition mMediaComposition;
    private final MediaMetadata mMediaMetadata;
    private MediaTranscodeLogger mMediaTranscodeLogger;
    private final MediaUploadParams mMediaUploadParams;
    private final long mMinSegmentDurationUs;

    @Nullable
    private PersistentStore mPersistentStore;
    private int mStrategyIndex;
    private final long mTargetSegmentDurationUs;
    private final MediaTranscodeParams mTranscodeParams;
    private int mTranscodeSuccessCount;
    private final Transcoder mTranscoder;
    private Exception mTransferException;
    private TransferProgressListener mTransferProgressListener;
    private final UploadMode mUploadMode;
    private final UploadProtocol mUploadProtocol;
    private ExecutorService mWorkerExecutor;
    private VideoUploadLoggingUtil.CrashRecoveryStatus mCrashRecoveryStatus = VideoUploadLoggingUtil.CrashRecoveryStatus.NO_RECORD;
    private final List<Token> mTranscodeTokens = new ArrayList();
    private final List<VideoResizeResult> mTranscodeResults = new ArrayList();
    private final List<TranscoderSegment> mSucceededTranscoderSegments = new ArrayList();
    private TreeSet<TranscoderSegment> mPendingSegmentsToUpload = new TreeSet<>(TranscoderSegmentComparator.INSTANCE);
    private HashMap<File, TranscoderSegment> mFileToSegmentMap = new HashMap<>();
    private HashMap<SegmentType, TranscoderSegment> mPrevUploadedSegmentByType = new HashMap<>();
    private int mState$298f0d9c = State.INITIALIZED$298f0d9c;

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class State {
        public static final int INITIALIZED$298f0d9c = 1;
        public static final int RUNNING$298f0d9c = 2;
        public static final int CANCELED$298f0d9c = 3;
        public static final int FAILED$298f0d9c = 4;
        private static final /* synthetic */ int[] $VALUES$e72ef89 = {INITIALIZED$298f0d9c, RUNNING$298f0d9c, CANCELED$298f0d9c, FAILED$298f0d9c};

        public static int[] values$73af73ea() {
            return (int[]) $VALUES$e72ef89.clone();
        }
    }

    public SegmentedMediaUploadStrategy(String str, MediaMetadata mediaMetadata, MediaUploadParams mediaUploadParams, Map<String, String> map, EventLogger eventLogger, Transcoder transcoder, VideoUploadListener videoUploadListener, MediaTranscodeParams mediaTranscodeParams, UploadMode uploadMode, boolean z, boolean z2, long j, long j2, UploadProtocolFactory uploadProtocolFactory, @Nullable PersistentStore persistentStore, int i, ExecutorService executorService, AssetType assetType, @Nullable MediaComposition mediaComposition) {
        this.mFile = new File(str);
        this.mMediaUploadParams = mediaUploadParams;
        this.mMediaMetadata = mediaMetadata;
        this.mEventLogger = eventLogger;
        this.mTranscoder = transcoder;
        this.mTargetSegmentDurationUs = j;
        this.mMinSegmentDurationUs = j2;
        this.mWorkerExecutor = executorService;
        this.mListener = videoUploadListener;
        this.mLifecycleListener = mediaUploadParams.mVideoUploadLifecycleListener;
        this.mTranscodeParams = mediaTranscodeParams;
        this.mUploadMode = uploadMode;
        this.mIsStreamingEnabled = z;
        this.mEnableVideoSegmentationMode = z2;
        this.mAssetType = assetType;
        this.mMediaComposition = mediaComposition;
        this.mCompositeProgressListener = new CompositeProgressListener(this.mListener, this.mLifecycleListener, this.mMediaUploadParams.mMuteAudio);
        this.mPersistentStore = persistentStore;
        this.mStrategyIndex = i;
        UploadProtocol createUploadProtocol = createUploadProtocol(map, mediaTranscodeParams, eventLogger, uploadProtocolFactory, uploadMode);
        if (!tryRestoreState(createUploadProtocol)) {
            createUploadProtocol = createUploadProtocol(map, mediaTranscodeParams, eventLogger, uploadProtocolFactory, uploadMode);
            this.mPrevUploadedSegmentByType.clear();
            this.mTranscodeResults.clear();
            this.mSucceededTranscoderSegments.clear();
        }
        this.mUploadProtocol = createUploadProtocol;
    }

    private UploadProtocol createUploadProtocol(Map<String, String> map, MediaTranscodeParams mediaTranscodeParams, EventLogger eventLogger, UploadProtocolFactory uploadProtocolFactory, UploadMode uploadMode) {
        map.put("crash_recovery_mode", this.mCrashRecoveryStatus.name());
        map.put("video_transcode_is_segmented", Boolean.toString(uploadMode == UploadMode.SEGMENTED_TRANSCODE));
        this.mMediaTranscodeLogger = new MediaTranscodeLogger(map, mediaTranscodeParams, this.mEventLogger);
        this.mLoggingContext = this.mMediaTranscodeLogger.getContextParams();
        Map<String, String> map2 = this.mLoggingContext;
        VideoUploadExperiment videoUploadExperiment = this.mMediaUploadParams.mVideoUploadExperiment;
        return uploadProtocolFactory.create(this, uploadMode, new ServerRequestDispatcherLogger(map2, eventLogger, false), new SegmentedTransferLogger(this.mLoggingContext, eventLogger), new FbUploaderLogger(-1L, this.mLoggingContext, this.mEventLogger), this.mFile.getPath(), this.mMediaMetadata);
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void upload() {
        TranscodeOperationFactory transcodeOperationFactory;
        this.mListener.onStart();
        try {
            MediaTranscodeLogger mediaTranscodeLogger = this.mMediaTranscodeLogger;
            mediaTranscodeLogger.mStartedTime = mediaTranscodeLogger.mLogger.now();
            mediaTranscodeLogger.logEvent("media_upload_process_start", -1L);
            this.mState$298f0d9c = State.RUNNING$298f0d9c;
            new SegmentedTranscodeAsyncListenerImpl(new SegmentedTranscodeListenerImpl(new MediaSegmentedTranscodeLogger(this.mLoggingContext, this.mEventLogger)), this.mWorkerExecutor);
            if (this.mAssetType != AssetType.VIDEO) {
                if (this.mAssetType != AssetType.IMAGE) {
                    throw new MediaResizeException("Unsupported mimetype for transcoding");
                }
                transcodeOperationFactory = this.mMediaUploadParams.mPhotoTranscodeOperationFactory;
            } else {
                transcodeOperationFactory = this.mMediaUploadParams.mVideoTranscodeOperationFactory;
            }
            List<MediaResizeOperation> createTranscodeOperations$5452349f = transcodeOperationFactory.createTranscodeOperations$5452349f();
            int i = 0;
            for (MediaResizeOperation mediaResizeOperation : createTranscodeOperations$5452349f) {
                i += mediaResizeOperation.getMediaSegmentCountHint();
                Transcoder transcoder = this.mTranscoder;
                TranscodeTokenImpl transcodeTokenImpl = new TranscodeTokenImpl(mediaResizeOperation);
                transcoder.mScheduler.execute(new Runnable() { // from class: com.facebook.videolite.transcoder.base.Transcoder.1
                    final /* synthetic */ MediaResizeOperation val$resizeOperation;
                    final /* synthetic */ TranscodeTokenImpl val$token;

                    public AnonymousClass1(MediaResizeOperation mediaResizeOperation2, TranscodeTokenImpl transcodeTokenImpl2) {
                        r2 = mediaResizeOperation2;
                        r3 = transcodeTokenImpl2;
                    }

                    @Override // java.lang.Runnable
                    public final void run() {
                        TranscodeTokenImpl transcodeTokenImpl2 = r3;
                        transcodeTokenImpl2.mLatch.countDown();
                        transcodeTokenImpl2.mMediaResizeOperation = null;
                    }
                });
                this.mTranscodeTokens.add(transcodeTokenImpl2);
            }
            if (i == 0) {
                i = Math.max(this.mSucceededTranscoderSegments.size(), 1);
            }
            if (createTranscodeOperations$5452349f.isEmpty() && !this.mTranscodeResults.isEmpty()) {
                CompositeProgressListener compositeProgressListener = this.mCompositeProgressListener;
                compositeProgressListener.mTranscodingPercent = 1.0f;
                compositeProgressListener.reportPercentProgress();
            }
            this.mTransferProgressListener = new TransferProgressListener(this.mUploadProtocol.getTransferredSegmentsCount(), i, this.mCompositeProgressListener);
            this.mUploadProtocol.start();
        } catch (MediaResizeException | RuntimeException e) {
            this.mListener.onFailure(e);
        }
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void cancel() {
        if (this.mState$298f0d9c == State.RUNNING$298f0d9c) {
            this.mState$298f0d9c = State.CANCELED$298f0d9c;
            cancelAllWorkItems("SegmentedMediaUploadStrategy canceled by user");
            this.mListener.onCancelled(new CancellationException("SegmentedMediaUploadStrategy canceled by user"));
        }
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void onTransferFailure(Exception exc) {
        if (this.mState$298f0d9c == State.RUNNING$298f0d9c) {
            if (isTranscodeCompleted()) {
                this.mState$298f0d9c = State.FAILED$298f0d9c;
                cancelAllWorkItems(exc.getMessage());
                this.mListener.onFailure(exc);
                return;
            }
            this.mTransferException = exc;
        }
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void onUploadProtocolSuccess(UploadProtocolResponses uploadProtocolResponses) {
        this.mListener.onSuccess(new VideoUploaderResult(uploadProtocolResponses, this.mUploadMode));
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void onSegmentTransferProgress(float f, Segment segment) {
        TransferProgressListener transferProgressListener = this.mTransferProgressListener;
        if (segment.mSegmentType == SegmentType.Video) {
            Float f2 = transferProgressListener.mSegmentProgress.get(segment);
            transferProgressListener.mVideoSegmentProgress += VideoUploadUtil.clamp(f - (f2 == null ? 0.0f : f2.floatValue()), 0.0f, 1.0f) / transferProgressListener.mVideoSegmentCountHint;
            float f3 = transferProgressListener.mVideoSegmentProgress;
            transferProgressListener.mSegmentProgress.put(segment, Float.valueOf(f));
            f = f3;
        }
        CompositeProgressListener compositeProgressListener = transferProgressListener.mCompositeProgressListener;
        SegmentType segmentType = segment.mSegmentType;
        if (SegmentType.Audio == segmentType) {
            compositeProgressListener.mAudioUploadingPercent = f;
        } else if (SegmentType.Video == segmentType) {
            compositeProgressListener.mVideoUploadingPercent = f;
        } else {
            compositeProgressListener.mAudioUploadingPercent = f;
            compositeProgressListener.mVideoUploadingPercent = f;
        }
        compositeProgressListener.reportPercentProgress();
    }

    @Override // com.facebook.videolite.uploader.MediaUploadStrategy
    public final synchronized void saveState() {
        if (this.mPersistentStore != null) {
            try {
                JSONObject jSONObject = new JSONObject();
                for (Map.Entry<SegmentType, TranscoderSegment> entry : this.mPrevUploadedSegmentByType.entrySet()) {
                    jSONObject.put(Integer.toString(entry.getKey().mValue), entry.getValue().toJSON());
                }
                JSONObject jSONObject2 = new JSONObject();
                jSONObject2.put("mPrevUploadedSegmentByType", jSONObject);
                jSONObject2.put("mTranscodeResults", convertToJsonArray(this.mTranscodeResults));
                jSONObject2.put("mSucceededTranscoderSegments", convertToJsonArray(this.mSucceededTranscoderSegments));
                jSONObject2.put("uploadProtocol", this.mUploadProtocol.toJSON());
                PersistentStore persistentStore = this.mPersistentStore;
                try {
                    persistentStore.mPersistentJSON.put(PersistentStore.getStrategyKey(Integer.toString(this.mStrategyIndex)), jSONObject2);
                    persistentStore.writeToDataStore();
                } catch (JSONException e) {
                    throw new PersistentStoreException("Failed to update StrategyData", e);
                }
            } catch (PersistentStoreException | JSONException unused) {
                LogViewReporter logViewReporter = this.mMediaUploadParams.mLogViewReporter;
            }
        }
    }

    private boolean tryRestoreState(UploadProtocol uploadProtocol) {
        SegmentedMediaUploadStrategy segmentedMediaUploadStrategy;
        boolean isEmpty;
        SegmentedMediaUploadStrategy segmentedMediaUploadStrategy2 = this;
        PersistentStore persistentStore = segmentedMediaUploadStrategy2.mPersistentStore;
        if (persistentStore != null) {
            try {
                JSONObject strategyData = persistentStore.getStrategyData(Integer.toString(segmentedMediaUploadStrategy2.mStrategyIndex));
                if (strategyData != null) {
                    uploadProtocol.fromJSON(strategyData.getJSONObject("uploadProtocol"));
                    JSONObject jSONObject = strategyData.getJSONObject("mPrevUploadedSegmentByType");
                    Iterator<String> keys = jSONObject.keys();
                    while (keys.hasNext()) {
                        String next = keys.next();
                        segmentedMediaUploadStrategy2.mPrevUploadedSegmentByType.put(SegmentType.getSegmentType(Integer.parseInt(next)), new TranscoderSegment(jSONObject.getJSONObject(next)));
                    }
                    JSONArray jSONArray = strategyData.getJSONArray("mTranscodeResults");
                    for (int i = 0; i < jSONArray.length(); i++) {
                        segmentedMediaUploadStrategy2.mTranscodeResults.add(new VideoResizeResult(jSONArray.getJSONObject(i)));
                    }
                    JSONArray jSONArray2 = strategyData.getJSONArray("mSucceededTranscoderSegments");
                    for (int i2 = 0; i2 < jSONArray2.length(); i2++) {
                        segmentedMediaUploadStrategy2.mSucceededTranscoderSegments.add(new TranscoderSegment(jSONArray2.getJSONObject(i2)));
                    }
                    segmentedMediaUploadStrategy2.mCrashRecoveryStatus = VideoUploadLoggingUtil.CrashRecoveryStatus.RECOVERY_SUCCESS;
                    List<TranscoderSegment> list = segmentedMediaUploadStrategy2.mSucceededTranscoderSegments;
                    TreeSet treeSet = new TreeSet(SegmentComparator.INSTANCE);
                    for (TranscoderSegment transcoderSegment : list) {
                        try {
                            if (transcoderSegment.mFile != null && transcoderSegment.mFile.exists() && transcoderSegment.mFile.isFile()) {
                                treeSet.add(new Segment(transcoderSegment.mFile, transcoderSegment.mFileSize, transcoderSegment.mSegmentType, transcoderSegment.mSegmentId, transcoderSegment.mMimeType, transcoderSegment.mSegmentStartOffset, transcoderSegment.mEstimatedFileSize));
                            }
                            segmentedMediaUploadStrategy2 = this;
                        } catch (PersistentStoreException | JSONException unused) {
                            segmentedMediaUploadStrategy = this;
                            segmentedMediaUploadStrategy.mCrashRecoveryStatus = VideoUploadLoggingUtil.CrashRecoveryStatus.RECOVERY_FAILED;
                            LogViewReporter logViewReporter = segmentedMediaUploadStrategy.mMediaUploadParams.mLogViewReporter;
                            return false;
                        }
                    }
                    TreeSet treeSet2 = new TreeSet(SegmentComparator.INSTANCE);
                    treeSet2.addAll(uploadProtocol.mSegments);
                    if (treeSet.size() != treeSet2.size()) {
                        isEmpty = false;
                    } else {
                        treeSet2.removeAll(treeSet);
                        isEmpty = treeSet2.isEmpty();
                    }
                    if (!isEmpty) {
                        segmentedMediaUploadStrategy = this;
                        try {
                            segmentedMediaUploadStrategy.mCrashRecoveryStatus = VideoUploadLoggingUtil.CrashRecoveryStatus.RECOVERY_FAILED;
                        } catch (PersistentStoreException | JSONException unused2) {
                            segmentedMediaUploadStrategy.mCrashRecoveryStatus = VideoUploadLoggingUtil.CrashRecoveryStatus.RECOVERY_FAILED;
                            LogViewReporter logViewReporter2 = segmentedMediaUploadStrategy.mMediaUploadParams.mLogViewReporter;
                            return false;
                        }
                    }
                    return isEmpty;
                }
            } catch (PersistentStoreException | JSONException unused3) {
                segmentedMediaUploadStrategy = segmentedMediaUploadStrategy2;
            }
        }
        return true;
    }

    private void cancelAllWorkItems(String str) {
        if (!isTranscodeCompleted()) {
            Iterator<Token> it = this.mTranscodeTokens.iterator();
            while (it.hasNext()) {
                it.next().cancel(str);
            }
        }
        this.mUploadProtocol.cancel();
    }

    private boolean isTranscodeCompleted() {
        return this.mTranscodeTokens.size() == this.mTranscodeSuccessCount;
    }

    class SegmentedTranscodeListenerImpl implements SegmentedTranscodeListener {
        private final MediaSegmentedTranscodeLogger mSegmentedTranscodeLogger;

        public SegmentedTranscodeListenerImpl(MediaSegmentedTranscodeLogger mediaSegmentedTranscodeLogger) {
            this.mSegmentedTranscodeLogger = mediaSegmentedTranscodeLogger;
        }
    }

    private static <T> JSONArray convertToJsonArray(List<T> list) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        for (T t : list) {
            if (t instanceof TranscoderSegment) {
                jSONArray.put(((TranscoderSegment) t).toJSON());
            } else if (t instanceof VideoResizeResult) {
                VideoResizeResult videoResizeResult = (VideoResizeResult) t;
                JSONObject jSONObject = new JSONObject();
                jSONObject.put("outputFilePath", videoResizeResult.outputFile.getPath());
                jSONObject.put("originalFileSize", videoResizeResult.originalFileSize);
                jSONObject.put("outputFileSize", videoResizeResult.outputFileSize);
                jSONObject.put("sourceWidth", videoResizeResult.sourceWidth);
                jSONObject.put("sourceHeight", videoResizeResult.sourceHeight);
                jSONObject.put("sourceBitRate", videoResizeResult.sourceBitRate);
                jSONObject.put("sourceFrameRate", videoResizeResult.sourceFrameRate);
                jSONObject.put("targetWidth", videoResizeResult.targetWidth);
                jSONObject.put("targetHeight", videoResizeResult.targetHeight);
                jSONObject.put("targetBitRate", videoResizeResult.targetBitRate);
                jSONObject.put("targetFrameRate", videoResizeResult.targetFrameRate);
                jSONObject.put("targetRotationDegreesClockwise", videoResizeResult.targetRotationDegreesClockwise);
                jSONObject.put("videoTime", videoResizeResult.videoTime);
                jSONObject.put("frameDropPercent", videoResizeResult.frameDropPercent);
                jSONObject.put("mIsLastSegment", videoResizeResult.mIsLastSegment);
                jSONObject.put("mTrackType", videoResizeResult.mTrackType.mValue);
                if (videoResizeResult.mediaDemuxerStats != null) {
                    MediaDemuxerStats mediaDemuxerStats = videoResizeResult.mediaDemuxerStats;
                    JSONObject jSONObject2 = new JSONObject();
                    jSONObject2.put("start_read_time_us", mediaDemuxerStats.startReadTimeUs);
                    jSONObject2.put("end_read_time_us", mediaDemuxerStats.endReadTimeUs);
                    jSONObject2.put("frame_before_start_read_time_us", mediaDemuxerStats.frameBeforeStartReadTimeUs);
                    jSONObject2.put("frame_after_end_read_time_us", mediaDemuxerStats.frameAfterEndReadTimeUs);
                    jSONObject.put("mediaDemuxerStats", jSONObject2);
                }
                jSONObject.put("outputIndex", videoResizeResult.mOutputIndex);
                jSONObject.put("framePts", videoResizeResult.framePts);
                jSONArray.put(jSONObject);
            }
        }
        return jSONArray;
    }
}

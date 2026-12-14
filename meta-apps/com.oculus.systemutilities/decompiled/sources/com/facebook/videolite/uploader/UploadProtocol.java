package com.facebook.videolite.uploader;

import android.text.TextUtils;
import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.FbUploader;
import com.facebook.fbuploader.UploadFailureException;
import com.facebook.fbuploader.UploadListener;
import com.facebook.fbuploader.UploadResult;
import com.facebook.videolite.base.logs.Logs;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.transcoder.base.ProgressRateLimiter;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Locale;
import java.util.Map;
import java.util.Set;
import java.util.TreeSet;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class UploadProtocol {
    private final AccessTokenProvider mAccessTokenProvider;
    private final Config mConfig;
    private boolean mEndInvoked;
    ExecutorService mExecutorService;
    private final FbUploader mFbUploader;
    final UploadProtocolListener mListener;
    private final int mMaxInFlightSegments;
    private MediaMetadata mMediaMetadata;
    private MediaUploadParams mMediaUploadParams;

    @Nullable
    final ServerRequestDispatcher mRequestDispatcher;
    private boolean mSentEndRequest;
    private boolean mSentStartRequest;
    private final String mSessionId;
    private String mSourceFilePath;
    private boolean mStartInvoked;
    JSONString mStartResponse;
    private State mState;

    @Nullable
    private String mURLGenUploadDomain;
    final String mWaterfallId;
    private final Map<Segment, FbUploader.FbUploadJobHandle> mInFlightSegmentHandles = new HashMap();
    private final Set<Segment> mTransfedSegments = new HashSet();
    private final Set<Segment> mInFlightSegments = new HashSet();
    final Set<Segment> mSegments = new HashSet();
    private final Map<Segment, UploadResult> mTransferResults = new HashMap();

    public enum State {
        NOT_STARTED,
        SEND_START_STREAM,
        TRANSFER,
        SEND_END_STREAM,
        DONE,
        CANCELED,
        FAILED
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class RequestType {
        public static final int START$641cb6f = 1;
        public static final int RECEIVE$641cb6f = 2;
        public static final int END$641cb6f = 3;
        public static final int CANCEL$641cb6f = 4;
        private static final /* synthetic */ int[] $VALUES$418e426c = {START$641cb6f, RECEIVE$641cb6f, END$641cb6f, CANCEL$641cb6f};

        public static int[] values$dfacd0b() {
            return (int[]) $VALUES$418e426c.clone();
        }
    }

    public UploadProtocol(MediaUploadLogContext mediaUploadLogContext, String str, int i, @Nullable ServerRequestDispatcher serverRequestDispatcher, FbUploader fbUploader, ExecutorService executorService, MediaUploadParams mediaUploadParams, UploadProtocolListener uploadProtocolListener, MediaMetadata mediaMetadata) {
        this.mSessionId = mediaUploadLogContext.getSessionId();
        this.mWaterfallId = mediaUploadLogContext.mWaterfallId;
        this.mSourceFilePath = str;
        this.mConfig = mediaUploadParams.mFbUploaderConfig;
        this.mMaxInFlightSegments = i;
        this.mAccessTokenProvider = mediaUploadParams.mAccessTokenProvider;
        this.mExecutorService = executorService;
        this.mRequestDispatcher = serverRequestDispatcher == null ? null : new RetriableServerRequestDispatcher(serverRequestDispatcher);
        this.mFbUploader = fbUploader;
        this.mListener = uploadProtocolListener;
        this.mState = State.NOT_STARTED;
        this.mMediaUploadParams = mediaUploadParams;
        this.mMediaMetadata = mediaMetadata;
    }

    public final synchronized void start() {
        this.mStartInvoked = true;
        this.mListener.onTransferStart();
        scheduleOperations();
    }

    public final synchronized void uploadSegment(Segment segment) {
        ensureStartInvoked();
        this.mSegments.add(segment);
        scheduleOperations();
    }

    public final synchronized void end() {
        ensureStartInvoked();
        if (!this.mSegments.isEmpty()) {
            this.mEndInvoked = true;
            scheduleOperations();
        } else {
            throw new IllegalStateException("UploadJob.addSegments() not called.");
        }
    }

    public final synchronized void cancel() {
        if (this.mState != State.CANCELED) {
            if (this.mRequestDispatcher != null && this.mStartResponse != null) {
                this.mRequestDispatcher.sendCancelRequest(this.mStartResponse, getAsyncResponseHandler$2915fcf2(RequestType.CANCEL$641cb6f));
            }
            Iterator<FbUploader.FbUploadJobHandle> it = this.mInFlightSegmentHandles.values().iterator();
            while (it.hasNext()) {
                this.mFbUploader.cancelAsyncUploadAsynchronously(it.next());
            }
            this.mState = State.CANCELED;
        }
    }

    public final synchronized int getTransferredSegmentsCount() {
        return this.mTransfedSegments.size();
    }

    private void scheduleOperations() {
        if (this.mState == State.DONE || this.mState == State.FAILED || this.mState == State.CANCELED) {
            return;
        }
        if (this.mState == State.NOT_STARTED && this.mStartInvoked) {
            this.mState = State.SEND_START_STREAM;
        }
        if (this.mState == State.SEND_START_STREAM) {
            if (this.mStartResponse != null) {
                this.mState = State.TRANSFER;
            } else {
                sendStartRequest();
            }
        }
        if (this.mState == State.TRANSFER) {
            TreeSet treeSet = new TreeSet(SegmentComparator.INSTANCE);
            treeSet.addAll(this.mSegments);
            treeSet.removeAll(this.mTransfedSegments);
            treeSet.removeAll(this.mInFlightSegments);
            scheduleTransfer(treeSet);
            if (this.mState == State.TRANSFER && this.mInFlightSegments.isEmpty() && this.mEndInvoked) {
                this.mState = State.SEND_END_STREAM;
            }
        }
        if (this.mState == State.SEND_END_STREAM) {
            sendEndRequest();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:50:0x012d  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0135  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void scheduleTransfer(java.util.Collection<com.facebook.videolite.uploader.Segment> r21) {
        /*
            Method dump skipped, instructions count: 322
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.uploader.UploadProtocol.scheduleTransfer(java.util.Collection):void");
    }

    private void sendStartRequest() {
        if (this.mSentStartRequest) {
            return;
        }
        this.mListener.onStartRequestDispatched();
        if (this.mRequestDispatcher != null) {
            this.mRequestDispatcher.sendStartRequest(this.mMediaMetadata, getAsyncResponseHandler$2915fcf2(RequestType.START$641cb6f));
        } else {
            onStartRequestSucceeded(new JSONString(""), 0, Collections.emptyMap());
        }
        this.mSentStartRequest = true;
    }

    private void sendEndRequest() {
        this.mListener.onTransferSuccess(this.mTransferResults);
        if (this.mSentEndRequest) {
            return;
        }
        this.mListener.onEndRequestDispatched();
        if (this.mRequestDispatcher != null) {
            this.mRequestDispatcher.sendEndRequest(this.mStartResponse, getAsyncResponseHandler$2915fcf2(RequestType.END$641cb6f));
        } else {
            onEndRequestSucceeded(new JSONString(""), 0, Collections.emptyMap());
        }
        this.mSentEndRequest = true;
    }

    synchronized void onStartRequestSucceeded(JSONString jSONString, int i, Map<String, String> map) {
        this.mStartResponse = jSONString;
        this.mListener.onStartRequestSuccess$1e14d713(jSONString);
        scheduleOperations();
    }

    synchronized void onStartRequestException(Exception exc, int i, Map<String, String> map) {
        this.mListener.onStartRequestFailed$63059e53(exc);
        onException(exc, i, map);
    }

    synchronized void onSegmentTransferStart(Segment segment) {
        this.mListener.onSegmentTransferStart(segment, getDebugData());
    }

    @Nullable
    private JSONObject getDebugData() {
        VideoUploadExperiment videoUploadExperiment = this.mMediaUploadParams.mVideoUploadExperiment;
        return null;
    }

    synchronized void onSegmentTransferProgress(Segment segment, float f) {
        this.mListener.onSegmentTransferProgress(segment, f);
    }

    synchronized void onSegmentTransferSucceeded(Segment segment, UploadResult uploadResult) {
        this.mInFlightSegmentHandles.remove(segment);
        this.mInFlightSegments.remove(segment);
        this.mTransfedSegments.add(segment);
        this.mTransferResults.put(segment, uploadResult);
        this.mListener.onSegmentTransferSuccess(segment, uploadResult, getDebugData());
        scheduleOperations();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void onSegmentTransferException(Segment segment, Exception exc, int i, Map<String, String> map) {
        this.mListener.onSegmentTransferException$23ef0851(segment, exc);
        this.mInFlightSegmentHandles.remove(segment);
        this.mInFlightSegments.remove(segment);
        onException(exc, i, map);
    }

    synchronized void onEndRequestSucceeded(JSONString jSONString, int i, Map<String, String> map) {
        this.mState = State.DONE;
        this.mListener.onEndRequestSuccess$1e14d713(jSONString);
        UploadProtocolListener uploadProtocolListener = this.mListener;
        JSONString jSONString2 = this.mStartResponse;
        Map<Segment, UploadResult> map2 = this.mTransferResults;
        MediaUploadParams mediaUploadParams = this.mMediaUploadParams;
        if (mediaUploadParams.mDataSource == null) {
            uploadProtocolListener.onProtocolSuccess(new UploadProtocolResponses(jSONString2, jSONString, map2, null, VideoUploadUtil.isVideoEditingSpecified(mediaUploadParams)));
        } else {
            throw null;
        }
    }

    synchronized void onEndRequestException(Exception exc, int i, Map<String, String> map) {
        this.mListener.onEndRequestFailed$63059e53(exc);
        onException(exc, i, map);
    }

    private synchronized void onException(Exception exc, int i, Map<String, String> map) {
        this.mState = State.FAILED;
        this.mListener.onFailure(exc, i, map);
    }

    private void configureURLGenTargetingIfRequired(Config.Builder builder) {
        this.mURLGenUploadDomain = null;
        JSONString jSONString = this.mStartResponse;
        if (jSONString != null) {
            try {
                this.mURLGenUploadDomain = new JSONObject(jSONString.jsonString).optString("upload_domain");
                if (TextUtils.isEmpty(this.mURLGenUploadDomain)) {
                    return;
                }
                builder.mUploadDomain = this.mURLGenUploadDomain;
                builder.mIsFNAUploadDomain = true;
            } catch (JSONException unused) {
            }
        }
    }

    private String getTraceId(Segment segment) {
        StringBuilder sb = new StringBuilder();
        sb.append(this.mSessionId);
        sb.append("_");
        sb.append(segment.mSegmentType.name());
        sb.append("_");
        sb.append(segment.mSegmentId);
        try {
            if (this.mStartResponse != null) {
                JSONObject jSONObject = new JSONObject(this.mStartResponse.jsonString);
                String optString = jSONObject.optString("video_id", null);
                String optString2 = jSONObject.optString("stream_id", null);
                if (optString != null) {
                    sb.append("_");
                    sb.append(optString);
                }
                if (optString2 != null) {
                    sb.append("_");
                    sb.append(optString2);
                }
            }
        } catch (JSONException unused) {
        }
        return sb.toString();
    }

    private void ensureStartInvoked() {
        if (!this.mStartInvoked) {
            throw new IllegalStateException("UploadJob.start() not called.");
        }
    }

    static final class ResponseCallback implements ResponseHandler {
        private final int mRequestType$641cb6f;

        @Nullable
        private final Segment mSegment;
        AtomicReference<UploadProtocol> mUploadProtocolRef;

        @Nullable
        private final UploadResult mUploadResult;

        public ResponseCallback(UploadProtocol uploadProtocol, int i) {
            this(uploadProtocol, i, null, null);
        }

        public ResponseCallback(UploadProtocol uploadProtocol, int i, @Nullable Segment segment, @Nullable UploadResult uploadResult) {
            this.mUploadProtocolRef = new AtomicReference<>(uploadProtocol);
            this.mRequestType$641cb6f = i;
            this.mSegment = segment;
            this.mUploadResult = uploadResult;
        }

        @Override // com.facebook.videolite.uploader.ResponseHandler
        public final void onCompletion(String str, int i, Map<String, String> map) {
            UploadProtocol uploadProtocol = this.mUploadProtocolRef.get();
            if (uploadProtocol == null) {
                return;
            }
            if (this.mRequestType$641cb6f != RequestType.START$641cb6f) {
                if (this.mRequestType$641cb6f != RequestType.END$641cb6f) {
                    if (this.mRequestType$641cb6f == RequestType.RECEIVE$641cb6f) {
                        uploadProtocol.mListener.onReceiveRequestSuccess();
                        uploadProtocol.onSegmentTransferSucceeded(this.mSegment, this.mUploadResult);
                    }
                } else {
                    uploadProtocol.onEndRequestSucceeded(new JSONString(str), i, map);
                }
            } else {
                uploadProtocol.onStartRequestSucceeded(new JSONString(str), i, map);
            }
            cleanup();
        }

        @Override // com.facebook.videolite.uploader.ResponseHandler
        public final void onFailure(Exception exc, boolean z, int i, Map<String, String> map) {
            UploadProtocol uploadProtocol = this.mUploadProtocolRef.get();
            if (uploadProtocol == null) {
                return;
            }
            if (this.mRequestType$641cb6f != RequestType.START$641cb6f) {
                if (this.mRequestType$641cb6f != RequestType.END$641cb6f) {
                    if (this.mRequestType$641cb6f == RequestType.RECEIVE$641cb6f) {
                        uploadProtocol.mListener.onReceiveRequestFailed(exc);
                        uploadProtocol.onSegmentTransferException(this.mSegment, exc, i, map);
                    }
                } else {
                    uploadProtocol.onEndRequestException(exc, i, map);
                }
            } else {
                uploadProtocol.onStartRequestException(exc, i, map);
            }
            cleanup();
        }

        private void cleanup() {
            this.mUploadProtocolRef.set(null);
        }
    }

    class TransferProgressListener implements UploadListener {
        long mBytesUploaded;
        private final ProgressRateLimiter mProgressRateLimiter = new ProgressRateLimiter<Void>() { // from class: com.facebook.videolite.uploader.UploadProtocol.TransferProgressListener.2
            @Override // com.facebook.videolite.transcoder.base.ProgressRateLimiter
            public final /* bridge */ /* synthetic */ void doProgressChanged(double d, Void r5) {
                UploadProtocol.this.onSegmentTransferProgress(TransferProgressListener.this.mSegment, VideoUploadUtil.clamp((float) d, 0.0f, 1.0f));
                TransferProgressListener transferProgressListener = TransferProgressListener.this;
                transferProgressListener.logTrace(null, "onBytesUploaded segment=%s, bytes=%s", transferProgressListener.getSegmentKey(), Long.valueOf(TransferProgressListener.this.mBytesUploaded));
            }
        };
        final Segment mSegment;

        public TransferProgressListener(Segment segment) {
            this.mSegment = segment;
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onStart() {
            logTrace(null, "onStart segment=%s", this.mSegment);
            UploadProtocol.this.onSegmentTransferStart(this.mSegment);
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onProgress(float f) {
            notifyProgress(f);
        }

        private void notifyProgress(float f) {
            this.mProgressRateLimiter.onProgressChanged(VideoUploadUtil.clamp(f, 0.0f, 1.0f), null);
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onFailure(UploadFailureException uploadFailureException) {
            logTrace(uploadFailureException, "onFailure segment=%s", getSegmentKey());
            UploadProtocol.this.onSegmentTransferException(this.mSegment, uploadFailureException, uploadFailureException.mStatusCode, uploadFailureException.mResponseHeaders);
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onCancellation() {
            logTrace(null, "onCancellation segment=%s", getSegmentKey());
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onCompletion(final UploadResult uploadResult) {
            notifyProgress(1.0f);
            logTrace(null, "onCompletion segment=%s", getSegmentKey());
            UploadProtocol.this.mListener.onReceiveRequestDispatched();
            UploadProtocol.this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.UploadProtocol.TransferProgressListener.1
                @Override // java.lang.Runnable
                public final void run() {
                    if (UploadProtocol.this.mRequestDispatcher == null) {
                        UploadProtocol.this.onSegmentTransferSucceeded(TransferProgressListener.this.mSegment, uploadResult);
                        return;
                    }
                    UploadProtocol uploadProtocol = UploadProtocol.this;
                    UploadProtocol.this.mRequestDispatcher.sendReceiveRequest(UploadProtocol.this.mStartResponse, TransferProgressListener.this.mSegment, uploadResult, new ResponseAsyncHandler(new ResponseCallback(uploadProtocol, RequestType.RECEIVE$641cb6f, TransferProgressListener.this.mSegment, uploadResult), uploadProtocol.mExecutorService));
                }
            });
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onSendFetchOffsetGetRequest(String str, Map<String, String> map) {
            logTrace(null, "onSendFetchOffsetGetRequest segment=%s, uri=%s", getSegmentKey(), str);
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onFinishFetchOffsetGetRequest(String str, Map<String, String> map) {
            logTrace(null, "onFinishFetchOffsetGetRequest segment=%s, response=%s", getSegmentKey(), str);
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onSendBytesUsingPostRequest(long j, boolean z) {
            logTrace(null, "onSendBytesUsingPostRequest segment=%s, offset=%s, isDuplicate=%s", getSegmentKey(), Long.valueOf(j), Boolean.valueOf(z));
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onFinishPostRequest(String str, boolean z, Map<String, String> map) {
            logTrace(null, "onFinishPostRequest segment=%s, wasDuplicate=%s", getSegmentKey(), Boolean.valueOf(z));
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onBytesUploaded(long j) {
            this.mBytesUploaded = j;
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onFailRequest(long j, String str, Exception exc, boolean z, String str2, int i, Map<String, String> map) {
            logTrace(null, "onFailRequest segment=%s, backoff=%s, failureReason=%s, isRetriable=%s, methodName=%s, statusCode=%d", getSegmentKey(), Long.valueOf(j), str, Boolean.valueOf(z), str2, Integer.valueOf(i));
        }

        String getSegmentKey() {
            return String.format(Locale.ROOT, "%s/%s", Integer.valueOf(this.mSegment.mSegmentId), this.mSegment.mSegmentType);
        }

        void logTrace(@Nullable Exception exc, String str, Object... objArr) {
            Logs.getInstance().log(UploadProtocol.this.mWaterfallId, "transfer", "UploadProtocol", null, exc, str, objArr);
        }
    }

    public final synchronized void fromJSON(JSONObject jSONObject) throws JSONException {
        this.mStartInvoked = jSONObject.getBoolean("mStartInvoked");
        this.mEndInvoked = jSONObject.getBoolean("mEndInvoked");
        String optString = jSONObject.optString("mStartResponse", null);
        if (optString != null) {
            this.mStartResponse = new JSONString(optString);
        }
        restoreSegments(this.mSegments, jSONObject.getJSONArray("mSegments"));
        restoreSegments(this.mTransfedSegments, jSONObject.getJSONArray("mTransfedSegments"));
        Map<Segment, UploadResult> map = this.mTransferResults;
        JSONArray jSONArray = jSONObject.getJSONArray("mTransferResults");
        for (int i = 0; i < jSONArray.length(); i++) {
            JSONObject jSONObject2 = jSONArray.getJSONObject(i);
            map.put(new Segment(jSONObject2.getJSONObject("Segment")), new UploadResult(jSONObject2.getJSONObject("UploadResult")));
        }
    }

    public final synchronized JSONObject toJSON() throws JSONException {
        JSONObject jSONObject;
        jSONObject = new JSONObject();
        jSONObject.put("mStartInvoked", this.mStartInvoked);
        jSONObject.put("mEndInvoked", this.mEndInvoked);
        if (this.mStartResponse != null) {
            jSONObject.put("mStartResponse", this.mStartResponse.jsonString);
        }
        jSONObject.put("mSegments", saveSegments(this.mSegments));
        jSONObject.put("mTransfedSegments", saveSegments(this.mTransfedSegments));
        jSONObject.put("mTransferResults", saveTransferResults(this.mTransferResults));
        return jSONObject;
    }

    private static void restoreSegments(Set<Segment> set, JSONArray jSONArray) throws JSONException {
        for (int i = 0; i < jSONArray.length(); i++) {
            set.add(new Segment(jSONArray.getJSONObject(i)));
        }
    }

    private static JSONArray saveSegments(Set<Segment> set) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        Iterator<Segment> it = set.iterator();
        while (it.hasNext()) {
            jSONArray.put(it.next().toJSON());
        }
        return jSONArray;
    }

    private static JSONArray saveTransferResults(Map<Segment, UploadResult> map) throws JSONException {
        JSONArray jSONArray = new JSONArray();
        for (Map.Entry<Segment, UploadResult> entry : map.entrySet()) {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("Segment", entry.getKey().toJSON());
            jSONObject.put("UploadResult", entry.getValue().toJSON());
            jSONArray.put(jSONObject);
        }
        return jSONArray;
    }

    private ResponseHandler getAsyncResponseHandler$2915fcf2(int i) {
        return new ResponseAsyncHandler(new ResponseCallback(this, i), this.mExecutorService);
    }
}

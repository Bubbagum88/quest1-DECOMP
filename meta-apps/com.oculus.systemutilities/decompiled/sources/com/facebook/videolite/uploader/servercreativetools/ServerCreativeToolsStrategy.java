package com.facebook.videolite.uploader.servercreativetools;

import android.net.Uri;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.common.preconditions.Preconditions;
import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.Content;
import com.facebook.fbuploader.FbUploader;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.fbuploader.UploadFailureException;
import com.facebook.fbuploader.UploadListener;
import com.facebook.fbuploader.UploadResult;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.uploader.JSONString;
import com.facebook.videolite.uploader.MediaUploadParams;
import com.facebook.videolite.uploader.MediaUploadStrategy;
import com.facebook.videolite.uploader.ServerRequestDataProvider;
import com.facebook.videolite.uploader.TransferProgressAsyncListener;
import com.facebook.videolite.uploader.UploadProtocolResponses;
import com.facebook.videolite.uploader.VideoUploadListener;
import com.facebook.videolite.uploader.VideoUploadSettingsParams;
import com.facebook.videolite.uploader.VideoUploadUtil;
import com.facebook.videolite.uploader.VideoUploaderResult;
import com.facebook.videolite.util.MimeTypeUtil;
import java.io.File;
import java.net.URISyntaxException;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.ExecutorService;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class ServerCreativeToolsStrategy {

    @Nullable
    private FbUploader.FbUploadJobHandle mAssetUploadHandle;
    public final ExecutorService mCallbackExecutorService;
    private final FbUploader mFbUploader;
    private final HttpRequestExecutor mHttpRequestExecutor;
    private final VideoUploadListener mListener;
    private int mLocalAssetIndex;
    private final List<Uri> mLocalAssets;
    private MediaMetadata mMediaMetadata;
    private final MediaUploadParams mMediaUploadParams;

    @Nullable
    private String mServerEditSpec;
    private final ServerEditingParams mServerEditingParams;

    @Nullable
    private final ServerRequestDataProvider mServerRequestDataProvider;
    private final String mSessionId;

    @Nullable
    private MediaUploadStrategy mStrategy;

    @Nullable
    private VideoUploaderResult mVideoUploaderResult;
    private final Map<Uri, ServerCreativeToolAssetParams> mServerAssets = new HashMap();
    private int mState$7624843c = State.INITIALIZED$7624843c;

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    static final class State {
        public static final int INITIALIZED$7624843c = 1;
        public static final int RUNNING$7624843c = 2;
        public static final int CANCELED$7624843c = 3;
        public static final int FAILED$7624843c = 4;
        private static final /* synthetic */ int[] $VALUES$7fc362f7 = {INITIALIZED$7624843c, RUNNING$7624843c, CANCELED$7624843c, FAILED$7624843c};

        public static int[] values$6fe298f6() {
            return (int[]) $VALUES$7fc362f7.clone();
        }
    }

    public ServerCreativeToolsStrategy(String str, MediaUploadParams mediaUploadParams, FbUploader fbUploader, ServerEditingParams serverEditingParams, HttpRequestExecutor httpRequestExecutor, ServerRequestDataProvider serverRequestDataProvider, VideoUploadListener videoUploadListener, ExecutorService executorService, MediaMetadata mediaMetadata) {
        this.mSessionId = str;
        this.mMediaUploadParams = mediaUploadParams;
        this.mFbUploader = fbUploader;
        this.mServerEditingParams = serverEditingParams;
        this.mHttpRequestExecutor = httpRequestExecutor;
        this.mListener = videoUploadListener;
        this.mCallbackExecutorService = executorService;
        this.mServerRequestDataProvider = serverRequestDataProvider;
        this.mLocalAssets = this.mServerEditingParams.getLocalAssets();
        this.mMediaMetadata = mediaMetadata;
    }

    public final synchronized void setStrategy(MediaUploadStrategy mediaUploadStrategy) {
        this.mStrategy = mediaUploadStrategy;
    }

    synchronized void onStrategyStart() {
        this.mState$7624843c = State.RUNNING$7624843c;
        this.mListener.onStart();
        uploadAssetAsync();
    }

    synchronized void onStrategySuccess(VideoUploaderResult videoUploaderResult) {
        this.mVideoUploaderResult = videoUploaderResult;
        if (isComplete()) {
            dispatchConfirmRequest();
        }
    }

    synchronized void onStrategyCanceled(Exception exc) {
        if (this.mState$7624843c == State.RUNNING$7624843c) {
            this.mState$7624843c = State.CANCELED$7624843c;
            cancelAssetUpload();
            this.mListener.onCancelled(exc);
        }
    }

    synchronized void onStrategyFailed(Exception exc) {
        if (this.mState$7624843c == State.RUNNING$7624843c) {
            cancelAssetUpload();
            onException(exc);
        }
    }

    private void cancelAssetUpload() {
        FbUploader.FbUploadJobHandle fbUploadJobHandle = this.mAssetUploadHandle;
        if (fbUploadJobHandle != null) {
            this.mFbUploader.cancelAsyncUploadAsynchronously(fbUploadJobHandle);
            this.mAssetUploadHandle = null;
        }
    }

    synchronized void onStrategyProgress(float f) {
        if (this.mState$7624843c == State.RUNNING$7624843c) {
            this.mListener.onProgress(Math.min(f, 0.99f));
        }
    }

    private void uploadAssetAsync() {
        Uri nextAssetFileUri = getNextAssetFileUri();
        if (nextAssetFileUri != null) {
            File file = new File(nextAssetFileUri.getPath());
            Config transferConfig = getTransferConfig();
            try {
                this.mAssetUploadHandle = this.mFbUploader.startAsyncUploadJob(new Content(file, MimeTypeUtil.getMimeType(nextAssetFileUri.getPath(), "image/png")), transferConfig, new TransferProgressAsyncListener(new FbUploaderListenerImpl(nextAssetFileUri), this.mCallbackExecutorService));
            } catch (UploadFailureException e) {
                onAssetUploadFailure(e);
            }
        }
    }

    private void dispatchConfirmRequest() {
        try {
            this.mServerEditSpec = this.mServerEditingParams.getServerEditSpec(this.mServerAssets);
            if (this.mServerRequestDataProvider != null) {
                new Uri.Builder().scheme(BuildConfig.HTTPS_SCHEME).encodedAuthority("graph-video." + this.mHttpRequestExecutor.getDomainName()).appendPath("v2.6");
                VideoUploadSettingsParams videoUploadSettingsParams = this.mMediaUploadParams.mVideoUploadSettingsParams;
                throw null;
            }
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("creative_tools_request", "skipped");
            onConfirmSuccess(jSONObject.toString());
        } catch (URISyntaxException | JSONException e) {
            onException(e);
        }
    }

    synchronized void onConfirmSuccess(String str) {
        VideoUploaderResult videoUploaderResult = new VideoUploaderResult(new UploadProtocolResponses(new JSONString(str), this.mVideoUploaderResult.mUploadProtocolResponses.mEndResponse, this.mVideoUploaderResult.mUploadProtocolResponses.mTransferResults, (String) Preconditions.checkNotNull(this.mServerEditSpec), true), this.mVideoUploaderResult.mUploadMode);
        this.mListener.onProgress(1.0f);
        this.mListener.onSuccess(videoUploaderResult);
    }

    void onException(Exception exc) {
        if (this.mState$7624843c == State.RUNNING$7624843c) {
            this.mState$7624843c = State.FAILED$7624843c;
            this.mListener.onFailure(exc);
        }
    }

    private Config getTransferConfig() {
        Map<String, String> resumableUploadHeaders = VideoUploadUtil.getResumableUploadHeaders(this.mMediaUploadParams.mAccessTokenProvider, this.mSessionId + "_servertools", this.mMediaUploadParams.mAssetType);
        HashMap hashMap = new HashMap();
        hashMap.putAll(resumableUploadHeaders);
        Config.Builder builder = new Config.Builder(this.mMediaUploadParams.mFbUploaderConfig);
        builder.mRequestHeaders = hashMap;
        builder.mNamespace = Config.Namespace.FACEBOOK;
        return builder.build();
    }

    @Nullable
    private Uri getNextAssetFileUri() {
        if (this.mLocalAssetIndex >= this.mLocalAssets.size()) {
            return null;
        }
        List<Uri> list = this.mLocalAssets;
        int i = this.mLocalAssetIndex;
        this.mLocalAssetIndex = i + 1;
        return list.get(i);
    }

    private boolean isComplete() {
        return this.mServerAssets.size() == this.mLocalAssets.size() && this.mVideoUploaderResult != null;
    }

    class FbUploaderListenerImpl implements UploadListener {
        private final Uri mUri;

        @Override // com.facebook.fbuploader.UploadListener
        public final void onBytesUploaded(long j) {
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onCancellation() {
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onFailRequest(long j, String str, Exception exc, boolean z, String str2, int i, Map<String, String> map) {
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onFinishFetchOffsetGetRequest(String str, Map<String, String> map) {
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onFinishPostRequest(String str, boolean z, Map<String, String> map) {
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onProgress(float f) {
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onSendBytesUsingPostRequest(long j, boolean z) {
        }

        @Override // com.facebook.fbuploader.UploadListener
        public final void onSendFetchOffsetGetRequest(String str, Map<String, String> map) {
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onStart() {
        }

        FbUploaderListenerImpl(Uri uri) {
            this.mUri = uri;
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onFailure(UploadFailureException uploadFailureException) {
            ServerCreativeToolsStrategy.this.onAssetUploadFailure(uploadFailureException);
        }

        @Override // com.facebook.fbuploader.Listener
        public final void onCompletion(UploadResult uploadResult) {
            ServerCreativeToolsStrategy.this.onAssetUploadSuccess(this.mUri, uploadResult);
        }
    }

    public class StrategyListener implements VideoUploadListener<VideoUploaderResult, Exception> {
        private StrategyListener() {
        }

        public /* synthetic */ StrategyListener(ServerCreativeToolsStrategy serverCreativeToolsStrategy, byte b) {
            this();
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final /* bridge */ /* synthetic */ void onCancelled(Exception exc) {
            ServerCreativeToolsStrategy.this.onStrategyCanceled(exc);
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final /* bridge */ /* synthetic */ void onFailure(Exception exc) {
            ServerCreativeToolsStrategy.this.onStrategyFailed(exc);
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final /* bridge */ /* synthetic */ void onSuccess(VideoUploaderResult videoUploaderResult) {
            ServerCreativeToolsStrategy.this.onStrategySuccess(videoUploaderResult);
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final void onStart() {
            ServerCreativeToolsStrategy.this.onStrategyStart();
        }

        @Override // com.facebook.videolite.uploader.VideoUploadListener
        public final void onProgress(float f) {
            ServerCreativeToolsStrategy.this.onStrategyProgress(f);
        }
    }

    synchronized void onAssetUploadSuccess(Uri uri, UploadResult uploadResult) {
        this.mAssetUploadHandle = null;
        this.mServerAssets.put(uri, new ServerCreativeToolAssetParams(uploadResult.mSuccessfulResult));
        if (isComplete()) {
            dispatchConfirmRequest();
        } else {
            uploadAssetAsync();
        }
    }

    synchronized void onAssetUploadFailure(UploadFailureException uploadFailureException) {
        this.mAssetUploadHandle = null;
        if (this.mState$7624843c == State.RUNNING$7624843c) {
            this.mStrategy.cancel();
            onException(uploadFailureException);
        }
    }
}

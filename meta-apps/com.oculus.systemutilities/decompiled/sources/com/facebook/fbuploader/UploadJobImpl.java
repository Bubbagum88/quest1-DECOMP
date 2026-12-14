package com.facebook.fbuploader;

import android.net.Uri;
import android.os.Build;
import android.os.SystemClock;
import android.util.Base64;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.common.iolite.AnnouncingFile;
import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.Content;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.instagram.common.json.JsonFactoryHolder;
import java.io.IOException;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;
import javax.annotation.Nullable;
import org.apache.http.client.HttpResponseException;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class UploadJobImpl implements UploadJob {
    private volatile HttpRequestExecutor.HttpRequestHandle mActiveRequestHandle;
    protected long mBytesUploaded;
    private boolean mCancelRequested;
    protected final Config mConfig;
    private final Content mContent;
    private final String mDefaultDomain;

    @Nullable
    private volatile HttpGetResponseHandler mHttpGetResponseHandler;

    @Nullable
    private volatile HttpPostResponseHandler mHttpPostResponseHandler;

    @Nullable
    private volatile Config.NetworkMonitor mNetworkMonitor;
    private volatile boolean mNetworkMonitorRegistered;
    private final HttpRequestExecutor mRequestExecutor;
    private TransferStatisticListener mTransferStatisticListener;
    protected UploadListener mUploadListener;
    private URI mUploadUri;
    final Object mNetworkStatusChange = new Object();
    private long mDedupComputeTimeMs = -1;

    public UploadJobImpl(Content content, Config config, UploadListener uploadListener, HttpRequestExecutor httpRequestExecutor) {
        String str;
        this.mContent = content;
        this.mConfig = config;
        this.mUploadListener = uploadListener;
        this.mRequestExecutor = httpRequestExecutor;
        this.mNetworkMonitor = config.mNetworkMonitor;
        this.mDefaultDomain = httpRequestExecutor.getDomainName();
        String str2 = this.mConfig.mUploadDomain;
        str2 = stringIsNullOrEmpty(str2) ? FbUploaderStringConstants.getFacebookAuthority(this.mDefaultDomain) : str2;
        Uri.Builder builder = new Uri.Builder();
        builder.scheme(BuildConfig.HTTPS_SCHEME);
        builder.encodedAuthority(str2);
        builder.appendPath(this.mConfig.getNamespaceUriPathElement());
        if (this.mConfig.mFileKey != null) {
            str = this.mConfig.mFileKey;
        } else {
            str = this.mContent.mFileKey;
        }
        builder.appendPath(str);
        if (!stringIsNullOrEmpty(this.mConfig.mUploadRegionHint)) {
            builder.appendQueryParameter("target", this.mConfig.mUploadRegionHint);
        }
        Map<String, String> map = config.mRequestHeaders;
        if (map != null && map.containsKey("Stream-Id")) {
            builder.appendQueryParameter("segmented", "true");
            builder.appendQueryParameter("phase", "transfer");
        }
        try {
            this.mUploadUri = new URI(builder.build().toString());
        } catch (URISyntaxException unused) {
            this.mUploadUri = null;
        }
        this.mActiveRequestHandle = null;
        this.mBytesUploaded = 0L;
        this.mTransferStatisticListener = new TransferStatisticListener();
    }

    @Override // com.facebook.fbuploader.UploadJob
    public final void cancel() {
        if (this.mActiveRequestHandle == null) {
            cancelled();
            return;
        }
        this.mRequestExecutor.cancelRequest(this.mActiveRequestHandle);
        synchronized (this.mNetworkStatusChange) {
            this.mCancelRequested = true;
            this.mNetworkStatusChange.notifyAll();
        }
    }

    @Override // com.facebook.fbuploader.UploadJob
    public final long getBytesUploaded() {
        return this.mBytesUploaded;
    }

    protected final void fetchOffsetUsingGetRequest() {
        logDebug(HttpRequestExecutor.Method.GET, null, false);
        URI uri = this.mUploadUri;
        Map<String, String> buildHeadersForGetRequest = buildHeadersForGetRequest();
        this.mUploadListener.onSendFetchOffsetGetRequest(uri.toString(), buildHeadersForGetRequest);
        this.mHttpGetResponseHandler = new HttpGetResponseHandler(this, this.mConfig);
        this.mActiveRequestHandle = this.mRequestExecutor.sendRequest(HttpRequestExecutor.Method.GET, buildHeadersForGetRequest, uri, null, this.mHttpGetResponseHandler);
    }

    public final void sendBytesUsingPostRequest(long j, boolean z) {
        logDebug(HttpRequestExecutor.Method.POST, null, false);
        this.mUploadListener.onSendBytesUsingPostRequest(j, z);
        this.mBytesUploaded = j;
        this.mTransferStatisticListener.onStart();
        this.mHttpPostResponseHandler = new HttpPostResponseHandler(this, this.mTransferStatisticListener, z, this.mConfig);
        this.mActiveRequestHandle = this.mRequestExecutor.sendRequest(HttpRequestExecutor.Method.POST, buildHeadersForPostRequest(j, z), this.mUploadUri, new HttpRequestExecutor.RequestBody(this.mContent, j), this.mHttpPostResponseHandler);
    }

    static long tryParsingBackoff(Exception exc) {
        if (!(exc instanceof HttpResponseException)) {
            return -1L;
        }
        try {
            String message = exc.getMessage();
            if (stringIsNullOrEmpty(message)) {
                return -1L;
            }
            String[] split = message.split("\\n");
            if (split.length < 2) {
                return -1L;
            }
            return parseBackoffFromResponse(split[1]).backoff;
        } catch (Exception unused) {
            return -1L;
        }
    }

    private static String relativeUriStringFromFacebookUri(URI uri, String str) {
        String uri2 = uri.toString();
        String str2 = str + "/";
        int indexOf = uri2.indexOf(str2);
        return indexOf >= 0 ? uri2.substring(indexOf + str2.length()) : "";
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void failRequest(long j, String str, Exception exc, boolean z, HttpRequestExecutor.Method method, int i, Map<String, String> map) {
        this.mUploadListener.onFailRequest(j, str, exc, z, method.name(), i, map);
        logDebug(method, exc, z);
        if (!z || !this.mConfig.shouldRetry() || this.mContent.mFile == null || !this.mContent.mFile.exists()) {
            this.mUploadListener.onFailure(new UploadFailureException(str, this.mBytesUploaded, false, exc, z, method, i, map));
            cleanup();
            return;
        }
        try {
            if (this.mConfig.mIsFNAUploadDomain) {
                Uri.Builder builder = new Uri.Builder();
                builder.scheme(BuildConfig.HTTPS_SCHEME);
                builder.encodedAuthority(FbUploaderStringConstants.getFacebookAuthority(this.mDefaultDomain));
                builder.appendEncodedPath(relativeUriStringFromFacebookUri(this.mUploadUri, this.mDefaultDomain));
                this.mUploadUri = new URI(builder.build().toString());
                this.mConfig.mIsFNAUploadDomain = false;
            }
        } catch (URISyntaxException e) {
            e.printStackTrace();
        }
        long millisToRetry = j < 0 ? this.mConfig.millisToRetry() : j;
        try {
            if (this.mNetworkMonitor != null) {
                synchronized (this.mNetworkStatusChange) {
                    this.mNetworkStatusChange.wait(millisToRetry);
                    if (this.mCancelRequested) {
                        cancelled();
                        return;
                    }
                }
            } else {
                Thread.sleep(millisToRetry);
            }
        } catch (InterruptedException unused) {
            Thread.currentThread().interrupt();
        }
        fetchOffsetUsingGetRequest();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void bytesUploaded(int i) {
        this.mBytesUploaded += i;
        this.mUploadListener.onBytesUploaded(this.mBytesUploaded);
        this.mUploadListener.onProgress(this.mBytesUploaded / this.mContent.mContentLength);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void cancelled() {
        cleanup();
        this.mUploadListener.onCancellation();
    }

    private Map<String, String> buildHeadersForPostRequest(long j, boolean z) {
        String str;
        HashMap hashMap = new HashMap(this.mConfig.mRequestHeaders);
        if (!this.mConfig.mIsStreamingEnabled) {
            hashMap.put("X-Entity-Length", Long.toString(this.mContent.mContentLength));
        }
        hashMap.put("Offset", Long.toString(j));
        hashMap.put("X-Entity-Type", this.mContent.mMimeType);
        if (this.mConfig.mFileKey != null) {
            str = this.mConfig.mFileKey;
        } else {
            str = this.mContent.mFileKey;
        }
        hashMap.put("X-Entity-Name", str);
        maybeAddDedupHeaders(hashMap, z);
        return hashMap;
    }

    private Map<String, String> buildHeadersForGetRequest() {
        HashMap hashMap = new HashMap();
        hashMap.putAll(this.mConfig.mRequestHeaders);
        maybeAddDedupHeaders(hashMap, true);
        return hashMap;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0110  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x011b A[Catch: IOException -> 0x014d, TryCatch #0 {IOException -> 0x014d, blocks: (B:24:0x0006, B:26:0x000c, B:28:0x0022, B:4:0x00f7, B:11:0x0112, B:13:0x011b, B:15:0x0127, B:19:0x0121, B:20:0x0124, B:21:0x0109, B:22:0x010c, B:31:0x00ec, B:32:0x00f1, B:33:0x0028, B:35:0x0030, B:37:0x003f, B:40:0x004d, B:42:0x00e4, B:43:0x0049, B:44:0x0051, B:46:0x0059, B:49:0x0067, B:51:0x0063, B:52:0x006b, B:54:0x0073, B:57:0x0081, B:59:0x007d, B:60:0x0084, B:62:0x008c, B:65:0x009a, B:67:0x0096, B:68:0x009d, B:70:0x00a5, B:72:0x00ad, B:73:0x00b2, B:75:0x00ba, B:89:0x00c9, B:78:0x00cd, B:83:0x00dd, B:87:0x00d7, B:92:0x00e2, B:3:0x00f2), top: B:23:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:18:0x011f  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x010c A[Catch: IOException -> 0x014d, TryCatch #0 {IOException -> 0x014d, blocks: (B:24:0x0006, B:26:0x000c, B:28:0x0022, B:4:0x00f7, B:11:0x0112, B:13:0x011b, B:15:0x0127, B:19:0x0121, B:20:0x0124, B:21:0x0109, B:22:0x010c, B:31:0x00ec, B:32:0x00f1, B:33:0x0028, B:35:0x0030, B:37:0x003f, B:40:0x004d, B:42:0x00e4, B:43:0x0049, B:44:0x0051, B:46:0x0059, B:49:0x0067, B:51:0x0063, B:52:0x006b, B:54:0x0073, B:57:0x0081, B:59:0x007d, B:60:0x0084, B:62:0x008c, B:65:0x009a, B:67:0x0096, B:68:0x009d, B:70:0x00a5, B:72:0x00ad, B:73:0x00b2, B:75:0x00ba, B:89:0x00c9, B:78:0x00cd, B:83:0x00dd, B:87:0x00d7, B:92:0x00e2, B:3:0x00f2), top: B:23:0x0006 }] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0105  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.fbuploader.UploadResult parseResultFromResponse(java.lang.String r16, boolean r17, int r18, java.util.Map<java.lang.String, java.lang.String> r19) throws com.facebook.fbuploader.JsonParsingException {
        /*
            Method dump skipped, instructions count: 341
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.fbuploader.UploadJobImpl.parseResultFromResponse(java.lang.String, boolean, int, java.util.Map):com.facebook.fbuploader.UploadResult");
    }

    /* renamed from: com.facebook.fbuploader.UploadJobImpl$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$facebook$fbuploader$Config$UploadResponseFieldType = new int[Config.UploadResponseFieldType.values$400c6c51().length];

        static {
            try {
                $SwitchMap$com$facebook$fbuploader$Config$UploadResponseFieldType[Config.UploadResponseFieldType.MEDIA_ID$35f3ae35 - 1] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$facebook$fbuploader$Config$UploadResponseFieldType[Config.UploadResponseFieldType.HANDLE$35f3ae35 - 1] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    private void logDebug(HttpRequestExecutor.Method method, @Nullable Exception exc, boolean z) {
        if (this.mConfig.mFbUploaderLogger != null) {
            this.mConfig.mFbUploaderLogger.logDebug(getDebugData(method, exc, z));
        }
    }

    private JSONObject getDebugData(HttpRequestExecutor.Method method, @Nullable Exception exc, boolean z) {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("mBytesUploaded", this.mBytesUploaded);
            jSONObject.put("method", method.name());
            jSONObject.put("retryCount", this.mConfig.mRetryEvaluator.mRetryCount);
            if (exc != null) {
                jSONObject.put("exception", exc.getMessage());
                jSONObject.put("isRetriable", z);
            }
        } catch (JSONException unused) {
        }
        return jSONObject;
    }

    private static boolean stringIsNullOrEmpty(String str) {
        return str == null || str.isEmpty();
    }

    private void unregisterNetworkMonitor() {
        if (!this.mNetworkMonitorRegistered || this.mNetworkMonitor == null) {
            return;
        }
        Config.NetworkMonitor networkMonitor = this.mNetworkMonitor;
        this.mNetworkMonitorRegistered = false;
    }

    private void cleanup() {
        unregisterNetworkMonitor();
        this.mActiveRequestHandle = null;
        this.mHttpGetResponseHandler = null;
        this.mHttpPostResponseHandler = null;
    }

    static class OffsetResponse {
        long offset = -1;
        boolean duplicate = false;

        OffsetResponse() {
        }
    }

    static class BackoffResponse {
        long backoff = -1;

        BackoffResponse() {
        }
    }

    static class UploadResponse {
        String handle = null;
        String mediaId = null;

        @Nullable
        String uploadId = null;

        @Nullable
        String status = null;

        @Nullable
        HashMap<String, String> xsharingNonces = null;

        UploadResponse() {
        }
    }

    static class HttpPostResponseHandler extends HttpRequestExecutor.HttpRequestResponseHandler {
        private final Config mConfig;
        private final boolean mIsDuplicate;
        private final AtomicReference<UploadJobImpl> mJobImplRef;
        private final TransferStatisticListener mTransferStatisticListener;

        public HttpPostResponseHandler(UploadJobImpl uploadJobImpl, TransferStatisticListener transferStatisticListener, boolean z, Config config) {
            this.mJobImplRef = new AtomicReference<>(uploadJobImpl);
            this.mTransferStatisticListener = transferStatisticListener;
            this.mIsDuplicate = z;
            this.mConfig = config;
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onCompletion(String str, int i, Map<String, String> map) {
            UploadJobImpl uploadJobImpl = this.mJobImplRef.get();
            if (uploadJobImpl != null) {
                UploadJobImpl.access$100(uploadJobImpl, str, this.mIsDuplicate, i, map);
            }
            cleanup();
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onFailure(Exception exc, boolean z, int i, Map<String, String> map) {
            UploadJobImpl uploadJobImpl = this.mJobImplRef.get();
            if (uploadJobImpl != null) {
                this.mConfig.mDedupEvaluator.recordFailure(exc);
                uploadJobImpl.failRequest(UploadJobImpl.tryParsingBackoff(exc), "Failed to complete POST request", exc, z, HttpRequestExecutor.Method.POST, i, map);
            }
            cleanup();
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onCancellation() {
            UploadJobImpl uploadJobImpl = this.mJobImplRef.get();
            if (uploadJobImpl != null) {
                uploadJobImpl.cancelled();
            }
            cleanup();
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onProgress(int i) {
            UploadJobImpl uploadJobImpl = this.mJobImplRef.get();
            if (uploadJobImpl != null) {
                TransferStatisticListener transferStatisticListener = this.mTransferStatisticListener;
                long j = transferStatisticListener.mStartTime;
                transferStatisticListener.mStartTime = SystemClock.uptimeMillis();
                transferStatisticListener.updateStatistic(i, transferStatisticListener.mStartTime - j);
                uploadJobImpl.bytesUploaded(i);
            }
        }

        private void cleanup() {
            this.mJobImplRef.set(null);
        }
    }

    static class HttpGetResponseHandler extends HttpRequestExecutor.HttpRequestResponseHandler {
        private final Config mConfig;
        private final AtomicReference<UploadJobImpl> mJobImplRef;

        public HttpGetResponseHandler(UploadJobImpl uploadJobImpl, Config config) {
            this.mJobImplRef = new AtomicReference<>(uploadJobImpl);
            this.mConfig = config;
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onCompletion(String str, int i, Map<String, String> map) {
            UploadJobImpl uploadJobImpl = this.mJobImplRef.get();
            if (uploadJobImpl != null) {
                UploadJobImpl.access$600(uploadJobImpl, str, i, map);
            }
            cleanup();
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onFailure(Exception exc, boolean z, int i, Map<String, String> map) {
            UploadJobImpl uploadJobImpl = this.mJobImplRef.get();
            if (uploadJobImpl != null) {
                this.mConfig.mDedupEvaluator.recordFailure(exc);
                uploadJobImpl.failRequest(UploadJobImpl.tryParsingBackoff(exc), "Failed GET request for fetching offset", exc, z, HttpRequestExecutor.Method.GET, i, map);
            }
            cleanup();
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onCancellation() {
            UploadJobImpl uploadJobImpl = this.mJobImplRef.get();
            if (uploadJobImpl != null) {
                uploadJobImpl.cancelled();
            }
            cleanup();
        }

        private void cleanup() {
            this.mJobImplRef.set(null);
        }
    }

    @Override // com.facebook.fbuploader.UploadJob
    public void upload() {
        if (!this.mNetworkMonitorRegistered && this.mNetworkMonitor != null) {
            Config.NetworkMonitor networkMonitor = this.mNetworkMonitor;
            new Runnable() { // from class: com.facebook.fbuploader.UploadJobImpl.1
                @Override // java.lang.Runnable
                public final void run() {
                    synchronized (UploadJobImpl.this.mNetworkStatusChange) {
                        UploadJobImpl.this.mNetworkStatusChange.notifyAll();
                    }
                }
            };
            this.mNetworkMonitorRegistered = true;
        }
        this.mUploadListener.onStart();
        this.mConfig.mRetryEvaluator.reset();
        if (this.mConfig.mShouldGetOffset) {
            fetchOffsetUsingGetRequest();
        } else {
            sendBytesUsingPostRequest(this.mConfig.mOffset, false);
        }
    }

    private void maybeAddDedupHeaders(Map<String, String> map, boolean z) {
        boolean z2 = true;
        boolean z3 = this.mConfig.mIsAttemptDedupForStreaming && (this.mContent.mFile instanceof AnnouncingFile) && ((AnnouncingFile) this.mContent.mFile).mIsClosed;
        DedupEvaluator dedupEvaluator = this.mConfig.mDedupEvaluator;
        if (!(dedupEvaluator.mDedupPolicy.mEnabled && dedupEvaluator.mFailureCount < dedupEvaluator.mDedupPolicy.mMaxFailures) || Build.VERSION.SDK_INT < 8 || ((this.mConfig.mDedupPolicy.mMaxFileSize != -1 && this.mContent.mContentLength >= this.mConfig.mDedupPolicy.mMaxFileSize) || (this.mConfig.mIsStreamingEnabled && !z3))) {
            z2 = false;
        }
        if (z2) {
            if (this.mConfig.mIsStreamingEnabled) {
                Content content = this.mContent;
                content.mContentLength = content.mFile.length();
            }
            Config.DedupPolicy.Hash hash = this.mConfig.mDedupPolicy.mHashType;
            try {
                Content.DigestInfo digest = this.mContent.getDigest(hash.mDigestInstanceString, this.mConfig.mDedupPolicy.mDigestReadBlockSize);
                if (digest == null) {
                    return;
                }
                String encodeToString = Base64.encodeToString(digest.mDigest, 2);
                if (z) {
                    map.put("X-Entity-Digest", hash.mHeaderPrefix + " " + encodeToString);
                }
                map.put("X-Digest-Time-Ms", String.valueOf(digest.mDigestTimeMs));
                this.mDedupComputeTimeMs = digest.mDigestTimeMs;
            } catch (Throwable unused) {
            }
        }
    }

    private static OffsetResponse parseOffsetFromResponse(String str) throws JsonParsingException {
        try {
            JsonParser createParser = JsonFactoryHolder.APP_FACTORY.createParser(str);
            createParser.nextToken();
            OffsetResponse offsetResponse = new OffsetResponse();
            if (createParser.getCurrentToken() != JsonToken.START_OBJECT) {
                createParser.skipChildren();
                offsetResponse = null;
            } else {
                while (createParser.nextToken() != JsonToken.END_OBJECT) {
                    String currentName = createParser.getCurrentName();
                    createParser.nextToken();
                    if ("offset".equals(currentName)) {
                        offsetResponse.offset = createParser.getValueAsLong(0L);
                    } else if ("duplicate".equals(currentName)) {
                        offsetResponse.duplicate = createParser.getValueAsBoolean(false);
                    }
                    createParser.skipChildren();
                }
            }
            if (offsetResponse == null || offsetResponse.offset < 0) {
                throw new JsonParsingException(str);
            }
            return offsetResponse;
        } catch (IOException unused) {
            throw new JsonParsingException(str);
        }
    }

    private static BackoffResponse parseBackoffFromResponse(String str) throws JsonParsingException {
        try {
            JsonParser createParser = JsonFactoryHolder.APP_FACTORY.createParser(str);
            createParser.nextToken();
            BackoffResponse backoffResponse = new BackoffResponse();
            if (createParser.getCurrentToken() != JsonToken.START_OBJECT) {
                createParser.skipChildren();
                backoffResponse = null;
            } else {
                while (createParser.nextToken() != JsonToken.END_OBJECT) {
                    String currentName = createParser.getCurrentName();
                    createParser.nextToken();
                    if ("backoff".equals(currentName)) {
                        backoffResponse.backoff = createParser.getValueAsLong(0L);
                    }
                    createParser.skipChildren();
                }
            }
            if (backoffResponse == null || backoffResponse.backoff < 0) {
                throw new JsonParsingException(str);
            }
            return backoffResponse;
        } catch (IOException unused) {
            throw new JsonParsingException();
        }
    }

    static /* synthetic */ void access$100(UploadJobImpl uploadJobImpl, String str, boolean z, int i, Map map) {
        try {
            uploadJobImpl.mUploadListener.onFinishPostRequest(str, z, map);
            UploadResult parseResultFromResponse = uploadJobImpl.parseResultFromResponse(str, z, i, map);
            if (z) {
                uploadJobImpl.bytesUploaded(0);
            }
            uploadJobImpl.mUploadListener.onProgress(1.0f);
            uploadJobImpl.mUploadListener.onCompletion(parseResultFromResponse);
            uploadJobImpl.cleanup();
        } catch (JsonParsingException e) {
            uploadJobImpl.failRequest(-1L, "Failed to parse offset from POST response:" + str, e, true, HttpRequestExecutor.Method.POST, i, map);
        }
    }

    static /* synthetic */ void access$600(UploadJobImpl uploadJobImpl, String str, int i, Map map) {
        try {
            uploadJobImpl.mUploadListener.onFinishFetchOffsetGetRequest(str, map);
            OffsetResponse parseOffsetFromResponse = parseOffsetFromResponse(str);
            if (parseOffsetFromResponse.duplicate) {
                parseOffsetFromResponse.offset = uploadJobImpl.mContent.mContentLength;
            }
            uploadJobImpl.sendBytesUsingPostRequest(parseOffsetFromResponse.offset, parseOffsetFromResponse.duplicate);
        } catch (JsonParsingException e) {
            uploadJobImpl.failRequest(-1L, "Failed to parse offset from GET response:" + str, e, true, HttpRequestExecutor.Method.GET, i, map);
        }
    }
}

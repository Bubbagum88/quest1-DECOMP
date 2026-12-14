package com.facebook.videolite.uploader;

import android.net.Uri;
import com.facebook.common.build.config.BuildConfig;
import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.FbUploaderStringConstants;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.fbuploader.UploadResult;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import java.net.URI;
import java.net.URISyntaxException;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.UUID;
import javax.annotation.Nullable;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UploadServiceRequestDispatcher implements ServerRequestDispatcher {

    @Nullable
    private final AccessTokenProvider mAccessTokenProvider;
    private final Config mFbUploaderConfig;
    private final HttpRequestExecutor mHTTPRequestExecutor;
    private final ServerRequestDataProvider mServerRequestDataProvider;
    private final String mSessionKey;
    boolean mSkipCancelRequest;
    boolean mSkipEndRequest;
    boolean mSkipStartRequest;

    public UploadServiceRequestDispatcher(Config config, ServerRequestDataProvider serverRequestDataProvider, HttpRequestExecutor httpRequestExecutor, @Nullable AccessTokenProvider accessTokenProvider, String str) {
        this.mFbUploaderConfig = config;
        this.mServerRequestDataProvider = serverRequestDataProvider;
        this.mHTTPRequestExecutor = httpRequestExecutor;
        this.mAccessTokenProvider = accessTokenProvider;
        this.mSessionKey = str;
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendStartRequest(MediaMetadata mediaMetadata, ResponseHandler responseHandler) {
        if (this.mSkipStartRequest) {
            responseHandler.onCompletion("", 0, Collections.emptyMap());
        } else {
            sendRequest("start", responseHandler, this.mServerRequestDataProvider.getStartRequestData$178504ad());
        }
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendReceiveRequest(JSONString jSONString, Segment segment, UploadResult uploadResult, ResponseHandler responseHandler) {
        Map<String, String> emptyMap;
        if (uploadResult != null) {
            int i = uploadResult.mStatusCode;
            if (uploadResult.mResponseHeaders != null) {
                emptyMap = uploadResult.mResponseHeaders;
            } else {
                emptyMap = Collections.emptyMap();
            }
            responseHandler.onCompletion("", i, emptyMap);
            return;
        }
        responseHandler.onCompletion("", 0, Collections.emptyMap());
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendEndRequest(JSONString jSONString, ResponseHandler responseHandler) {
        if (this.mSkipEndRequest) {
            responseHandler.onCompletion("", 0, Collections.emptyMap());
            return;
        }
        try {
            sendRequest("end", responseHandler, this.mServerRequestDataProvider.getEndRequestData(jSONString));
        } catch (JSONException e) {
            responseHandler.onFailure(e, false, 0, Collections.emptyMap());
        }
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendCancelRequest(JSONString jSONString, ResponseHandler responseHandler) {
        if (this.mSkipCancelRequest) {
            responseHandler.onCompletion("", 0, Collections.emptyMap());
            return;
        }
        try {
            sendRequest("cancel", responseHandler, this.mServerRequestDataProvider.getCancelRequestData$1963cfc0());
        } catch (JSONException e) {
            responseHandler.onFailure(e, false, 0, Collections.emptyMap());
        }
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final ServerRequestDataProvider getRequestDataProvider() {
        return this.mServerRequestDataProvider;
    }

    private void sendRequest(String str, ResponseHandler responseHandler, Map<String, String> map) {
        HashMap hashMap = new HashMap();
        Map<String, String> map2 = this.mFbUploaderConfig.mRequestHeaders;
        if (map2 != null) {
            hashMap.putAll(map2);
        }
        hashMap.putAll(VideoUploadUtil.getResumableUploadHeaders(this.mAccessTokenProvider, this.mSessionKey, null));
        if (map != null) {
            try {
                hashMap.putAll(map);
            } catch (RuntimeException | URISyntaxException e) {
                responseHandler.onFailure(e, false, 0, Collections.emptyMap());
                return;
            }
        }
        this.mHTTPRequestExecutor.sendRequest(HttpRequestExecutor.Method.POST, hashMap, getURI(str), null, new HTTPExecutorResponseHandler(responseHandler));
    }

    private URI getURI(String str) throws URISyntaxException {
        String str2 = this.mFbUploaderConfig.mUploadDomain;
        if (VideoUploadUtil.stringIsNullOrEmpty(str2)) {
            str2 = FbUploaderStringConstants.getFacebookAuthority(this.mHTTPRequestExecutor.getDomainName());
        }
        Uri.Builder builder = new Uri.Builder();
        builder.scheme(BuildConfig.HTTPS_SCHEME).encodedAuthority(str2).appendPath(this.mFbUploaderConfig.getNamespaceUriPathElement()).appendPath(UUID.randomUUID().toString()).appendQueryParameter("segmented", "true").appendQueryParameter("phase", str);
        if (!VideoUploadUtil.stringIsNullOrEmpty(this.mFbUploaderConfig.mUploadRegionHint)) {
            builder.appendQueryParameter("target", this.mFbUploaderConfig.mUploadRegionHint);
        }
        return new URI(builder.build().toString());
    }

    static class HTTPExecutorResponseHandler extends HttpRequestExecutor.HttpRequestResponseHandler {
        private final ResponseHandler mResponseHandler;

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onCancellation() {
        }

        public HTTPExecutorResponseHandler(ResponseHandler responseHandler) {
            this.mResponseHandler = responseHandler;
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onCompletion(String str, int i, Map<String, String> map) {
            this.mResponseHandler.onCompletion(str, i, map);
        }

        @Override // com.facebook.fbuploader.HttpRequestExecutor.HttpRequestResponseHandler
        public final void onFailure(Exception exc, boolean z, int i, Map<String, String> map) {
            this.mResponseHandler.onFailure(exc, z, i, map);
        }
    }
}

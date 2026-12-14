package com.facebook.videolite.uploader;

import com.facebook.fbuploader.Config;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UploadServiceRequestDispatcherFactory implements ServerRequestDispatcherFactory {

    @Nullable
    private final AccessTokenProvider mAccessTokenProvider;
    private final Config mFbUploaderConfig;
    private final HttpRequestExecutor mHttpRequestExecutor;
    private final ServerRequestDataProvider mServerRequestDataProvider;
    private final String mSessionId;

    public UploadServiceRequestDispatcherFactory(ServerRequestDataProvider serverRequestDataProvider, Config config, HttpRequestExecutor httpRequestExecutor, @Nullable AccessTokenProvider accessTokenProvider, String str) {
        this.mServerRequestDataProvider = serverRequestDataProvider;
        this.mFbUploaderConfig = config;
        this.mHttpRequestExecutor = httpRequestExecutor;
        this.mAccessTokenProvider = accessTokenProvider;
        this.mSessionId = str;
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcherFactory
    public final ServerRequestDispatcher create(UploadMode uploadMode) {
        UploadServiceRequestDispatcher uploadServiceRequestDispatcher = new UploadServiceRequestDispatcher(this.mFbUploaderConfig, this.mServerRequestDataProvider, this.mHttpRequestExecutor, this.mAccessTokenProvider, this.mSessionId);
        if (uploadMode == UploadMode.RAW || uploadMode == UploadMode.NON_SEGMENTED_TRANSCODE) {
            uploadServiceRequestDispatcher.mSkipStartRequest = true;
            uploadServiceRequestDispatcher.mSkipEndRequest = true;
            uploadServiceRequestDispatcher.mSkipCancelRequest = true;
        }
        return uploadServiceRequestDispatcher;
    }
}

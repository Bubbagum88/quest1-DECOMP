package com.facebook.videolite.uploader;

import com.facebook.fbuploader.UploadResult;
import com.facebook.videolite.transcoder.base.MediaMetadata;
import com.facebook.videolite.uploader.UploadProtocol;
import java.util.Map;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class RetriableServerRequestDispatcher implements ServerRequestDispatcher {
    ServerRequestDispatcher mServerRequestDispatcher;

    public RetriableServerRequestDispatcher(ServerRequestDispatcher serverRequestDispatcher) {
        this.mServerRequestDispatcher = serverRequestDispatcher;
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendStartRequest(MediaMetadata mediaMetadata, ResponseHandler responseHandler) {
        this.mServerRequestDispatcher.sendStartRequest(mediaMetadata, new ResponseCallback(this, mediaMetadata, UploadProtocol.RequestType.START$641cb6f, responseHandler));
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendReceiveRequest(JSONString jSONString, Segment segment, UploadResult uploadResult, ResponseHandler responseHandler) {
        this.mServerRequestDispatcher.sendReceiveRequest(jSONString, segment, uploadResult, new ResponseCallback(UploadProtocol.RequestType.RECEIVE$641cb6f, responseHandler, jSONString, segment, uploadResult));
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendEndRequest(JSONString jSONString, ResponseHandler responseHandler) {
        this.mServerRequestDispatcher.sendEndRequest(jSONString, new ResponseCallback(this, UploadProtocol.RequestType.END$641cb6f, responseHandler, jSONString));
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final void sendCancelRequest(JSONString jSONString, ResponseHandler responseHandler) {
        this.mServerRequestDispatcher.sendCancelRequest(jSONString, responseHandler);
    }

    @Override // com.facebook.videolite.uploader.ServerRequestDispatcher
    public final ServerRequestDataProvider getRequestDataProvider() {
        return this.mServerRequestDispatcher.getRequestDataProvider();
    }

    class ResponseCallback implements ResponseHandler {
        private int currentRetryCount;
        private MediaMetadata mMediaMetadata;
        private final int mRequestType$641cb6f;
        private final Segment mSegment;

        @Nullable
        private final JSONString mStartResponse;
        private final ResponseHandler mUploadProtocolResponseHandler;
        private final UploadResult mUploadResult;

        public ResponseCallback(RetriableServerRequestDispatcher retriableServerRequestDispatcher, MediaMetadata mediaMetadata, int i, ResponseHandler responseHandler) {
            this(retriableServerRequestDispatcher, i, responseHandler, (JSONString) null);
            this.mMediaMetadata = mediaMetadata;
        }

        public ResponseCallback(RetriableServerRequestDispatcher retriableServerRequestDispatcher, int i, @Nullable ResponseHandler responseHandler, JSONString jSONString) {
            this(i, responseHandler, jSONString, null, null);
        }

        public ResponseCallback(int i, ResponseHandler responseHandler, @Nullable JSONString jSONString, @Nullable Segment segment, @Nullable UploadResult uploadResult) {
            this.currentRetryCount = 0;
            this.mRequestType$641cb6f = i;
            this.mUploadProtocolResponseHandler = responseHandler;
            this.mStartResponse = jSONString;
            this.mSegment = segment;
            this.mUploadResult = uploadResult;
        }

        @Override // com.facebook.videolite.uploader.ResponseHandler
        public final synchronized void onCompletion(String str, int i, Map<String, String> map) {
            this.mUploadProtocolResponseHandler.onCompletion(str, i, map);
        }

        @Override // com.facebook.videolite.uploader.ResponseHandler
        public final synchronized void onFailure(Exception exc, boolean z, int i, Map<String, String> map) {
            if (z) {
                if (this.currentRetryCount < 5) {
                    this.currentRetryCount++;
                    if (this.mRequestType$641cb6f == UploadProtocol.RequestType.START$641cb6f) {
                        RetriableServerRequestDispatcher.this.mServerRequestDispatcher.sendStartRequest(this.mMediaMetadata, this);
                        return;
                    } else {
                        if (this.mRequestType$641cb6f == UploadProtocol.RequestType.RECEIVE$641cb6f) {
                            RetriableServerRequestDispatcher.this.mServerRequestDispatcher.sendReceiveRequest(this.mStartResponse, this.mSegment, this.mUploadResult, this);
                            return;
                        }
                        if (this.mRequestType$641cb6f == UploadProtocol.RequestType.END$641cb6f) {
                            RetriableServerRequestDispatcher.this.mServerRequestDispatcher.sendEndRequest(this.mStartResponse, this);
                            return;
                        }
                    }
                }
            }
            this.mUploadProtocolResponseHandler.onFailure(exc, z, i, map);
        }
    }
}

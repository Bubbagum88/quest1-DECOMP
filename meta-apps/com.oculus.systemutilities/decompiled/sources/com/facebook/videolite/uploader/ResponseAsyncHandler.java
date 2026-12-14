package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import java.util.concurrent.ExecutorService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ResponseAsyncHandler implements ResponseHandler {
    private ExecutorService mExecutorService;
    ResponseHandler mResponseHandler;

    ResponseAsyncHandler(ResponseHandler responseHandler, ExecutorService executorService) {
        this.mResponseHandler = responseHandler;
        this.mExecutorService = executorService;
    }

    @Override // com.facebook.videolite.uploader.ResponseHandler
    public final void onCompletion(final String str, final int i, final Map<String, String> map) {
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.ResponseAsyncHandler.1
            @Override // java.lang.Runnable
            public final void run() {
                ResponseAsyncHandler.this.mResponseHandler.onCompletion(str, i, map);
            }
        });
    }

    @Override // com.facebook.videolite.uploader.ResponseHandler
    public final void onFailure(final Exception exc, final boolean z, final int i, final Map<String, String> map) {
        this.mExecutorService.execute(new Runnable() { // from class: com.facebook.videolite.uploader.ResponseAsyncHandler.2
            @Override // java.lang.Runnable
            public final void run() {
                ResponseAsyncHandler.this.mResponseHandler.onFailure(exc, z, i, map);
            }
        });
    }
}

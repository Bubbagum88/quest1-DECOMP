package com.facebook.videolite.networking.okhttp;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.fbuploader.UploadFailureException;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.Collections;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.Request;
import okhttp3.Response;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OkHttp3Callback implements Callback {
    private final HttpRequestExecutor.HttpRequestResponseHandler mResponseHandler;

    public OkHttp3Callback(HttpRequestExecutor.HttpRequestResponseHandler httpRequestResponseHandler) {
        this.mResponseHandler = httpRequestResponseHandler;
    }

    @Override // okhttp3.Callback
    public final void onFailure(Call call, IOException iOException) {
        this.mResponseHandler.onFailure(new UploadFailureException(getRequestAsString(call.request()), -1L, false, iOException), isRetryable(call.request()), 0, Collections.emptyMap());
    }

    @Override // okhttp3.Callback
    public final void onResponse(Call call, Response response) throws IOException {
        if (response.isSuccessful()) {
            this.mResponseHandler.onCompletion(response.body().string(), response.code(), Collections.emptyMap());
        } else {
            this.mResponseHandler.onFailure(new UploadFailureException(StringFormatUtil.formatStrLocaleSafe("%s failed, %s", getRequestAsString(call.request()), StringFormatUtil.formatStrLocaleSafe("Response[%d]: %s ", Integer.valueOf(response.code()), response.body().string()))), isRetryable(call.request()), response.code(), Collections.emptyMap());
        }
    }

    private static boolean isRetryable(Request request) {
        return "get".equalsIgnoreCase(request.method());
    }

    private static String getRequestAsString(Request request) {
        return StringFormatUtil.formatStrLocaleSafe("Request: %s Headers: %s", request, request.headers());
    }
}

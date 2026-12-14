package com.facebook.videolite.networking.okhttp;

import android.os.Build;
import com.facebook.debug.log.BLog;
import com.facebook.fbuploader.HttpRequestExecutor;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.facebook.videolite.util.Util;
import java.net.URI;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import javax.annotation.Nullable;
import okhttp3.Call;
import okhttp3.OkHttpClient;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OkHttpRequestExecutor implements HttpRequestExecutor {
    private static final String TAG = "OkHttpRequestExecutor";
    private final OkHttpClient mOkHttpClient;
    private final Map<HttpRequestExecutor.HttpRequestHandle, Call> mRequests;

    @Override // com.facebook.fbuploader.HttpRequestExecutor
    public final String getDomainName() {
        return "facebook.com";
    }

    public OkHttpRequestExecutor(OkHttpClient okHttpClient) {
        this.mOkHttpClient = okHttpClient;
        this.mRequests = Collections.synchronizedMap(new HashMap());
    }

    public OkHttpRequestExecutor() {
        this(new OkHttpClient.Builder().certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build());
    }

    @Override // com.facebook.fbuploader.HttpRequestExecutor
    public final HttpRequestExecutor.HttpRequestHandle sendRequest(HttpRequestExecutor.Method method, Map<String, String> map, URI uri, @Nullable HttpRequestExecutor.RequestBody requestBody, HttpRequestExecutor.HttpRequestResponseHandler httpRequestResponseHandler) {
        if (method == HttpRequestExecutor.Method.POST && requestBody == null) {
            requestBody = Util.getRequestBody(new JSONObject());
        }
        Call newCall = this.mOkHttpClient.newCall(OkHttp3RequestBuilder.build(method, map, uri, OkHttp3RequestBody.build(requestBody, httpRequestResponseHandler)));
        HttpRequestExecutor.HttpRequestHandle httpRequestHandle = new HttpRequestExecutor.HttpRequestHandle();
        this.mRequests.put(httpRequestHandle, newCall);
        BLog.d(TAG, "sending request [%s] to %s", httpRequestHandle, uri.toString());
        newCall.enqueue(new OkHttp3Callback(httpRequestResponseHandler));
        return httpRequestHandle;
    }

    @Override // com.facebook.fbuploader.HttpRequestExecutor
    public final void cancelRequest(HttpRequestExecutor.HttpRequestHandle httpRequestHandle) {
        Call call;
        BLog.d(TAG, "try to cancel request [%s]", httpRequestHandle);
        if (!this.mRequests.containsKey(httpRequestHandle) || (call = this.mRequests.get(httpRequestHandle)) == null || call.isCanceled()) {
            return;
        }
        BLog.d(TAG, "cancelled request [%s]", httpRequestHandle);
        call.cancel();
    }
}

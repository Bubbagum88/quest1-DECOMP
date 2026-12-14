package com.facebook.videolite.networking.okhttp;

import com.facebook.fbuploader.HttpRequestExecutor;
import java.net.URI;
import java.util.Map;
import javax.annotation.Nullable;
import okhttp3.Request;
import okhttp3.RequestBody;

/* loaded from: classes.dex */
public final class OkHttp3RequestBuilder {
    public static Request build(HttpRequestExecutor.Method method, Map<String, String> map, URI uri, @Nullable RequestBody requestBody) {
        Request.Builder builder = new Request.Builder();
        builder.method(method.toString(), requestBody);
        builder.url(uri.toString());
        for (Map.Entry<String, String> entry : map.entrySet()) {
            builder.header(entry.getKey(), entry.getValue());
        }
        return builder.build();
    }
}

package com.facebook.fbuploader;

import com.facebook.infer.annotation.Nullsafe;
import java.net.URI;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.Immutable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface HttpRequestExecutor {

    public static class HttpRequestHandle {
    }

    public static abstract class HttpRequestResponseHandler {
        public abstract void onCancellation();

        public abstract void onCompletion(String str, int i, Map<String, String> map);

        public abstract void onFailure(Exception exc, boolean z, int i, Map<String, String> map);

        public void onProgress(int i) {
        }
    }

    @Immutable
    public enum Method {
        GET,
        POST
    }

    void cancelRequest(HttpRequestHandle httpRequestHandle);

    String getDomainName();

    HttpRequestHandle sendRequest(Method method, Map<String, String> map, URI uri, @Nullable RequestBody requestBody, HttpRequestResponseHandler httpRequestResponseHandler);

    public static final class RequestBody {
        public final Content mContent;
        public final long mOffset;

        public RequestBody(Content content, long j) {
            this.mContent = content;
            this.mOffset = j;
        }
    }
}

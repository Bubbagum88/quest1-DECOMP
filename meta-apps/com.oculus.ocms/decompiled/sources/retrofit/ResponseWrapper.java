package retrofit;

import retrofit.client.Response;

/* loaded from: classes2.dex */
public final class ResponseWrapper {
    public final Response response;
    public final Object responseBody;

    public ResponseWrapper(Response response, Object obj) {
        this.response = response;
        this.responseBody = obj;
    }
}

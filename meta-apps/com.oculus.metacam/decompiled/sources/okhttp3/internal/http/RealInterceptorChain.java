package okhttp3.internal.http;

import java.io.IOException;
import java.util.List;
import okhttp3.Connection;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.connection.RealConnection;
import okhttp3.internal.connection.StreamAllocation;

/* loaded from: classes.dex */
public interface RealInterceptorChain {
    public int calls;
    public final RealConnection connection;
    public final HttpCodec httpCodec;
    public final int index;
    public final List<Interceptor> interceptors;
    public final Request request;
    public final StreamAllocation streamAllocation;

    default RealInterceptorChain(List<Interceptor> list, StreamAllocation streamAllocation, HttpCodec httpCodec, Connection connection, int i, Request request) {
        this.interceptors = list;
        this.connection = connection;
        this.streamAllocation = streamAllocation;
        this.httpCodec = httpCodec;
        this.index = i;
        this.request = request;
    }

    default Response proceed(Request request) throws IOException {
        return proceed(request, this.streamAllocation, this.httpCodec, this.connection);
    }

    default Response proceed(Request request, StreamAllocation streamAllocation, HttpCodec httpCodec, RealConnection realConnection) throws IOException {
        int i = this.index;
        List<Interceptor> list = this.interceptors;
        if (i < list.size()) {
            int i2 = this.calls + 1;
            this.calls = i2;
            HttpCodec httpCodec2 = this.httpCodec;
            if (httpCodec2 != null) {
                HttpUrl httpUrl = request.url;
                String str = httpUrl.host;
                HttpUrl httpUrl2 = this.connection.route.address.url;
                if (!(str.equals(httpUrl2.host) && httpUrl.port == httpUrl2.port)) {
                    throw new IllegalStateException("network interceptor " + list.get(i - 1) + " must retain the same host and port");
                }
            }
            if (httpCodec2 != null && i2 > 1) {
                throw new IllegalStateException("network interceptor " + list.get(i - 1) + " must call proceed() exactly once");
            }
            RealInterceptorChain realInterceptorChain = new RealInterceptorChain(list, streamAllocation, httpCodec, realConnection, i + 1, request);
            Interceptor interceptor = list.get(i);
            Response intercept = interceptor.intercept(realInterceptorChain);
            if (httpCodec != null && i + 1 < list.size() && realInterceptorChain.calls != 1) {
                throw new IllegalStateException("network interceptor " + interceptor + " must call proceed() exactly once");
            }
            if (intercept != null) {
                return intercept;
            }
            throw new NullPointerException("interceptor " + interceptor + " returned null");
        }
        throw new AssertionError();
    }
}

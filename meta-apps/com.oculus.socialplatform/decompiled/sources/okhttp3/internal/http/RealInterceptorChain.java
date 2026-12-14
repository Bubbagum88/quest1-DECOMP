package okhttp3.internal.http;

import java.io.IOException;
import java.util.List;
import kotlin.AnonymousClass001;
import okhttp3.Connection;
import okhttp3.HttpUrl;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.connection.StreamAllocation;

/* loaded from: classes.dex */
public final class RealInterceptorChain implements Interceptor.Chain {
    public int calls;
    public final Connection connection;
    public final HttpCodec httpCodec;
    public final int index;
    public final List<Interceptor> interceptors;
    public final Request request;
    public final StreamAllocation streamAllocation;

    private boolean sameConnection(HttpUrl httpUrl) {
        return httpUrl.host.equals(this.connection.route().address.url.host) && httpUrl.port == this.connection.route().address.url.port;
    }

    public Response proceed(Request request, StreamAllocation streamAllocation, HttpCodec httpCodec, Connection connection) throws IOException {
        String A0Z;
        if (this.index >= this.interceptors.size()) {
            throw AnonymousClass001.A0K();
        }
        this.calls++;
        if (this.httpCodec != null && !sameConnection(request.url)) {
            StringBuilder A0i = AnonymousClass001.A0i("network interceptor ");
            A0i.append(this.interceptors.get(this.index - 1));
            A0Z = AnonymousClass001.A0Z(" must retain the same host and port", A0i);
        } else if (this.httpCodec == null || this.calls <= 1) {
            RealInterceptorChain realInterceptorChain = new RealInterceptorChain(this.interceptors, streamAllocation, httpCodec, connection, this.index + 1, request);
            Interceptor interceptor = this.interceptors.get(this.index);
            Response intercept = interceptor.intercept(realInterceptorChain);
            if (httpCodec == null || this.index + 1 >= this.interceptors.size() || realInterceptorChain.calls == 1) {
                if (intercept != null) {
                    return intercept;
                }
                throw AnonymousClass001.A0O(AnonymousClass001.A0Z(" returned null", AnonymousClass001.A0h(interceptor, "interceptor ")));
            }
            StringBuilder A0i2 = AnonymousClass001.A0i("network interceptor ");
            A0i2.append(interceptor);
            A0Z = AnonymousClass001.A0Z(" must call proceed() exactly once", A0i2);
        } else {
            StringBuilder A0i3 = AnonymousClass001.A0i("network interceptor ");
            A0i3.append(this.interceptors.get(this.index - 1));
            A0Z = AnonymousClass001.A0Z(" must call proceed() exactly once", A0i3);
        }
        throw AnonymousClass001.A0N(A0Z);
    }

    public RealInterceptorChain(List<Interceptor> list, StreamAllocation streamAllocation, HttpCodec httpCodec, Connection connection, int i, Request request) {
        this.interceptors = list;
        this.connection = connection;
        this.streamAllocation = streamAllocation;
        this.httpCodec = httpCodec;
        this.index = i;
        this.request = request;
    }

    @Override // okhttp3.Interceptor.Chain
    public Connection connection() {
        return this.connection;
    }

    public HttpCodec httpStream() {
        return this.httpCodec;
    }

    @Override // okhttp3.Interceptor.Chain
    public Request request() {
        return this.request;
    }

    public StreamAllocation streamAllocation() {
        return this.streamAllocation;
    }

    @Override // okhttp3.Interceptor.Chain
    public Response proceed(Request request) throws IOException {
        return proceed(request, this.streamAllocation, this.httpCodec, this.connection);
    }
}

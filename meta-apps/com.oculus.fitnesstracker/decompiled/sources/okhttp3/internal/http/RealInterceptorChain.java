package okhttp3.internal.http;

import X.AnonymousClass000;
import java.util.List;
import java.util.concurrent.TimeUnit;
import okhttp3.Call;
import okhttp3.Connection;
import okhttp3.Interceptor;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.connection.Exchange;
import okhttp3.internal.connection.Transmitter;

/* loaded from: classes2.dex */
public final class RealInterceptorChain implements Interceptor.Chain {
    public final Call call;
    public int calls;
    public final int connectTimeout;
    public final Exchange exchange;
    public final int index;
    public final List interceptors;
    public final int readTimeout;
    public final Request request;
    public final Transmitter transmitter;
    public final int writeTimeout;

    @Override // okhttp3.Interceptor.Chain
    public Interceptor.Chain withConnectTimeout(int i, TimeUnit timeUnit) {
        return new RealInterceptorChain(this.interceptors, this.transmitter, this.exchange, this.index, this.request, this.call, Util.checkDuration("timeout", i, timeUnit), this.readTimeout, this.writeTimeout);
    }

    @Override // okhttp3.Interceptor.Chain
    public Interceptor.Chain withReadTimeout(int i, TimeUnit timeUnit) {
        return new RealInterceptorChain(this.interceptors, this.transmitter, this.exchange, this.index, this.request, this.call, this.connectTimeout, Util.checkDuration("timeout", i, timeUnit), this.writeTimeout);
    }

    @Override // okhttp3.Interceptor.Chain
    public Interceptor.Chain withWriteTimeout(int i, TimeUnit timeUnit) {
        return new RealInterceptorChain(this.interceptors, this.transmitter, this.exchange, this.index, this.request, this.call, this.connectTimeout, this.readTimeout, Util.checkDuration("timeout", i, timeUnit));
    }

    @Override // okhttp3.Interceptor.Chain
    public Connection connection() {
        Exchange exchange = this.exchange;
        if (exchange != null) {
            return exchange.codec.connection();
        }
        return null;
    }

    public Exchange exchange() {
        Exchange exchange = this.exchange;
        if (exchange != null) {
            return exchange;
        }
        throw new IllegalStateException();
    }

    public Response proceed(Request request, Transmitter transmitter, Exchange exchange) {
        String A0P;
        if (this.index >= this.interceptors.size()) {
            throw new AssertionError();
        }
        this.calls++;
        Exchange exchange2 = this.exchange;
        if (exchange2 != null && !exchange2.codec.connection().supportsUrl(request.url)) {
            StringBuilder A0g = AnonymousClass000.A0g("network interceptor ");
            A0g.append(this.interceptors.get(this.index - 1));
            A0P = AnonymousClass000.A0P(" must retain the same host and port", A0g);
        } else if (this.exchange == null || this.calls <= 1) {
            RealInterceptorChain realInterceptorChain = new RealInterceptorChain(this.interceptors, transmitter, exchange, this.index + 1, request, this.call, this.connectTimeout, this.readTimeout, this.writeTimeout);
            Interceptor interceptor = (Interceptor) this.interceptors.get(this.index);
            Response intercept = interceptor.intercept(realInterceptorChain);
            if (exchange != null && this.index + 1 < this.interceptors.size() && realInterceptorChain.calls != 1) {
                StringBuilder A0g2 = AnonymousClass000.A0g("network interceptor ");
                A0g2.append(interceptor);
                A0P = AnonymousClass000.A0P(" must call proceed() exactly once", A0g2);
            } else {
                if (intercept == null) {
                    StringBuilder A0g3 = AnonymousClass000.A0g("interceptor ");
                    A0g3.append(interceptor);
                    throw AnonymousClass000.A0I(AnonymousClass000.A0P(" returned null", A0g3));
                }
                if (intercept.body != null) {
                    return intercept;
                }
                StringBuilder A0g4 = AnonymousClass000.A0g("interceptor ");
                A0g4.append(interceptor);
                A0P = AnonymousClass000.A0P(" returned a response with no body", A0g4);
            }
        } else {
            StringBuilder A0g5 = AnonymousClass000.A0g("network interceptor ");
            A0g5.append(this.interceptors.get(this.index - 1));
            A0P = AnonymousClass000.A0P(" must call proceed() exactly once", A0g5);
        }
        throw AnonymousClass000.A0G(A0P);
    }

    public RealInterceptorChain(List list, Transmitter transmitter, Exchange exchange, int i, Request request, Call call, int i2, int i3, int i4) {
        this.interceptors = list;
        this.transmitter = transmitter;
        this.exchange = exchange;
        this.index = i;
        this.request = request;
        this.call = call;
        this.connectTimeout = i2;
        this.readTimeout = i3;
        this.writeTimeout = i4;
    }

    @Override // okhttp3.Interceptor.Chain
    public Call call() {
        return this.call;
    }

    @Override // okhttp3.Interceptor.Chain
    public int connectTimeoutMillis() {
        return this.connectTimeout;
    }

    @Override // okhttp3.Interceptor.Chain
    public int readTimeoutMillis() {
        return this.readTimeout;
    }

    @Override // okhttp3.Interceptor.Chain
    public Request request() {
        return this.request;
    }

    public Transmitter transmitter() {
        return this.transmitter;
    }

    @Override // okhttp3.Interceptor.Chain
    public int writeTimeoutMillis() {
        return this.writeTimeout;
    }

    @Override // okhttp3.Interceptor.Chain
    public Response proceed(Request request) {
        return proceed(request, this.transmitter, this.exchange);
    }
}

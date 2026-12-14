package com.facebook.graphql.minimal.service.network;

import android.text.TextUtils;
import com.facebook.graphql.minimal.service.interfaces.IAppContextProvider;
import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.ICallback;
import com.facebook.graphql.minimal.service.interfaces.IOkHttpClient;
import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.graphql.minimal.service.interfaces.IResponse;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.UnmodifiableIterator;
import java.io.IOException;
import java.util.Map;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.Headers;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.RealCall;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;
import okhttp3.ResponseBody;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OkHttpNetworkTransport implements IOkHttpClient<RequestImpl, RequestBuilderImpl, RequestBodyBuilderImpl, HeadersBuilderImpl, CallImpl> {
    private final IAppContextProvider mAppContextProvider;
    OkHttpClient mOkHttpClient;

    @Override // com.facebook.graphql.minimal.service.interfaces.IHttpClient
    public final /* bridge */ /* synthetic */ ICall newGraphQLCall(ImmutableMap immutableMap, ImmutableMap immutableMap2) {
        return newGraphQLCall((ImmutableMap<String, String>) immutableMap, (ImmutableMap<String, String>) immutableMap2);
    }

    static final class RequestImpl implements IRequest {
        final Request mRequest;

        RequestImpl(Request request) {
            this.mRequest = request;
        }
    }

    static final class RequestBuilderImpl {
        Request.Builder mBuilder = new Request.Builder();

        RequestBuilderImpl() {
        }
    }

    static final class RequestBodyImpl implements IRequest.IBody {
        final RequestBody mRequestBody;

        RequestBodyImpl(RequestBody requestBody) {
            this.mRequestBody = requestBody;
        }
    }

    static final class RequestBodyBuilderImpl implements IRequest.IBody.IBuilder {
        FormBody.Builder mBuilder = new FormBody.Builder();

        RequestBodyBuilderImpl() {
        }

        public final IRequest.IBody.IBuilder add(String str, String str2) {
            this.mBuilder.add(str, str2);
            return this;
        }
    }

    static final class HeadersImpl implements IRequest.IHeaders {
        final Headers mHeaders;

        HeadersImpl(Headers headers) {
            this.mHeaders = headers;
        }
    }

    static final class HeadersBuilderImpl implements IRequest.IHeaders.IBuilder<HeadersImpl> {
        final Headers.Builder mBuilder = new Headers.Builder();

        HeadersBuilderImpl() {
        }

        public final IRequest.IHeaders.IBuilder set(String str, String str2) {
            this.mBuilder.set(str, str2);
            return this;
        }

        public final HeadersImpl build() {
            return new HeadersImpl(this.mBuilder.build());
        }
    }

    static final class ResponseImpl implements IResponse {
        final Response mResponse;

        ResponseImpl(Response response) {
            this.mResponse = response;
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.IResponse
        public final IResponse.IBody body() {
            return new ResponseBodyImpl(this.mResponse.body);
        }
    }

    static final class ResponseBodyImpl implements IResponse.IBody {
        final ResponseBody mResponseBody;

        ResponseBodyImpl(ResponseBody responseBody) {
            this.mResponseBody = responseBody;
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.IResponse.IBody
        public final String string() throws IOException {
            return this.mResponseBody.string();
        }
    }

    public final class CallImpl implements ICall {
        final Call mCall;

        CallImpl(RequestImpl requestImpl) {
            this.mCall = new RealCall(OkHttpNetworkTransport.this.mOkHttpClient, requestImpl.mRequest, false);
        }

        CallImpl(Call call) {
            this.mCall = call;
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.ICall
        public final void cancel() {
            this.mCall.cancel();
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.ICall
        public final void enqueue(final ICallback iCallback) {
            this.mCall.enqueue(new Callback() { // from class: com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport.CallImpl.1
                @Override // okhttp3.Callback
                public final void onFailure(Call call, IOException iOException) {
                    ICallback iCallback2 = iCallback;
                    OkHttpNetworkTransport.this.new CallImpl(call);
                    iCallback2.onFailure$38f9924b(iOException);
                }

                @Override // okhttp3.Callback
                public final void onResponse(Call call, Response response) throws IOException {
                    ICallback iCallback2 = iCallback;
                    OkHttpNetworkTransport.this.new CallImpl(call);
                    iCallback2.onResponse$75ac964e(new ResponseImpl(response));
                }
            });
        }
    }

    public OkHttpNetworkTransport(OkHttpClient okHttpClient, IAppContextProvider iAppContextProvider) {
        this.mOkHttpClient = okHttpClient;
        this.mAppContextProvider = iAppContextProvider;
    }

    @Override // com.facebook.graphql.minimal.service.interfaces.IHttpClient
    public final CallImpl newGraphQLCall(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        RequestBuilderImpl requestBuilderImpl = new RequestBuilderImpl();
        String endpointUrl = this.mAppContextProvider.getEndpointUrl();
        Request.Builder builder = new Request.Builder();
        if (endpointUrl == null) {
            throw new NullPointerException("url == null");
        }
        if (endpointUrl.regionMatches(true, 0, "ws:", 0, 3)) {
            endpointUrl = "http:" + endpointUrl.substring(3);
        } else if (endpointUrl.regionMatches(true, 0, "wss:", 0, 4)) {
            endpointUrl = "https:" + endpointUrl.substring(4);
        }
        HttpUrl parse = HttpUrl.parse(endpointUrl);
        if (parse != null) {
            requestBuilderImpl.mBuilder = builder.url(parse);
            HeadersBuilderImpl headersBuilderImpl = new HeadersBuilderImpl();
            if (!TextUtils.isEmpty(this.mAppContextProvider.getUserToken())) {
                headersBuilderImpl.set("Authorization", "OAuth " + this.mAppContextProvider.getUserToken());
            }
            if (!TextUtils.isEmpty(this.mAppContextProvider.getUserAgent())) {
                headersBuilderImpl.set("User-Agent", this.mAppContextProvider.getUserAgent());
            }
            UnmodifiableIterator<Map.Entry<String, String>> it = immutableMap2.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry<String, String> next = it.next();
                headersBuilderImpl.set(next.getKey(), next.getValue());
            }
            if (headersBuilderImpl.build().mHeaders.namesAndValues.length / 2 > 0) {
                requestBuilderImpl.mBuilder.headers(headersBuilderImpl.build().mHeaders);
            }
            RequestBodyBuilderImpl requestBodyBuilderImpl = new RequestBodyBuilderImpl();
            if (!TextUtils.isEmpty(this.mAppContextProvider.getAppToken()) && TextUtils.isEmpty(this.mAppContextProvider.getUserToken())) {
                requestBodyBuilderImpl.add("access_token", this.mAppContextProvider.getAppToken());
            }
            UnmodifiableIterator<Map.Entry<String, String>> it2 = immutableMap.entrySet().iterator();
            while (it2.hasNext()) {
                Map.Entry<String, String> next2 = it2.next();
                requestBodyBuilderImpl.add(next2.getKey(), next2.getValue());
            }
            FormBody.Builder builder2 = requestBodyBuilderImpl.mBuilder;
            requestBuilderImpl.mBuilder.method("POST", new RequestBodyImpl(new FormBody(builder2.names, builder2.values)).mRequestBody);
            return new CallImpl(new RequestImpl(requestBuilderImpl.mBuilder.build()));
        }
        throw new IllegalArgumentException("unexpected url: " + endpointUrl);
    }
}

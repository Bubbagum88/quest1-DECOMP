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
import okhttp3.OkHttpClient;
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
    public /* bridge */ /* synthetic */ ICall newGraphQLCall(ImmutableMap immutableMap, ImmutableMap immutableMap2) {
        return newGraphQLCall((ImmutableMap<String, String>) immutableMap, (ImmutableMap<String, String>) immutableMap2);
    }

    static final class RequestImpl implements IRequest {
        final Request mRequest;

        RequestImpl(Request request) {
            this.mRequest = request;
        }
    }

    static final class RequestBuilderImpl implements IRequest.IBuilder<RequestImpl, RequestBodyImpl, HeadersImpl> {
        Request.Builder mBuilder = new Request.Builder();

        RequestBuilderImpl() {
        }

        public IRequest.IBuilder setUrl(String str) {
            this.mBuilder = new Request.Builder().url(str);
            return this;
        }

        public RequestImpl build() {
            return new RequestImpl(this.mBuilder.build());
        }

        public IRequest.IBuilder setBody(RequestBodyImpl requestBodyImpl) {
            this.mBuilder.post(requestBodyImpl.mRequestBody);
            return this;
        }

        public IRequest.IBuilder setHeaders(HeadersImpl headersImpl) {
            this.mBuilder.headers(headersImpl.mHeaders);
            return this;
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

        public IRequest.IBody.IBuilder add(String str, String str2) {
            this.mBuilder.add(str, str2);
            return this;
        }

        public RequestBodyImpl build() {
            return new RequestBodyImpl(this.mBuilder.build());
        }
    }

    static final class HeadersImpl implements IRequest.IHeaders {
        final Headers mHeaders;

        HeadersImpl(Headers headers) {
            this.mHeaders = headers;
        }

        public int size() {
            return this.mHeaders.size();
        }
    }

    static final class HeadersBuilderImpl implements IRequest.IHeaders.IBuilder<HeadersImpl> {
        final Headers.Builder mBuilder = new Headers.Builder();

        HeadersBuilderImpl() {
        }

        public IRequest.IHeaders.IBuilder set(String str, String str2) {
            this.mBuilder.set(str, str2);
            return this;
        }

        public HeadersImpl build() {
            return new HeadersImpl(this.mBuilder.build());
        }
    }

    static final class ResponseImpl implements IResponse {
        final Response mResponse;

        ResponseImpl(Response response) {
            this.mResponse = response;
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.IResponse
        public IResponse.IBody body() {
            return new ResponseBodyImpl(this.mResponse.body());
        }
    }

    static final class ResponseBodyImpl implements IResponse.IBody {
        final ResponseBody mResponseBody;

        ResponseBodyImpl(ResponseBody responseBody) {
            this.mResponseBody = responseBody;
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.IResponse.IBody
        public String string() throws IOException {
            return this.mResponseBody.string();
        }
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    public final class CallImpl implements ICall {
        final Call mCall;

        CallImpl(RequestImpl requestImpl) {
            this.mCall = OkHttpNetworkTransport.this.mOkHttpClient.newCall(requestImpl.mRequest);
        }

        CallImpl(Call call) {
            this.mCall = call;
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.ICall
        public void cancel() {
            this.mCall.cancel();
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.ICall
        public void enqueue(final ICallback iCallback) {
            this.mCall.enqueue(new Callback() { // from class: com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport.CallImpl.1
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    iCallback.onFailure(OkHttpNetworkTransport.this.new CallImpl(call), iOException);
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    iCallback.onResponse(OkHttpNetworkTransport.this.new CallImpl(call), new ResponseImpl(response));
                }
            });
        }
    }

    public OkHttpNetworkTransport(OkHttpClient okHttpClient, IAppContextProvider iAppContextProvider) {
        this.mOkHttpClient = okHttpClient;
        this.mAppContextProvider = iAppContextProvider;
    }

    @Override // com.facebook.graphql.minimal.service.interfaces.IHttpClient
    public CallImpl newGraphQLCall(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        RequestBuilderImpl requestBuilderImpl = new RequestBuilderImpl();
        requestBuilderImpl.setUrl(this.mAppContextProvider.getEndpointUrl());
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
        if (headersBuilderImpl.build().size() > 0) {
            requestBuilderImpl.setHeaders(headersBuilderImpl.build());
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
        requestBuilderImpl.setBody(requestBodyBuilderImpl.build());
        return new CallImpl(requestBuilderImpl.build());
    }
}

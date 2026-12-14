package com.facebook.graphql.minimal.service.network;

import android.text.TextUtils;
import com.facebook.acra.util.HttpRequestMultipart;
import com.facebook.datafreshness.DataFreshnessResult;
import com.facebook.graphql.minimal.service.MinimalGraphQLService;
import com.facebook.graphql.minimal.service.ResponseErrorException;
import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.IOkHttpClient;
import com.facebook.graphql.minimal.service.interfaces.IRequest;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.UnmodifiableIterator;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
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
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OkHttpNetworkTransport implements IOkHttpClient<RequestImpl, RequestBuilderImpl, RequestBodyBuilderImpl, HeadersBuilderImpl, CallImpl> {
    public final OculusSchemaOkHttpNetworker.AnonymousClass1 mAppContextProvider;
    public OkHttpClient mOkHttpClient;

    /* JADX WARN: Unexpected interfaces in signature: [com.facebook.graphql.minimal.service.interfaces.IRequest$IBuilder<com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport$RequestImpl, com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport$RequestBodyImpl, com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport$HeadersImpl>] */
    public static final class RequestBuilderImpl {
        public Request.Builder mBuilder = new Request.Builder();
    }

    public final class CallImpl implements ICall {
        public final Call mCall;

        public CallImpl(RequestImpl requestImpl) {
            this.mCall = OkHttpNetworkTransport.this.mOkHttpClient.newCall(requestImpl.mRequest);
        }

        public CallImpl(Call call) {
            this.mCall = call;
        }

        @Override // com.facebook.graphql.minimal.service.interfaces.ICall
        public void enqueue(final MinimalGraphQLService.AnonymousClass1 anonymousClass1) {
            this.mCall.enqueue(new Callback() { // from class: com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport.CallImpl.1
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    MinimalGraphQLService.AnonymousClass1 anonymousClass12 = anonymousClass1;
                    OkHttpNetworkTransport.this.new CallImpl(call);
                    MinimalGraphQLService.executeCallback(MinimalGraphQLService.this, anonymousClass12.val$callback, anonymousClass12.val$executor, null, DataFreshnessResult.NO_DATA, iOException);
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    MinimalGraphQLService.AnonymousClass1 anonymousClass12 = anonymousClass1;
                    OkHttpNetworkTransport.this.new CallImpl(call);
                    ResponseImpl responseImpl = new ResponseImpl(response);
                    if (responseImpl == null) {
                        MinimalGraphQLService.executeCallback(MinimalGraphQLService.this, anonymousClass12.val$callback, anonymousClass12.val$executor, null, DataFreshnessResult.NO_DATA, null);
                        return;
                    }
                    try {
                        String string = new ResponseBodyImpl(responseImpl.mResponse.body).mResponseBody.string();
                        IGraphQLRequest iGraphQLRequest = anonymousClass12.val$request;
                        MinimalGraphQLService.executeCallback(MinimalGraphQLService.this, anonymousClass12.val$callback, anonymousClass12.val$executor, MinimalGraphQLService.parseResponseBody(string, iGraphQLRequest, iGraphQLRequest.getIgnoreNonCriticalErrors()), DataFreshnessResult.FROM_SERVER, null);
                    } catch (ResponseErrorException | IOException | IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException | JSONException e) {
                        MinimalGraphQLService.executeCallback(MinimalGraphQLService.this, anonymousClass12.val$callback, anonymousClass12.val$executor, null, DataFreshnessResult.NO_DATA, e);
                    }
                }
            });
        }
    }

    /* JADX WARN: Unexpected interfaces in signature: [com.facebook.graphql.minimal.service.interfaces.IRequest$IHeaders$IBuilder<com.facebook.graphql.minimal.service.network.OkHttpNetworkTransport$HeadersImpl>] */
    public static final class HeadersBuilderImpl {
        public final Headers.Builder mBuilder = new Headers.Builder();

        public HeadersImpl build() {
            return new HeadersImpl(new Headers(this.mBuilder));
        }

        public HeadersBuilderImpl set(String str, String str2) {
            this.mBuilder.set(str, str2);
            return this;
        }
    }

    public static final class HeadersImpl {
        public final Headers mHeaders;

        public HeadersImpl(Headers headers) {
            this.mHeaders = headers;
        }
    }

    public static final class RequestBodyBuilderImpl<TRequestBody extends IRequest.IBody> {
        public FormBody.Builder mBuilder = new FormBody.Builder();

        public RequestBodyBuilderImpl add(String str, String str2) {
            this.mBuilder.add(str, str2);
            return this;
        }
    }

    public static final class RequestBodyImpl {
        public final RequestBody mRequestBody;

        public RequestBodyImpl(RequestBody requestBody) {
            this.mRequestBody = requestBody;
        }
    }

    public static final class RequestImpl {
        public final Request mRequest;

        public RequestImpl(Request request) {
            this.mRequest = request;
        }
    }

    public static final class ResponseBodyImpl {
        public final ResponseBody mResponseBody;

        public ResponseBodyImpl(ResponseBody responseBody) {
            this.mResponseBody = responseBody;
        }
    }

    public static final class ResponseImpl {
        public final Response mResponse;

        public ResponseImpl(Response response) {
            this.mResponse = response;
        }
    }

    public OkHttpNetworkTransport(OkHttpClient okHttpClient, OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1) {
        this.mOkHttpClient = okHttpClient;
        this.mAppContextProvider = anonymousClass1;
    }

    @Override // com.facebook.graphql.minimal.service.interfaces.IHttpClient
    public /* bridge */ /* synthetic */ ICall newGraphQLCall(ImmutableMap immutableMap, ImmutableMap immutableMap2) {
        return newGraphQLCall((ImmutableMap<String, String>) immutableMap, (ImmutableMap<String, String>) immutableMap2);
    }

    @Override // com.facebook.graphql.minimal.service.interfaces.IHttpClient
    public CallImpl newGraphQLCall(ImmutableMap<String, String> immutableMap, ImmutableMap<String, String> immutableMap2) {
        RequestBuilderImpl requestBuilderImpl = new RequestBuilderImpl();
        OculusSchemaOkHttpNetworker.AnonymousClass1 anonymousClass1 = this.mAppContextProvider;
        String str = anonymousClass1.val$url;
        Request.Builder builder = new Request.Builder();
        builder.url(str);
        requestBuilderImpl.mBuilder = builder;
        HeadersBuilderImpl headersBuilderImpl = new HeadersBuilderImpl();
        String str2 = anonymousClass1.val$userToken;
        if (!TextUtils.isEmpty(str2)) {
            headersBuilderImpl.set("Authorization", "OAuth " + str2);
        }
        String str3 = anonymousClass1.val$userAgent;
        if (!TextUtils.isEmpty(str3)) {
            headersBuilderImpl.set(HttpRequestMultipart.USER_AGENT, str3);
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
        String str4 = anonymousClass1.val$appToken;
        if (!TextUtils.isEmpty(str4) && TextUtils.isEmpty(str2)) {
            requestBodyBuilderImpl.add("access_token", str4);
        }
        UnmodifiableIterator<Map.Entry<String, String>> it2 = immutableMap.entrySet().iterator();
        while (it2.hasNext()) {
            Map.Entry<String, String> next2 = it2.next();
            requestBodyBuilderImpl.add(next2.getKey(), next2.getValue());
        }
        RequestBodyImpl requestBodyImpl = new RequestBodyImpl(requestBodyBuilderImpl.mBuilder.build());
        Request.Builder builder2 = requestBuilderImpl.mBuilder;
        builder2.post(requestBodyImpl.mRequestBody);
        return new CallImpl(new RequestImpl(builder2.build()));
    }
}

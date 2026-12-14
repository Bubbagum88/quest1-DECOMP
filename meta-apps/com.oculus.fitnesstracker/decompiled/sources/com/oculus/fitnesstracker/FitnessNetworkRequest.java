package com.oculus.fitnesstracker;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C1Vf;
import android.content.Context;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.device.APIInterceptor;
import com.oculus.graphql.oculus.executor.OculusSchemaGraphQLQueryExecutor;
import com.oculus.graphql.oculus.okhttp.OculusSchemaOkHttpNetworker;
import com.oculus.http.core.common.Authorization;
import java.io.IOException;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.HttpUrl;
import okhttp3.MultipartBody;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessNetworkRequest {
    public static final String OCULUS_GRAPHAPI_ENDPOINT = "https://graph.oculus.com";
    public static final String OCULUS_GRAPHAPI_HOST = "graph.oculus.com";
    public static final String OCULUS_GRAPHAPI_SCHEME = "https";
    public static final String OCULUS_GRAPHQL_CONFIG_NAME = "oculus-android-oculus-schema";
    public static final String OCULUS_GRAPHQL_URL = "https://graph.oculus.com/graphql";
    public static FitnessNetworkRequest sInstance;
    public FitnessAccountManager mAccountManager;
    public OkHttpClient mClient;
    public Context mContext;

    public interface Result {
        void onFailure(Throwable th);

        void onSuccess(Response response);
    }

    public interface ResultValue {
        void call(Object obj);
    }

    private C1Vf getGraphQLExecutorForConfigWithToken(String str, String str2) {
        return OculusSchemaGraphQLQueryExecutor.createInstanceForBuildConfig(new OculusSchemaOkHttpNetworker(this.mClient, OCULUS_GRAPHQL_URL, str2, null, null), this.mContext, str);
    }

    public static FitnessNetworkRequest getInstance(Context context) {
        FitnessNetworkRequest fitnessNetworkRequest = sInstance;
        if (fitnessNetworkRequest != null) {
            return fitnessNetworkRequest;
        }
        FitnessNetworkRequest fitnessNetworkRequest2 = new FitnessNetworkRequest(context);
        sInstance = fitnessNetworkRequest2;
        return fitnessNetworkRequest2;
    }

    public C1Vf getDSatGraphQLExecutorForConfig(String str) {
        return getGraphQLExecutorForConfigWithToken(str, this.mAccountManager.getDsatOCAccessToken());
    }

    public void getGraphAPI(HttpUrl.Builder builder, Result result) {
        String oCAccessToken = this.mAccountManager.getOCAccessToken();
        if (oCAccessToken == null) {
            result.onFailure(AnonymousClass000.A0I("OC access token is null"));
            return;
        }
        Request.Builder builder2 = new Request.Builder();
        builder.scheme(OCULUS_GRAPHAPI_SCHEME);
        builder.host(OCULUS_GRAPHAPI_HOST);
        builder2.url(builder.build());
        builder2.header(Authorization.HEADER, C000200j.A0E("Bearer ", oCAccessToken));
        httpRequest(builder2.build(), result);
    }

    public C1Vf getGraphQLExecutor() {
        return getGraphQLExecutorForConfigWithToken("oculus-android-oculus-schema", this.mAccountManager.getOCAccessToken());
    }

    public void httpRequest(Request request, final Result result) {
        this.mClient.newCall(request).enqueue(new Callback() { // from class: com.oculus.fitnesstracker.FitnessNetworkRequest.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                result.onFailure(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) {
                try {
                    if (response.isSuccessful()) {
                        result.onSuccess(response);
                        return;
                    }
                    JSONObject jSONObject = new JSONObject(response.body.string()).getJSONObject("error");
                    String string = jSONObject.getString("message");
                    int i = jSONObject.getInt("code");
                    result.onFailure(C06910gm.A0Y(StringFormatUtil.formatStrLocaleSafe("Response error statusCode: %d, message: %s, code: %d, type: %s", Integer.valueOf(response.code), string, Integer.valueOf(i), jSONObject.getString("type"))));
                } catch (JSONException e) {
                    result.onFailure(e);
                }
            }
        });
    }

    public void postGraphAPI(HttpUrl.Builder builder, MultipartBody.Builder builder2, Result result) {
        String oCAccessToken = this.mAccountManager.getOCAccessToken();
        if (oCAccessToken == null) {
            result.onFailure(AnonymousClass000.A0I("OC access token is null"));
            return;
        }
        Request.Builder builder3 = new Request.Builder();
        builder.scheme(OCULUS_GRAPHAPI_SCHEME);
        builder.host(OCULUS_GRAPHAPI_HOST);
        builder3.url(builder.build());
        builder3.header(Authorization.HEADER, C000200j.A0E("Bearer ", oCAccessToken));
        builder3.post(builder2.build());
        httpRequest(builder3.build(), result);
    }

    public FitnessNetworkRequest(Context context) {
        Context applicationContext = context.getApplicationContext();
        this.mContext = applicationContext;
        this.mAccountManager = FitnessAccountManager.getInstance(applicationContext);
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.addNetworkInterceptor(new APIInterceptor(this.mContext, true));
        this.mClient = new OkHttpClient(builder);
    }

    public OkHttpClient getOkHttpClient() {
        return this.mClient;
    }
}

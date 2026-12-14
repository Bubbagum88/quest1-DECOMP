package com.oculus.panelapp.socialandroidbackpanel.graphql;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.HttpClientUtil;
import com.oculus.graphql.oc.GraphQLUtil;
import com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLRequestAuthTokenFactory;
import com.oculus.util.constants.OculusConstants;
import java.util.concurrent.TimeUnit;
import kotlin.C1Gd;
import okhttp3.OkHttpClient;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class GraphQLService {
    public Context mContext;

    @Nullable
    public GraphQLRequestAuthTokenFactory mGraphQLRequestAuthTokenFactory;

    @Nullable
    public OkHttpClient mOkHttpClient;
    public static final String TAG = LoggingUtil.tag(GraphQLService.class);
    public static final JSONObject EMPTY_JSON = C1Gd.A11();

    public interface Callback {
        void onFailure(String str);

        void onSuccess(JSONObject jSONObject);
    }

    private void registerQuery(final String str, @Nullable final JSONObject jSONObject, final Callback callback, final OkHttpClient okHttpClient) {
        this.mGraphQLRequestAuthTokenFactory.registerQueryWithAccessToken(new GraphQLRequestAuthTokenFactory.AuthTokenCallback() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService$$ExternalSyntheticLambda0
            @Override // com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLRequestAuthTokenFactory.AuthTokenCallback
            public final void onAccessTokenReceived(String str2) {
                GraphQLService.this.m759x2d340cfa(okHttpClient, str, jSONObject, callback, str2);
            }
        });
    }

    private void createHttpClient() {
        if (this.mOkHttpClient == null) {
            try {
                this.mOkHttpClient = HttpClientUtil.buildClient(this.mContext, OculusConstants.SOCIAL_PLATFORM_USER_AGENT_APP_NAME);
            } catch (Exception e) {
                Log.e(TAG, "Error create http client: ", e);
            }
        }
    }

    private OkHttpClient getHttpClient() {
        if (this.mOkHttpClient == null) {
            createHttpClient();
        }
        return this.mOkHttpClient;
    }

    public void destroy() {
        GraphQLRequestAuthTokenFactory graphQLRequestAuthTokenFactory = this.mGraphQLRequestAuthTokenFactory;
        if (graphQLRequestAuthTokenFactory != null) {
            graphQLRequestAuthTokenFactory.destroy();
            this.mGraphQLRequestAuthTokenFactory = null;
        }
        OkHttpClient okHttpClient = this.mOkHttpClient;
        if (okHttpClient != null) {
            okHttpClient.dispatcher.cancelAll();
            this.mOkHttpClient = null;
        }
    }

    /* renamed from: lambda$registerQuery$0$com-oculus-panelapp-socialandroidbackpanel-graphql-GraphQLService, reason: not valid java name */
    public /* synthetic */ void m759x2d340cfa(OkHttpClient okHttpClient, String str, JSONObject jSONObject, final Callback callback, String str2) {
        if (jSONObject == null) {
            jSONObject = EMPTY_JSON;
        }
        GraphQLUtil.queryDoc(okHttpClient, str, jSONObject, str2, new GraphQLUtil.Result() { // from class: com.oculus.panelapp.socialandroidbackpanel.graphql.GraphQLService.1
            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onFailure(String str3) {
                callback.onFailure(str3);
            }

            @Override // com.oculus.graphql.oc.GraphQLUtil.Result
            public void onSuccess(JSONObject jSONObject2) {
                callback.onSuccess(jSONObject2);
            }
        });
    }

    public GraphQLService(android.app.Application application) {
        this.mContext = application;
        createHttpClient();
        this.mGraphQLRequestAuthTokenFactory = new GraphQLRequestAuthTokenFactory(application);
    }

    public void queryDoc(String str, @Nullable JSONObject jSONObject, Callback callback) {
        OkHttpClient httpClient = getHttpClient();
        if (httpClient == null) {
            callback.onFailure("okHttpClient is null");
        } else {
            registerQuery(str, jSONObject, callback, httpClient);
        }
    }

    public void queryDoc(String str, @Nullable JSONObject jSONObject, Callback callback, int i, int i2, int i3) {
        OkHttpClient httpClient = getHttpClient();
        if (httpClient == null) {
            callback.onFailure("okHttpClient is null");
            return;
        }
        OkHttpClient.Builder builder = new OkHttpClient.Builder(httpClient);
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        builder.connectTimeout(i, timeUnit);
        builder.readTimeout(i2, timeUnit);
        builder.writeTimeout(i3, timeUnit);
        registerQuery(str, jSONObject, callback, new OkHttpClient(builder));
    }
}

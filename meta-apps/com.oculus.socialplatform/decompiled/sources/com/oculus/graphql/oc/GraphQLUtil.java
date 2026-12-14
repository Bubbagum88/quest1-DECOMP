package com.oculus.graphql.oc;

import com.oculus.http.common.graphql.GraphQLQueryConstants;
import java.io.IOException;
import java.util.ArrayList;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C1Ge;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class GraphQLUtil {
    public static final String OCULUS_GRAPHAPI_ENDPOINT = "https://graph.oculus.com";
    public static final String OCULUS_GRAPHAPI_GRAPHQL_PATH = "graphql";

    public interface Result {
        void onFailure(String str);

        void onSuccess(JSONObject jSONObject);
    }

    public static void query(OkHttpClient okHttpClient, String str, final Result result) throws Exception {
        Request.Builder builder = new Request.Builder();
        builder.url(str);
        okHttpClient.newCall(builder.build()).enqueue(new Callback() { // from class: com.oculus.graphql.oc.GraphQLUtil.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                Result.this.onFailure(iOException.toString());
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                if (!response.isSuccessful()) {
                    Result result2 = Result.this;
                    StringBuilder A0h = AnonymousClass001.A0h(response, "Unexpected code: ");
                    A0h.append(" - ");
                    result2.onFailure(AnonymousClass001.A0Z(response.body.string(), A0h));
                    return;
                }
                try {
                    Result.this.onSuccess(C1Ge.A0t(response.body.string()));
                } catch (JSONException e) {
                    Result.this.onFailure(C03K.A05("Json error: ", e.getMessage()));
                }
            }
        });
    }

    public static void post(OkHttpClient okHttpClient, String str, String str2, JSONObject jSONObject, final Result result) {
        try {
            HttpUrl.Builder A0s = C1Ge.A0s();
            ArrayList A0m = AnonymousClass001.A0m();
            ArrayList A0m2 = AnonymousClass001.A0m();
            C1Ge.A1P("access_token", A0m);
            C1Ge.A1P(str2, A0m2);
            C1Ge.A1P(GraphQLQueryConstants.GRAPHQL_QUERY_KEY, A0m);
            C1Ge.A1P(str, A0m2);
            if (jSONObject != null) {
                String jSONObject2 = jSONObject.toString();
                C1Ge.A1P(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY, A0m);
                C1Ge.A1P(jSONObject2, A0m2);
            }
            Request.Builder builder = new Request.Builder();
            builder.url(A0s.build().toString());
            builder.post(new FormBody(A0m, A0m2));
            okHttpClient.newCall(builder.build()).enqueue(new Callback() { // from class: com.oculus.graphql.oc.GraphQLUtil.2
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    Result.this.onFailure(iOException.toString());
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    if (!response.isSuccessful()) {
                        Result result2 = Result.this;
                        StringBuilder A0h = AnonymousClass001.A0h(response, "Unexpected code: ");
                        A0h.append(" - ");
                        result2.onFailure(AnonymousClass001.A0Z(response.body.string(), A0h));
                        return;
                    }
                    try {
                        Result.this.onSuccess(C1Ge.A0t(response.body.string()));
                    } catch (JSONException e) {
                        Result.this.onFailure(C03K.A05("Json error: ", e.getMessage()));
                    }
                }
            });
        } catch (Exception e) {
            result.onFailure(C03K.A05("GraphQLUtil.post failed: ", e.toString()));
        }
    }

    public static void queryDoc(OkHttpClient okHttpClient, String str, JSONObject jSONObject, String str2, Result result) {
        try {
            HttpUrl.Builder A0s = C1Ge.A0s();
            A0s.addQueryParameter("access_token", str2);
            A0s.addQueryParameter("doc", str);
            A0s.addQueryParameter("variables", jSONObject.toString());
            query(okHttpClient, A0s.build().toString(), result);
        } catch (Exception e) {
            result.onFailure(C03K.A05("GraphQLUtil.query failed: ", e.toString()));
        }
    }

    public static void query(OkHttpClient okHttpClient, String str, String str2, JSONObject jSONObject, Result result) {
        try {
            HttpUrl.Builder A0s = C1Ge.A0s();
            A0s.addQueryParameter(GraphQLQueryConstants.GRAPHQL_QUERY_KEY, str);
            A0s.addQueryParameter("access_token", str2);
            if (jSONObject != null) {
                A0s.addQueryParameter(GraphQLQueryConstants.GRAPHQL_QUERY_PARAMS_KEY, jSONObject.toString());
            }
            query(okHttpClient, A0s.build().toString(), result);
        } catch (Exception e) {
            result.onFailure(C03K.A05("GraphQLUtil.query failed: ", e.toString()));
        }
    }

    public static void query(OkHttpClient okHttpClient, String str, String str2, String str3, Result result) {
        try {
            HttpUrl.Builder A0s = C1Ge.A0s();
            A0s.addQueryParameter("access_token", str3);
            A0s.addQueryParameter("doc_id", str);
            A0s.addQueryParameter("variables", str2);
            query(okHttpClient, A0s.build().toString(), result);
        } catch (Exception e) {
            result.onFailure(C03K.A05("GraphQLUtil.query failed: ", e.toString()));
        }
    }
}

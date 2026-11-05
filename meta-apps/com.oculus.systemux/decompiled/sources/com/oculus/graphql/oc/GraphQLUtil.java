package com.oculus.graphql.oc;

import java.io.IOException;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class GraphQLUtil {
    private static final String OCULUS_GRAPHAPI_ENDPOINT = "https://graph.oculus.com";
    private static final String OCULUS_GRAPHAPI_GRAPHQL_PATH = "graphql";

    public interface Result {
        void onFailure(String str);

        void onSuccess(JSONObject jSONObject);
    }

    public static void query(OkHttpClient okHttpClient, String str, String str2, String str3, Result result) {
        try {
            HttpUrl.Builder builderNewBuilder = HttpUrl.parse(OCULUS_GRAPHAPI_ENDPOINT).newBuilder();
            builderNewBuilder.addPathSegment(OCULUS_GRAPHAPI_GRAPHQL_PATH);
            builderNewBuilder.addQueryParameter("access_token", str3);
            builderNewBuilder.addQueryParameter("doc_id", str);
            builderNewBuilder.addQueryParameter("variables", str2);
            query(okHttpClient, builderNewBuilder.build().toString(), result);
        } catch (Exception e) {
            result.onFailure("GraphQLUtil.query failed: " + e.toString());
        }
    }

    public static void queryDoc(OkHttpClient okHttpClient, String str, JSONObject jSONObject, String str2, Result result) {
        try {
            HttpUrl.Builder builderNewBuilder = HttpUrl.parse(OCULUS_GRAPHAPI_ENDPOINT).newBuilder();
            builderNewBuilder.addPathSegment(OCULUS_GRAPHAPI_GRAPHQL_PATH);
            builderNewBuilder.addQueryParameter("access_token", str2);
            builderNewBuilder.addQueryParameter("doc", str);
            builderNewBuilder.addQueryParameter("variables", jSONObject.toString());
            query(okHttpClient, builderNewBuilder.build().toString(), result);
        } catch (Exception e) {
            result.onFailure("GraphQLUtil.query failed: " + e.toString());
        }
    }

    public static void query(OkHttpClient okHttpClient, String str, String str2, JSONObject jSONObject, Result result) {
        try {
            HttpUrl.Builder builderNewBuilder = HttpUrl.parse(OCULUS_GRAPHAPI_ENDPOINT).newBuilder();
            builderNewBuilder.addPathSegment(OCULUS_GRAPHAPI_GRAPHQL_PATH);
            builderNewBuilder.addQueryParameter("q", str);
            builderNewBuilder.addQueryParameter("access_token", str2);
            if (jSONObject != null) {
                builderNewBuilder.addQueryParameter("query_params", jSONObject.toString());
            }
            query(okHttpClient, builderNewBuilder.build().toString(), result);
        } catch (Exception e) {
            result.onFailure("GraphQLUtil.query failed: " + e.toString());
        }
    }

    private static void query(OkHttpClient okHttpClient, String str, final Result result) throws Exception {
        okHttpClient.newCall(new Request.Builder().url(str).build()).enqueue(new Callback() { // from class: com.oculus.graphql.oc.GraphQLUtil.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                result.onFailure(iOException.toString());
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                if (!response.isSuccessful()) {
                    result.onFailure("Unexpected code: " + response + " - " + response.body().string());
                    return;
                }
                try {
                    result.onSuccess(new JSONObject(response.body().string()));
                } catch (JSONException e) {
                    result.onFailure("Json error: " + e.getMessage());
                }
            }
        });
    }

    public static void post(OkHttpClient okHttpClient, String str, String str2, JSONObject jSONObject, final Result result) {
        try {
            HttpUrl.Builder builderNewBuilder = HttpUrl.parse(OCULUS_GRAPHAPI_ENDPOINT).newBuilder();
            builderNewBuilder.addPathSegment(OCULUS_GRAPHAPI_GRAPHQL_PATH);
            FormBody.Builder builderAdd = new FormBody.Builder().add("access_token", str2).add("q", str);
            if (jSONObject != null) {
                builderAdd.add("query_params", jSONObject.toString());
            }
            okHttpClient.newCall(new Request.Builder().url(builderNewBuilder.build().toString()).post(builderAdd.build()).build()).enqueue(new Callback() { // from class: com.oculus.graphql.oc.GraphQLUtil.2
                @Override // okhttp3.Callback
                public void onFailure(Call call, IOException iOException) {
                    result.onFailure(iOException.toString());
                }

                @Override // okhttp3.Callback
                public void onResponse(Call call, Response response) throws IOException {
                    if (!response.isSuccessful()) {
                        result.onFailure("Unexpected code: " + response + " - " + response.body().string());
                        return;
                    }
                    try {
                        result.onSuccess(new JSONObject(response.body().string()));
                    } catch (JSONException e) {
                        result.onFailure("Json error: " + e.getMessage());
                    }
                }
            });
        } catch (Exception e) {
            result.onFailure("GraphQLUtil.post failed: " + e.toString());
        }
    }
}

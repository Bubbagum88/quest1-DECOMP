package com.oculus.panellib;

import java.io.IOException;
import okhttp3.Call;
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
    private static final HttpUrl REQUEST_URL = HttpUrl.parse(OCULUS_GRAPHAPI_ENDPOINT).newBuilder().addPathSegment(OCULUS_GRAPHAPI_GRAPHQL_PATH).build();

    public interface Callback {
        void onFailure(String str);

        void onSuccess(JSONObject jSONObject);
    }

    public static void query(OkHttpClient okHttpClient, long j, JSONObject jSONObject, String str, Callback callback) {
        post(okHttpClient, new FormBody.Builder().add("access_token", str).add("doc_id", String.valueOf(j)).add("variables", jSONObject.toString()).build(), callback);
    }

    public static void query(OkHttpClient okHttpClient, String str, String str2, JSONObject jSONObject, Callback callback) {
        FormBody.Builder add = new FormBody.Builder().add("access_token", str2).add("q", str);
        if (jSONObject != null) {
            add.add("query_params", jSONObject.toString());
        }
        post(okHttpClient, add.build(), callback);
    }

    private static void post(OkHttpClient okHttpClient, FormBody formBody, final Callback callback) {
        okHttpClient.newCall(new Request.Builder().url(REQUEST_URL).post(formBody).build()).enqueue(new okhttp3.Callback() { // from class: com.oculus.panellib.GraphQLUtil.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                Callback.this.onFailure(iOException.toString());
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                if (!response.isSuccessful()) {
                    Callback.this.onFailure("Unexpected code: " + response + " - " + response.body().string());
                    return;
                }
                try {
                    Callback.this.onSuccess(new JSONObject(response.body().string()));
                } catch (JSONException e) {
                    Callback.this.onFailure("Json error: " + e.getMessage());
                }
            }
        });
    }
}

package com.oculus.common.httpclient;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import java.io.IOException;
import java.util.Locale;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.RealCall;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OculusGraphApiRequest {

    public interface GraphResponse {
        void onFailure(String str);

        void onSuccess(JSONObject jSONObject);
    }

    public static void get(OkHttpClient okHttpClient, String str, String str2, GraphResponse graphResponse) {
        try {
            executeRequest(okHttpClient, constructBaseRequest(str, str2).build(), graphResponse);
        } catch (Exception e) {
            graphResponse.onFailure("GraphQLRequest.get failed: " + e.toString());
        }
    }

    public static void post(OkHttpClient okHttpClient, String str, String str2, FormBody formBody, GraphResponse graphResponse) {
        try {
            executeRequest(okHttpClient, constructBaseRequest(str, str2).method("POST", formBody).build(), graphResponse);
        } catch (Exception e) {
            graphResponse.onFailure("GraphQLRequest.post failed: " + e.toString());
        }
    }

    private static Request.Builder constructBaseRequest(String str, String str2) {
        return new Request.Builder().url(((HttpUrl) Preconditions.checkNotNull(HttpUrl.parse(String.format(Locale.ROOT, "%s/%s", "https://graph.oculus.com", str2)))).newBuilder().build().toString()).addHeader("Authorization", "Bearer " + str);
    }

    private static void executeRequest(OkHttpClient okHttpClient, Request request, final GraphResponse graphResponse) {
        RealCall.newRealCall(okHttpClient, request, false).enqueue(new Callback() { // from class: com.oculus.common.httpclient.OculusGraphApiRequest.1
            @Override // okhttp3.Callback
            public final void onFailure$1b4f1832(IOException iOException) {
                graphResponse.onFailure(iOException.toString());
            }

            @Override // okhttp3.Callback
            public final void onResponse$42f4142c(Response response) throws IOException {
                if (!response.isSuccessful()) {
                    graphResponse.onFailure("Unexpected code: " + response);
                    return;
                }
                if (response.body == null) {
                    graphResponse.onFailure("Response error: Body is null");
                    return;
                }
                try {
                    graphResponse.onSuccess(new JSONObject(response.body.string()));
                } catch (JSONException e) {
                    graphResponse.onFailure("Json error: " + e.getMessage());
                }
            }
        });
    }
}

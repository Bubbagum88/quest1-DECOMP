package com.oculus.graphql.fb;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C1Gc;
import kotlin.C1Ge;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FacebookGraphQLUtil {
    public static final String FB_GRAPHQL_ENDPOINT = "https://graph.facebook.com";
    public static final String FB_GRAPHQL_PATH = "graphql";
    public static final String QUERY_PARAM_ACCESS_TOKEN = "access_token";
    public static final String QUERY_PARAM_DOC = "doc";
    public static final String QUERY_PARAM_DOC_ID = "doc_id";
    public static final String QUERY_PARAM_VARIABLES = "variables";
    public static String TAG = LoggingUtil.tag(FacebookGraphQLUtil.class);

    public interface FailureCallback {
        void callback(Throwable th);
    }

    public interface SuccessCallback {
        void callback(JSONObject jSONObject);
    }

    public static HttpUrl.Builder getDefaultUrlBuilder(Map<String, String> map) {
        final HttpUrl.Builder A16 = C1Gc.A16("https://graph.facebook.com");
        map.forEach(new BiConsumer() { // from class: com.oculus.graphql.fb.FacebookGraphQLUtil$$ExternalSyntheticLambda0
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                HttpUrl.Builder.this.addQueryParameter((String) obj, (String) obj2);
            }
        });
        return A16;
    }

    public static void query(OkHttpClient okHttpClient, String str, final SuccessCallback successCallback, final FailureCallback failureCallback) {
        Request.Builder builder = new Request.Builder();
        builder.url(str);
        okHttpClient.newCall(builder.build()).enqueue(new Callback() { // from class: com.oculus.graphql.fb.FacebookGraphQLUtil.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                Log.e(FacebookGraphQLUtil.TAG, "Query failed");
                FailureCallback.this.callback(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) {
                try {
                    ResponseBody responseBody = response.body;
                    try {
                        if (response.isSuccessful()) {
                            try {
                                JSONObject A0t = C1Ge.A0t(responseBody.string());
                                JSONObject optJSONObject = A0t.optJSONObject("data");
                                if (optJSONObject == null) {
                                    C1Gc.A1T("Failed to extract data from JSON. JSON: ", A0t.toString(), FacebookGraphQLUtil.TAG);
                                    FailureCallback.this.callback(AnonymousClass001.A0J("Failed to extract data from JSON"));
                                } else {
                                    successCallback.callback(optJSONObject);
                                }
                            } catch (JSONException e) {
                                Log.e(FacebookGraphQLUtil.TAG, "Failed to parse JSON: ", e);
                                FailureCallback.this.callback(e);
                            }
                        } else {
                            Log.e(FacebookGraphQLUtil.TAG, "Response is not successful");
                            FailureCallback.this.callback(AnonymousClass002.A05("Response is not successful"));
                            if (responseBody == null) {
                                return;
                            }
                        }
                        responseBody.close();
                    } catch (Throwable th) {
                        if (responseBody != null) {
                            try {
                                responseBody.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (IOException e2) {
                    Log.e(FacebookGraphQLUtil.TAG, "Failed to get response: ", e2);
                    FailureCallback.this.callback(e2);
                }
            }
        });
    }

    public static JSONObject parseField(JSONObject jSONObject, String str) throws JSONException {
        JSONObject optJSONObject = jSONObject.optJSONObject(str);
        if (optJSONObject != null) {
            return optJSONObject;
        }
        throw new JSONException(String.format("Failed to extract %s from JSON: %s ", str, jSONObject.toString()));
    }

    public static void queryDocID(OkHttpClient okHttpClient, String str, @Nullable JSONObject jSONObject, String str2, SuccessCallback successCallback, FailureCallback failureCallback) {
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put("doc_id", str);
        if (jSONObject != null) {
            A0p.put("variables", jSONObject.toString());
        }
        A0p.put("access_token", str2);
        query(okHttpClient, getDefaultUrlBuilder(A0p).build().toString(), successCallback, failureCallback);
    }
}

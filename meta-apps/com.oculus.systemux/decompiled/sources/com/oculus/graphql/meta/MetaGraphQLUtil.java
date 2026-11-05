package com.oculus.graphql.meta;

import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.logutilities.LoggingUtil;
import java.io.IOException;
import java.util.HashMap;
import java.util.Map;
import java.util.function.BiConsumer;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.HttpUrl;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.ResponseBody;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class MetaGraphQLUtil {
    private static final String META_GRAPHQL_ENDPOINT = "https://meta.graph.meta.com/";
    private static final String META_GRAPHQL_PATH = "graphql";
    public static final String QUERY_PARAM_ACCESS_TOKEN = "access_token";
    public static final String QUERY_PARAM_DOC = "doc";
    public static final String QUERY_PARAM_DOC_ID = "doc_id";
    public static final String QUERY_PARAM_VARIABLES = "variables";
    private static String TAG = LoggingUtil.tag(MetaGraphQLUtil.class);

    public interface FailureCallback {
        void callback(Throwable th);
    }

    public interface SuccessCallback {
        void callback(JSONObject jSONObject);
    }

    public static void queryDocID(OkHttpClient okHttpClient, String str, @Nullable JSONObject jSONObject, String str2, SuccessCallback successCallback, FailureCallback failureCallback) {
        HashMap map = new HashMap();
        map.put("doc_id", str);
        if (jSONObject != null) {
            map.put("variables", jSONObject.toString());
        }
        map.put("access_token", str2);
        query(okHttpClient, getDefaultUrlBuilder(map).build().toString(), successCallback, failureCallback);
    }

    public static JSONObject parseField(JSONObject jSONObject, String str) throws JSONException {
        JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject(str);
        if (jSONObjectOptJSONObject != null) {
            return jSONObjectOptJSONObject;
        }
        throw new JSONException("Failed to extract " + str + " from JSON: " + jSONObject.toString());
    }

    private static void query(OkHttpClient okHttpClient, String str, final SuccessCallback successCallback, final FailureCallback failureCallback) {
        okHttpClient.newCall(new Request.Builder().url(str).build()).enqueue(new Callback() { // from class: com.oculus.graphql.meta.MetaGraphQLUtil.1
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                Log.e(MetaGraphQLUtil.TAG, "Query failed");
                failureCallback.callback(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) {
                try {
                    ResponseBody responseBodyBody = response.body();
                    try {
                        if (response.isSuccessful()) {
                            Log.d(MetaGraphQLUtil.TAG, "Query successful");
                            try {
                                JSONObject jSONObject = new JSONObject(responseBodyBody.string());
                                Log.d(MetaGraphQLUtil.TAG, "Successfully parsed response to JSON");
                                JSONObject jSONObjectOptJSONObject = jSONObject.optJSONObject("data");
                                if (jSONObjectOptJSONObject == null) {
                                    Log.e(MetaGraphQLUtil.TAG, "Failed to extract data from JSON. JSON: " + jSONObject.toString());
                                    failureCallback.callback(new IOException("Failed to extract data from JSON"));
                                    responseBodyBody.close();
                                    return;
                                }
                                Log.d(MetaGraphQLUtil.TAG, "Successfully extracted data from JSON");
                                successCallback.callback(jSONObjectOptJSONObject);
                            } catch (JSONException e) {
                                Log.e(MetaGraphQLUtil.TAG, "Failed to parse JSON: ", e);
                                failureCallback.callback(e);
                                responseBodyBody.close();
                                return;
                            }
                        } else {
                            Log.e(MetaGraphQLUtil.TAG, "Response is not successful");
                            failureCallback.callback(new RuntimeException("Response is not successful"));
                        }
                        if (responseBodyBody != null) {
                            responseBodyBody.close();
                        }
                    } catch (Throwable th) {
                        if (responseBodyBody != null) {
                            try {
                                responseBodyBody.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (IOException e2) {
                    Log.e(MetaGraphQLUtil.TAG, "Failed to get response: ", e2);
                    failureCallback.callback(e2);
                }
            }
        });
    }

    private static HttpUrl.Builder getDefaultUrlBuilder(Map<String, String> map) {
        final HttpUrl.Builder builderNewBuilder = HttpUrl.parse(META_GRAPHQL_ENDPOINT).newBuilder();
        builderNewBuilder.addPathSegment(META_GRAPHQL_PATH);
        builderNewBuilder.addQueryParameter("method", "post");
        map.forEach(new BiConsumer() { // from class: com.oculus.graphql.meta.-$$Lambda$MetaGraphQLUtil$g632fLTHxiFi-dC5Z6mtY39JvTg
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                builderNewBuilder.addQueryParameter((String) obj, (String) obj2);
            }
        });
        return builderNewBuilder;
    }
}

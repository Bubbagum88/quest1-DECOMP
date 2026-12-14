package com.oculus.restwrapper;

import android.content.Context;
import android.util.Log;
import com.android.volley.DefaultRetryPolicy;
import com.android.volley.RequestQueue;
import com.android.volley.Response;
import com.android.volley.toolbox.JsonObjectRequest;
import com.android.volley.toolbox.Volley;
import com.google.gson.Gson;
import com.google.gson.GsonBuilder;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParseException;
import com.google.gson.JsonParser;
import com.oculus.restwrapper.ErrorResponse;
import com.oculus.restwrapper.ErrorResponse.Error;
import java.util.concurrent.TimeUnit;
import oculus.internal.gson.Base64EncodedData;
import oculus.internal.rc.TelemetryLogger;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class RestWrapper {
    private static final int RETRIES = 5;
    private static final String TAG = "RestWrapper";
    private static final int TIMEOUT_IN_MS = (int) TimeUnit.SECONDS.toMillis(30);
    private Gson gson = new GsonBuilder().registerTypeHierarchyAdapter(Base64EncodedData.class, new Base64EncodedData.GsonTypeAdapter()).create();
    private RequestQueue requestQueue;
    private String serverHost;
    private int serverPort;

    public interface Callback<T> {
        void call(T t);
    }

    public RestWrapper(Context context, String str, int i) {
        this.serverHost = str;
        this.serverPort = i;
        this.requestQueue = Volley.newRequestQueue(context);
    }

    public <V, D> void send(String str, Class<V> cls, D d, Callback<V> callback, ErrorCallback<Void> errorCallback) throws JSONException {
        send(str, cls, null, d, callback, errorCallback);
    }

    public <V, D, E> void send(String str, Class<V> cls, Class<E> cls2, D d, Callback<V> callback, ErrorCallback<E> errorCallback) throws JSONException {
        String url = getUrl(str);
        JsonObjectRequest jsonObjectRequest = new JsonObjectRequest(url, new JSONObject(this.gson.toJson(d)), genResponseListener(url, cls, callback, errorCallback), genErrorListener(url, cls2, errorCallback));
        jsonObjectRequest.setRetryPolicy(new DefaultRetryPolicy(TIMEOUT_IN_MS, 5, 1.0f));
        this.requestQueue.add(jsonObjectRequest);
    }

    private <V, E> Response.Listener<JSONObject> genResponseListener(String str, final Class<V> cls, final Callback<V> callback, final ErrorCallback<E> errorCallback) {
        return new Response.Listener<JSONObject>() { // from class: com.oculus.restwrapper.RestWrapper.1
            @Override // com.android.volley.Response.Listener
            public void onResponse(JSONObject jSONObject) {
                if (jSONObject != null) {
                    try {
                        callback.call(RestWrapper.this.gson.fromJson(jSONObject.toString(), cls));
                        return;
                    } catch (Exception e) {
                        errorCallback.call("Error parsing response Json to POJO", e, 0, null);
                        return;
                    }
                }
                callback.call(null);
            }
        };
    }

    public static ErrorResponse parseErrorJson(String str) {
        ErrorResponse errorResponse = new ErrorResponse();
        try {
            JsonObject asJsonObject = new JsonParser().parse(str).getAsJsonObject().get("error").getAsJsonObject();
            if (asJsonObject == null) {
                return errorResponse;
            }
            ErrorResponse.Error error = errorResponse.new Error();
            JsonObject asJsonObject2 = asJsonObject.getAsJsonObject();
            error.message = jsonElementToString(asJsonObject2, TelemetryLogger.EXTRA_PARAM_MESSAGE);
            error.type = jsonElementToString(asJsonObject2, "type");
            error.error_subcode = jsonElementToInt(asJsonObject2, "error_subcode");
            error.error_user_title = jsonElementToString(asJsonObject2, "error_user_title");
            error.error_user_message = jsonElementToString(asJsonObject2, "error_user_msg");
            error.error_data = asJsonObject2.get("error_data");
            errorResponse.error = error;
            return errorResponse;
        } catch (JsonParseException e) {
            Log.e(TAG, "parseErrorJson: Error parsing json error data: " + e);
            return new ErrorResponse();
        }
    }

    private <E> Response.ErrorListener genErrorListener(final String str, final Class<E> cls, final ErrorCallback<E> errorCallback) {
        return new Response.ErrorListener() { // from class: com.oculus.restwrapper.RestWrapper.2
            /* JADX WARN: Removed duplicated region for block: B:27:0x00c1  */
            @Override // com.android.volley.Response.ErrorListener
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public void onErrorResponse(com.android.volley.VolleyError r18) {
                /*
                    r17 = this;
                    r1 = r17
                    r2 = r18
                    com.android.volley.NetworkResponse r0 = r2.networkResponse
                    java.lang.String r3 = "\n%s"
                    r4 = 2
                    r5 = 1
                    r6 = 0
                    r7 = 0
                    if (r0 == 0) goto La4
                    byte[] r8 = r0.data
                    if (r8 == 0) goto La4
                    java.lang.Object[] r8 = new java.lang.Object[r4]
                    int r9 = r0.statusCode
                    java.lang.Integer r9 = java.lang.Integer.valueOf(r9)
                    r8[r6] = r9
                    java.lang.String r9 = r2
                    r8[r5] = r9
                    java.lang.String r9 = "(Error %d) %s"
                    java.lang.String r8 = java.lang.String.format(r9, r8)
                    java.lang.String r9 = new java.lang.String
                    byte[] r0 = r0.data
                    r9.<init>(r0)
                    com.oculus.restwrapper.ErrorResponse r0 = com.oculus.restwrapper.RestWrapper.parseErrorJson(r9)     // Catch: com.google.gson.JsonSyntaxException -> L8a
                    if (r0 == 0) goto L88
                    com.oculus.restwrapper.ErrorResponse$Error r0 = r0.error     // Catch: com.google.gson.JsonSyntaxException -> L8a
                    if (r0 == 0) goto L88
                    int r10 = r0.error_subcode     // Catch: com.google.gson.JsonSyntaxException -> L8a
                    java.lang.String r11 = r0.error_user_title     // Catch: com.google.gson.JsonSyntaxException -> L86
                    if (r11 == 0) goto L42
                    java.lang.String r11 = r0.error_user_title     // Catch: com.google.gson.JsonSyntaxException -> L86
                    goto L44
                L42:
                    java.lang.String r11 = "Unknown Error"
                L44:
                    java.lang.String r12 = r0.error_user_message     // Catch: com.google.gson.JsonSyntaxException -> L86
                    if (r12 == 0) goto L4b
                    java.lang.String r12 = r0.error_user_message     // Catch: com.google.gson.JsonSyntaxException -> L86
                    goto L4d
                L4b:
                    java.lang.String r12 = "(no additional details)"
                L4d:
                    java.lang.StringBuilder r13 = new java.lang.StringBuilder     // Catch: com.google.gson.JsonSyntaxException -> L86
                    r13.<init>()     // Catch: com.google.gson.JsonSyntaxException -> L86
                    r13.append(r8)     // Catch: com.google.gson.JsonSyntaxException -> L86
                    java.lang.String r14 = "\n(Subcode %d) %s: %s"
                    r15 = 3
                    java.lang.Object[] r15 = new java.lang.Object[r15]     // Catch: com.google.gson.JsonSyntaxException -> L86
                    java.lang.Integer r16 = java.lang.Integer.valueOf(r10)     // Catch: com.google.gson.JsonSyntaxException -> L86
                    r15[r6] = r16     // Catch: com.google.gson.JsonSyntaxException -> L86
                    r15[r5] = r11     // Catch: com.google.gson.JsonSyntaxException -> L86
                    r15[r4] = r12     // Catch: com.google.gson.JsonSyntaxException -> L86
                    java.lang.String r4 = java.lang.String.format(r14, r15)     // Catch: com.google.gson.JsonSyntaxException -> L86
                    r13.append(r4)     // Catch: com.google.gson.JsonSyntaxException -> L86
                    java.lang.String r8 = r13.toString()     // Catch: com.google.gson.JsonSyntaxException -> L86
                    java.lang.Class r4 = r3     // Catch: com.google.gson.JsonSyntaxException -> L86
                    if (r4 == 0) goto L89
                    com.google.gson.JsonElement r4 = r0.error_data     // Catch: com.google.gson.JsonSyntaxException -> L86
                    if (r4 == 0) goto L89
                    com.oculus.restwrapper.RestWrapper r4 = com.oculus.restwrapper.RestWrapper.this     // Catch: com.google.gson.JsonSyntaxException -> L86
                    com.google.gson.Gson r4 = com.oculus.restwrapper.RestWrapper.access$000(r4)     // Catch: com.google.gson.JsonSyntaxException -> L86
                    com.google.gson.JsonElement r0 = r0.error_data     // Catch: com.google.gson.JsonSyntaxException -> L86
                    java.lang.Class r11 = r3     // Catch: com.google.gson.JsonSyntaxException -> L86
                    java.lang.Object r7 = r4.fromJson(r0, r11)     // Catch: com.google.gson.JsonSyntaxException -> L86
                    goto L89
                L86:
                    r0 = move-exception
                    goto L8c
                L88:
                    r10 = r6
                L89:
                    goto La3
                L8a:
                    r0 = move-exception
                    r10 = r6
                L8c:
                    java.lang.StringBuilder r0 = new java.lang.StringBuilder
                    r0.<init>()
                    r0.append(r8)
                    java.lang.Object[] r4 = new java.lang.Object[r5]
                    r4[r6] = r9
                    java.lang.String r4 = java.lang.String.format(r3, r4)
                    r0.append(r4)
                    java.lang.String r8 = r0.toString()
                La3:
                    goto Lbb
                La4:
                    java.lang.Class r0 = r18.getClass()
                    java.lang.String r0 = r0.getSimpleName()
                    java.lang.Object[] r4 = new java.lang.Object[r4]
                    r4[r6] = r0
                    java.lang.String r0 = r2
                    r4[r5] = r0
                    java.lang.String r0 = "(%s) %s"
                    java.lang.String r8 = java.lang.String.format(r0, r4)
                    r10 = r6
                Lbb:
                    java.lang.String r0 = r18.getMessage()
                    if (r0 == 0) goto Ldc
                    java.lang.StringBuilder r0 = new java.lang.StringBuilder
                    r0.<init>()
                    r0.append(r8)
                    java.lang.Object[] r4 = new java.lang.Object[r5]
                    java.lang.String r5 = r18.getMessage()
                    r4[r6] = r5
                    java.lang.String r3 = java.lang.String.format(r3, r4)
                    r0.append(r3)
                    java.lang.String r8 = r0.toString()
                Ldc:
                    java.lang.String r0 = "RestWrapper"
                    android.util.Log.e(r0, r8)
                    com.oculus.restwrapper.ErrorCallback r0 = r4
                    r0.call(r8, r2, r10, r7)
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.restwrapper.RestWrapper.AnonymousClass2.onErrorResponse(com.android.volley.VolleyError):void");
            }
        };
    }

    private String getUrl(String str) {
        return String.format("https://%s:%d%s", this.serverHost, Integer.valueOf(this.serverPort), str);
    }

    private static String jsonElementToString(JsonObject jsonObject, String str) {
        JsonElement jsonElement = jsonObject.get(str);
        if (jsonElement == null) {
            Log.i("Error response element %s doesn't exist, returning null", str);
            return null;
        }
        return jsonElement.getAsString();
    }

    private static int jsonElementToInt(JsonObject jsonObject, String str) {
        JsonElement jsonElement = jsonObject.get(str);
        if (jsonElement == null) {
            Log.i("Error response element %s doesn't exist, returning 0", str);
            return 0;
        }
        return jsonElement.getAsInt();
    }
}

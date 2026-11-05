package com.oculus.graphql.client;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.oculus.graphql.client.GraphQLResponseToJava;
import com.oculus.graphql.objectconversion.LightweightJsonToJavaConverter;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.security.KeyManagementException;
import java.security.NoSuchAlgorithmException;
import java.security.SecureRandom;
import java.security.cert.CertificateException;
import java.security.cert.X509Certificate;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import javax.net.ssl.SSLContext;
import javax.net.ssl.TrustManager;
import javax.net.ssl.X509TrustManager;
import okhttp3.Call;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.Response;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class GraphQLClient {
    private static final int ALL_DEBUG_TIMEOUT_SECS = 20;
    private static final String DEBUG_PROP = "debug.oculus.graphtier";
    private static final String GRAPH_PATH_BEGIN = "https://graph";
    private static final String OCULUS_GRAPH_PATH_END = "oculus.com";
    private static final String TAG = "GraphQLClient";
    private final LightweightJsonToJavaConverter mConverter;
    private String mEndpoint;
    private String mEndpointPath;
    private final Uri mFullPath;
    private final OkHttpClient mOkHttpClient;

    public interface GraphQLTypedResponse<T> {
        void onFailure(Exception exc);

        void onSuccess(T t);
    }

    public interface GraphQLUntypedResponse {
        void onFailure(Exception exc);

        void onSuccess(JSONObject jSONObject);
    }

    public GraphQLClient(OkHttpClient okHttpClient, String str) {
        this(okHttpClient, str, null, null, true);
    }

    public GraphQLClient(OkHttpClient okHttpClient, String str, boolean z) {
        this(okHttpClient, str, null, null, z);
    }

    public GraphQLClient(OkHttpClient okHttpClient, final String str, @Nullable String str2, @Nullable String str3, boolean z) throws NoSuchAlgorithmException, KeyManagementException {
        this.mConverter = new LightweightJsonToJavaConverter();
        this.mEndpoint = "https://graph.oculus.com";
        this.mEndpointPath = "graphql";
        OkHttpClient.Builder builderAddInterceptor = okHttpClient.newBuilder().addInterceptor(new Interceptor() { // from class: com.oculus.graphql.client.GraphQLClient.1
            @Override // okhttp3.Interceptor
            public Response intercept(Interceptor.Chain chain) throws IOException {
                return chain.proceed(chain.request().newBuilder().addHeader("Authorization", "Bearer " + str).build());
            }
        });
        if (z) {
            builderAddInterceptor.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        }
        String debugTier = getDebugTier();
        if (!TextUtils.isEmpty(debugTier)) {
            this.mEndpoint = "https://graph." + debugTier + "." + OCULUS_GRAPH_PATH_END;
            disableCertCheckForHttpClient(builderAddInterceptor);
        }
        this.mOkHttpClient = builderAddInterceptor.build();
        if (!TextUtils.isEmpty(str2)) {
            this.mEndpoint = str2;
        }
        if (!TextUtils.isEmpty(str3)) {
            this.mEndpointPath = str3;
        }
        this.mFullPath = Uri.parse(this.mEndpoint).buildUpon().path(this.mEndpointPath).build();
    }

    public <T> void query(long j, JSONObject jSONObject, GraphQLTypedResponse<T> graphQLTypedResponse, Class<T> cls) {
        query(j, jSONObject, graphQLTypedResponse, cls, (String) null);
    }

    public <T> void query(long j, JSONObject jSONObject, GraphQLTypedResponse<T> graphQLTypedResponse, Class<T> cls, @Nullable String str) {
        runTypedGraphqlQuery(constructGraphqlUri(this.mFullPath, j, jSONObject), graphQLTypedResponse, parseJsonKeyFromClass(cls, str), cls, false);
    }

    public <T> void query(String str, JSONObject jSONObject, GraphQLTypedResponse<T> graphQLTypedResponse, Class<T> cls, @Nullable String str2) {
        runTypedGraphqlQuery(constructLegacyGraphqlUri(this.mFullPath, str, jSONObject), graphQLTypedResponse, parseJsonKeyFromClass(cls, str2), cls, false);
    }

    public <T> T querySynchronous(long j, JSONObject jSONObject, Class<T> cls) throws GraphQLWrappedException {
        return (T) querySynchronous(j, jSONObject, cls, (String) null);
    }

    public <T> T querySynchronous(String str, JSONObject jSONObject, Class<T> cls) throws GraphQLWrappedException {
        return (T) querySynchronous(str, jSONObject, cls, (String) null);
    }

    public <T> T querySynchronous(long j, JSONObject jSONObject, Class<T> cls, @Nullable String str) throws GraphQLWrappedException {
        return (T) runTypedGraphqlQuerySync(constructGraphqlUri(this.mFullPath, j, jSONObject), parseJsonKeyFromClass(cls, str), cls);
    }

    public <T> T querySynchronous(String str, JSONObject jSONObject, Class<T> cls, @Nullable String str2) throws GraphQLWrappedException {
        return (T) runTypedGraphqlQuerySync(constructLegacyGraphqlUri(this.mFullPath, str, jSONObject), parseJsonKeyFromClass(cls, str2), cls);
    }

    public void queryUntyped(long j, JSONObject jSONObject, GraphQLUntypedResponse graphQLUntypedResponse) {
        runUntypedGraphqlQuery(constructGraphqlUri(this.mFullPath, j, jSONObject), graphQLUntypedResponse, false);
    }

    public void queryUntyped(String str, JSONObject jSONObject, GraphQLUntypedResponse graphQLUntypedResponse) {
        runUntypedGraphqlQuery(constructLegacyGraphqlUri(this.mFullPath, str, jSONObject), graphQLUntypedResponse, false);
    }

    public void queryUntypedSynchronous(long j, JSONObject jSONObject, GraphQLUntypedResponse graphQLUntypedResponse) {
        runUntypedGraphqlQuery(constructGraphqlUri(this.mFullPath, j, jSONObject), graphQLUntypedResponse, true);
    }

    public void queryUntypedSynchronous(String str, JSONObject jSONObject, GraphQLUntypedResponse graphQLUntypedResponse) {
        runUntypedGraphqlQuery(constructLegacyGraphqlUri(this.mFullPath, str, jSONObject), graphQLUntypedResponse, true);
    }

    private <T> T runTypedGraphqlQuerySync(Request request, String str, Class<T> cls) throws HttpCodedException, GraphQLWrappedException {
        try {
            Response responseExecute = this.mOkHttpClient.newCall(request).execute();
            if (!responseExecute.isSuccessful()) {
                throw new HttpCodedException(responseExecute.code());
            }
            return (T) convertJSONToObject(this.mConverter, new JSONObject(responseExecute.body().string()), cls, str);
        } catch (HttpCodedException | GraphQLResponseToJava.KeyNotFoundInJSONException | LightweightJsonToJavaConverter.PrimitiveParsingFailedException | IOException | IllegalAccessException | InstantiationException | JSONException e) {
            throw new GraphQLWrappedException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    private <T> void runTypedGraphqlQuery(Request request, final GraphQLTypedResponse<T> graphQLTypedResponse, final String str, final Class<T> cls, boolean z) {
        if (z) {
            try {
                Response responseExecute = this.mOkHttpClient.newCall(request).execute();
                if (!responseExecute.isSuccessful()) {
                    graphQLTypedResponse.onFailure(new GraphQLWrappedException(new HttpCodedException(responseExecute.code())));
                    return;
                } else {
                    graphQLTypedResponse.onSuccess(convertJSONToObject(this.mConverter, new JSONObject(responseExecute.body().string()), cls, str));
                    return;
                }
            } catch (GraphQLResponseToJava.KeyNotFoundInJSONException | LightweightJsonToJavaConverter.PrimitiveParsingFailedException | IOException | IllegalAccessException | InstantiationException | JSONException e) {
                graphQLTypedResponse.onFailure(new GraphQLWrappedException(e));
                return;
            }
        }
        this.mOkHttpClient.newCall(request).enqueue(new Callback() { // from class: com.oculus.graphql.client.GraphQLClient.2
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                Log.e(GraphQLClient.TAG, "Exception in graphql call", iOException);
                graphQLTypedResponse.onFailure(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                if (!response.isSuccessful()) {
                    graphQLTypedResponse.onFailure(new GraphQLWrappedException(new HttpCodedException(response.code())));
                    return;
                }
                try {
                    graphQLTypedResponse.onSuccess(GraphQLClient.convertJSONToObject(GraphQLClient.this.mConverter, new JSONObject(response.body().string()), cls, str));
                } catch (GraphQLResponseToJava.KeyNotFoundInJSONException | LightweightJsonToJavaConverter.PrimitiveParsingFailedException | IllegalAccessException | InstantiationException | JSONException e2) {
                    Log.e(GraphQLClient.TAG, "Error in parsing JSON to class " + cls, e2);
                    graphQLTypedResponse.onFailure(new GraphQLWrappedException(e2));
                }
            }
        });
    }

    private void runUntypedGraphqlQuery(Request request, final GraphQLUntypedResponse graphQLUntypedResponse, boolean z) {
        if (z) {
            try {
                Response responseExecute = this.mOkHttpClient.newCall(request).execute();
                if (!responseExecute.isSuccessful()) {
                    graphQLUntypedResponse.onFailure(new HttpCodedException(responseExecute.code()));
                    return;
                } else {
                    graphQLUntypedResponse.onSuccess(new JSONObject(responseExecute.body().string()));
                    return;
                }
            } catch (IOException | JSONException e) {
                graphQLUntypedResponse.onFailure(e);
                return;
            }
        }
        this.mOkHttpClient.newCall(request).enqueue(new Callback() { // from class: com.oculus.graphql.client.GraphQLClient.3
            @Override // okhttp3.Callback
            public void onFailure(Call call, IOException iOException) {
                graphQLUntypedResponse.onFailure(iOException);
            }

            @Override // okhttp3.Callback
            public void onResponse(Call call, Response response) throws IOException {
                if (!response.isSuccessful()) {
                    graphQLUntypedResponse.onFailure(new HttpCodedException(response.code()));
                    return;
                }
                try {
                    graphQLUntypedResponse.onSuccess(new JSONObject(response.body().string()));
                } catch (JSONException e2) {
                    Log.e(GraphQLClient.TAG, "Error in parsing response to JSON", e2);
                    graphQLUntypedResponse.onFailure(e2);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Nullable
    public static <T> T convertJSONToObject(LightweightJsonToJavaConverter lightweightJsonToJavaConverter, JSONObject jSONObject, Class<T> cls, String str) throws JSONException, IllegalAccessException, InstantiationException, LightweightJsonToJavaConverter.PrimitiveParsingFailedException, GraphQLResponseToJava.KeyNotFoundInJSONException {
        return (T) GraphQLResponseToJava.convertJSONToObject(lightweightJsonToJavaConverter, jSONObject, cls, str);
    }

    private static Request constructGraphqlUri(Uri uri, long j, JSONObject jSONObject) {
        return new Request.Builder().url(uri.buildUpon().appendQueryParameter("doc_id", String.valueOf(j)).build().toString()).post(new FormBody.Builder().add("variables", jSONObject.toString()).build()).build();
    }

    private static Request constructLegacyGraphqlUri(Uri uri, String str, JSONObject jSONObject) {
        return new Request.Builder().url(uri.buildUpon().appendQueryParameter("doc", str).build().toString()).post(new FormBody.Builder().add("variables", jSONObject.toString()).build()).build();
    }

    @SuppressLint({"ReflectionMethodUse"})
    private <T> String parseJsonKeyFromClass(Class<T> cls, @Nullable String str) {
        return !TextUtils.isEmpty(str) ? str : cls.getSimpleName().toLowerCase(Locale.ROOT);
    }

    @Nullable
    private String getDebugTier() {
        try {
            return (String) Class.forName("android.os.SystemProperties").getMethod("get", String.class).invoke(null, DEBUG_PROP);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e(TAG, "Exception in reflecting debug tier", e);
            return null;
        }
    }

    public static void disableCertCheckForHttpClient(OkHttpClient.Builder builder) throws NoSuchAlgorithmException, KeyManagementException {
        builder.connectTimeout(20L, TimeUnit.SECONDS).readTimeout(20L, TimeUnit.SECONDS).writeTimeout(20L, TimeUnit.SECONDS);
        X509TrustManager x509TrustManager = new X509TrustManager() { // from class: com.oculus.graphql.client.GraphQLClient.4
            @Override // javax.net.ssl.X509TrustManager
            public void checkClientTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
            }

            @Override // javax.net.ssl.X509TrustManager
            public void checkServerTrusted(X509Certificate[] x509CertificateArr, String str) throws CertificateException {
            }

            @Override // javax.net.ssl.X509TrustManager
            public X509Certificate[] getAcceptedIssuers() {
                return new X509Certificate[0];
            }
        };
        try {
            SSLContext sSLContext = SSLContext.getInstance("TLSv1.2");
            sSLContext.init(null, new TrustManager[]{x509TrustManager}, new SecureRandom());
            builder.sslSocketFactory(sSLContext.getSocketFactory(), x509TrustManager);
        } catch (KeyManagementException e) {
            Log.e(TAG, "KeyManagementException when trying to initialize SSL Context.", e);
            throw new RuntimeException(e);
        } catch (NoSuchAlgorithmException e2) {
            Log.e(TAG, "NoSuchAlgorithmException when trying to initialize SSL Context.", e2);
            throw new RuntimeException(e2);
        }
    }

    public static class HttpCodedException extends Exception {
        public HttpCodedException(int i) {
            super("Response unsuccessful with code " + i);
        }
    }

    public static class GraphQLWrappedException extends Exception {
        public GraphQLWrappedException(Throwable th) {
            super("Error in retrieving the GraphQL response", th);
        }
    }
}

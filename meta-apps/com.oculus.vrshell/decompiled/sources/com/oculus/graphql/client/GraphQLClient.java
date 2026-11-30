package com.oculus.graphql.client;

import android.annotation.SuppressLint;
import android.net.Uri;
import android.os.Build;
import android.text.TextUtils;
import android.util.Log;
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
import javax.net.ssl.SSLSocketFactory;
import javax.net.ssl.TrustManager;
import javax.net.ssl.X509TrustManager;
import okhttp3.Callback;
import okhttp3.FormBody;
import okhttp3.Interceptor;
import okhttp3.OkHttpClient;
import okhttp3.RealCall;
import okhttp3.Request;
import okhttp3.Response;
import okhttp3.internal.Util;
import okhttp3.internal.platform.Platform;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class GraphQLClient {
    static final String TAG = "GraphQLClient";
    final LightweightJsonToJavaConverter mConverter;
    private String mEndpoint;
    private String mEndpointPath;
    public final Uri mFullPath;
    public final OkHttpClient mOkHttpClient;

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

    private GraphQLClient(OkHttpClient okHttpClient, final String str, String str2, String str3, boolean z) throws NoSuchAlgorithmException, KeyManagementException {
        this.mConverter = new LightweightJsonToJavaConverter();
        this.mEndpoint = "https://graph.oculus.com";
        this.mEndpointPath = "graphql";
        OkHttpClient.Builder builderAddInterceptor = new OkHttpClient.Builder(okHttpClient).addInterceptor(new Interceptor() { // from class: com.oculus.graphql.client.GraphQLClient.1
            @Override // okhttp3.Interceptor
            public final Response intercept(Interceptor.Chain chain) throws IOException {
                return chain.proceed(chain.request().newBuilder().addHeader("Authorization", "Bearer " + str).build());
            }
        });
        builderAddInterceptor.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        String debugTier = getDebugTier();
        if (!TextUtils.isEmpty(debugTier)) {
            this.mEndpoint = "https://graph." + debugTier + ".oculus.com";
            builderAddInterceptor.connectTimeout = Util.checkDuration("timeout", 20L, TimeUnit.SECONDS);
            builderAddInterceptor.readTimeout = Util.checkDuration("timeout", 20L, TimeUnit.SECONDS);
            builderAddInterceptor.writeTimeout = Util.checkDuration("timeout", 20L, TimeUnit.SECONDS);
            X509TrustManager x509TrustManager = new X509TrustManager() { // from class: com.oculus.graphql.client.GraphQLClient.4
                @Override // javax.net.ssl.X509TrustManager
                public final void checkClientTrusted(X509Certificate[] x509CertificateArr, String str4) throws CertificateException {
                }

                @Override // javax.net.ssl.X509TrustManager
                public final void checkServerTrusted(X509Certificate[] x509CertificateArr, String str4) throws CertificateException {
                }

                @Override // javax.net.ssl.X509TrustManager
                public final X509Certificate[] getAcceptedIssuers() {
                    return new X509Certificate[0];
                }
            };
            try {
                SSLContext sSLContext = SSLContext.getInstance("TLSv1.2");
                sSLContext.init(null, new TrustManager[]{x509TrustManager}, new SecureRandom());
                SSLSocketFactory socketFactory = sSLContext.getSocketFactory();
                if (socketFactory == null) {
                    throw new NullPointerException("sslSocketFactory == null");
                }
                builderAddInterceptor.sslSocketFactory = socketFactory;
                builderAddInterceptor.certificateChainCleaner = Platform.PLATFORM.buildCertificateChainCleaner(x509TrustManager);
            } catch (KeyManagementException e) {
                Log.e(TAG, "KeyManagementException when trying to initialize SSL Context.", e);
                throw new RuntimeException(e);
            } catch (NoSuchAlgorithmException e2) {
                Log.e(TAG, "NoSuchAlgorithmException when trying to initialize SSL Context.", e2);
                throw new RuntimeException(e2);
            }
        }
        this.mOkHttpClient = builderAddInterceptor.build();
        if (!TextUtils.isEmpty(null)) {
            this.mEndpoint = null;
        }
        if (!TextUtils.isEmpty(null)) {
            this.mEndpointPath = null;
        }
        this.mFullPath = Uri.parse(this.mEndpoint).buildUpon().path(this.mEndpointPath).build();
    }

    public final <T> T querySynchronous(long j, JSONObject jSONObject, Class<T> cls, String str) throws GraphQLWrappedException {
        return (T) runTypedGraphqlQuerySync(constructGraphqlUri(this.mFullPath, j, jSONObject), parseJsonKeyFromClass(cls, str), cls);
    }

    private <T> T runTypedGraphqlQuerySync(Request request, String str, Class<T> cls) throws HttpCodedException, GraphQLWrappedException {
        try {
            Response responseExecute = RealCall.newRealCall(this.mOkHttpClient, request, false).execute();
            if (!responseExecute.isSuccessful()) {
                throw new HttpCodedException(responseExecute.code);
            }
            return (T) convertJSONToObject(this.mConverter, new JSONObject(responseExecute.body.string()), cls, str);
        } catch (HttpCodedException | GraphQLResponseToJava.KeyNotFoundInJSONException | LightweightJsonToJavaConverter.PrimitiveParsingFailedException | IOException | IllegalAccessException | InstantiationException | JSONException e) {
            throw new GraphQLWrappedException(e);
        }
    }

    private static <T> T convertJSONToObject(LightweightJsonToJavaConverter lightweightJsonToJavaConverter, JSONObject jSONObject, Class<T> cls, String str) throws JSONException, IllegalAccessException, InstantiationException, LightweightJsonToJavaConverter.PrimitiveParsingFailedException, GraphQLResponseToJava.KeyNotFoundInJSONException {
        return (T) GraphQLResponseToJava.convertJSONToObject(lightweightJsonToJavaConverter, jSONObject, cls, str);
    }

    public static Request constructGraphqlUri(Uri uri, long j, JSONObject jSONObject) {
        return new Request.Builder().url(uri.buildUpon().appendQueryParameter("doc_id", String.valueOf(j)).build().toString()).method("POST", new FormBody.Builder().add("variables", jSONObject.toString()).build()).build();
    }

    @SuppressLint({"ReflectionMethodUse"})
    private static <T> String parseJsonKeyFromClass(Class<T> cls, String str) {
        return !TextUtils.isEmpty(str) ? str : cls.getSimpleName().toLowerCase(Locale.ROOT);
    }

    private static String getDebugTier() {
        try {
            return (String) Class.forName("android.os.SystemProperties").getMethod("get", String.class).invoke(null, "debug.oculus.graphtier");
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.e(TAG, "Exception in reflecting debug tier", e);
            return null;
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

    public final <T> void query(long j, JSONObject jSONObject, final GraphQLTypedResponse<T> graphQLTypedResponse, final Class<T> cls) {
        final String jsonKeyFromClass = parseJsonKeyFromClass(cls, null);
        RealCall.newRealCall(this.mOkHttpClient, constructGraphqlUri(this.mFullPath, j, jSONObject), false).enqueue(new Callback() { // from class: com.oculus.graphql.client.GraphQLClient.2
            @Override // okhttp3.Callback
            public final void onResponse$42f4142c(Response response) throws IOException {
                if (!response.isSuccessful()) {
                    graphQLTypedResponse.onFailure(new GraphQLWrappedException(new HttpCodedException(response.code)));
                    return;
                }
                try {
                    graphQLTypedResponse.onSuccess(GraphQLResponseToJava.convertJSONToObject(GraphQLClient.this.mConverter, new JSONObject(response.body.string()), cls, jsonKeyFromClass));
                } catch (GraphQLResponseToJava.KeyNotFoundInJSONException | LightweightJsonToJavaConverter.PrimitiveParsingFailedException | IllegalAccessException | InstantiationException | JSONException e) {
                    Log.e(GraphQLClient.TAG, "Error in parsing JSON to class " + cls, e);
                    graphQLTypedResponse.onFailure(new GraphQLWrappedException(e));
                }
            }

            @Override // okhttp3.Callback
            public final void onFailure$1b4f1832(IOException iOException) {
                Log.e(GraphQLClient.TAG, "Exception in graphql call", iOException);
                graphQLTypedResponse.onFailure(iOException);
            }
        });
    }
}

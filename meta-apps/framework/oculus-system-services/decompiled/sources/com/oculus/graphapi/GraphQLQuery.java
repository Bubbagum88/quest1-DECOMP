package com.oculus.graphapi;

import android.os.Build;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.google.gson.FieldNamingPolicy;
import com.google.gson.Gson;
import com.google.gson.GsonBuilder;
import java.io.IOException;
import java.util.Map;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;

/* loaded from: classes.dex */
public class GraphQLQuery {
    private static final boolean DEBUG = false;
    private static final String HOST = "graph.facebook-hardware.com";
    private static final String PATH = "graphql";
    private static final String QUERY_KEY_DOC = "doc";
    private static final String QUERY_KEY_DOC_ID = "doc_id";
    private static final String QUERY_KEY_TOKEN = "access_token";
    private static final String QUERY_KEY_VARIABLES = "variables";
    private static final String SCHEME = "https";
    private final GraphQLAuthToken cachedAccessToken;
    private final String graphHostName;
    private final Gson gson;
    private final OkHttpClient httpClient;
    private final String queryKey;
    private static final String TAG = GraphQLQuery.class.getSimpleName();
    private static final MediaType JSON = MediaType.parse("application/json; charset=utf-8");

    @FunctionalInterface
    public interface HttpClientTaskFactory {
        OkHttpClient create();
    }

    public GraphQLQuery(GraphQLAuthToken graphQLAuthToken) {
        this(graphQLAuthToken, null, null, false);
    }

    public GraphQLQuery(GraphQLAuthToken graphQLAuthToken, HttpClientTaskFactory httpClientTaskFactory) {
        this(graphQLAuthToken, httpClientTaskFactory, null, false);
    }

    public GraphQLQuery(GraphQLAuthToken graphQLAuthToken, HttpClientTaskFactory httpClientTaskFactory, String str) {
        this(graphQLAuthToken, httpClientTaskFactory, str, false);
    }

    public GraphQLQuery(GraphQLAuthToken graphQLAuthToken, HttpClientTaskFactory httpClientTaskFactory, String str, boolean z) {
        this.cachedAccessToken = graphQLAuthToken;
        this.httpClient = httpClientTaskFactory != null ? httpClientTaskFactory.create() : createDefaultHttpClient();
        this.gson = createGson();
        this.graphHostName = str == null ? HOST : str;
        this.queryKey = z ? QUERY_KEY_DOC_ID : QUERY_KEY_DOC;
    }

    private OkHttpClient createDefaultHttpClient() {
        return new OkHttpClient.Builder().certificatePinner(FbCertificatePinnerFactory.create(Build.TIME)).build();
    }

    private Gson createGson() {
        GsonBuilder serializeNulls = new GsonBuilder().serializeNulls();
        serializeNulls.setFieldNamingPolicy(FieldNamingPolicy.LOWER_CASE_WITH_UNDERSCORES);
        return serializeNulls.create();
    }

    private String buildUrl(String str, String str2, String str3) {
        return new HttpUrl.Builder().scheme(SCHEME).host(this.graphHostName).addPathSegment(PATH).addQueryParameter(this.queryKey, str2).addQueryParameter(QUERY_KEY_VARIABLES, str3).addQueryParameter(QUERY_KEY_TOKEN, str).build().toString();
    }

    private String execute(String str, boolean z, String str2, Map<String, ?> map) throws IOException {
        Request build;
        Request.Builder url = new Request.Builder().url(buildUrl(this.cachedAccessToken.get(), str2, this.gson.toJson(map)));
        if (z) {
            build = url.post(RequestBody.create((MediaType) null, new byte[0])).build();
        } else {
            build = url.build();
        }
        Response execute = this.httpClient.newCall(build).execute();
        if (!execute.isSuccessful()) {
            String str3 = "%s failed for " + str + " query: HTTP response code = %d";
            Object[] objArr = new Object[2];
            objArr[0] = z ? "POST" : "GET";
            objArr[1] = Integer.valueOf(execute.code());
            throw new RuntimeException(String.format(str3, objArr));
        }
        return execute.body().string();
    }

    public String get(String str, String str2, Map<String, ?> map) throws IOException {
        return execute(str, false, str2, map);
    }

    public String post(String str, String str2, Map<String, ?> map) throws IOException {
        return execute(str, true, str2, map);
    }
}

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
    private static final MediaType JSON = MediaType.parse("application/json; charset=utf-8");
    private final GraphQLAuthToken cachedAccessToken;
    private final String graphHostName;
    private final Gson gson;
    private final OkHttpClient httpClient;
    private final String queryKey;

    @FunctionalInterface
    public interface HttpClientTaskFactory {
        OkHttpClient create();
    }

    public GraphQLQuery(GraphQLAuthToken graphQLAuthToken, HttpClientTaskFactory httpClientTaskFactory) {
        this(graphQLAuthToken, httpClientTaskFactory, null, false);
    }

    public GraphQLQuery(GraphQLAuthToken graphQLAuthToken, HttpClientTaskFactory httpClientTaskFactory, String str, boolean z) {
        this.cachedAccessToken = graphQLAuthToken;
        this.httpClient = httpClientTaskFactory != null ? httpClientTaskFactory.create() : createDefaultHttpClient();
        this.gson = createGson();
        this.graphHostName = str == null ? "graph.facebook-hardware.com" : str;
        this.queryKey = z ? "doc_id" : "doc";
    }

    private OkHttpClient createDefaultHttpClient() {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        return builder.build();
    }

    private Gson createGson() {
        GsonBuilder gsonBuilder = new GsonBuilder();
        gsonBuilder.serializeNulls();
        gsonBuilder.setFieldNamingPolicy(FieldNamingPolicy.LOWER_CASE_WITH_UNDERSCORES);
        return gsonBuilder.create();
    }

    private String buildUrl(String str, String str2, String str3) {
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.scheme("https");
        builder.host(this.graphHostName);
        builder.addPathSegment("graphql");
        builder.addQueryParameter(this.queryKey, str2);
        builder.addQueryParameter("variables", str3);
        builder.addQueryParameter("access_token", str);
        return builder.build().toString();
    }

    private String execute(String str, boolean z, String str2, Map<String, ?> map) throws IOException {
        Request build;
        String str3 = this.cachedAccessToken.get();
        String json = this.gson.toJson(map);
        Request.Builder builder = new Request.Builder();
        builder.url(buildUrl(str3, str2, json));
        if (z) {
            builder.post(RequestBody.create((MediaType) null, new byte[0]));
            build = builder.build();
        } else {
            build = builder.build();
        }
        Response execute = this.httpClient.newCall(build).execute();
        if (!execute.isSuccessful()) {
            String str4 = "%s failed for " + str + " query: HTTP response code = %d";
            Object[] objArr = new Object[2];
            objArr[0] = z ? "POST" : "GET";
            objArr[1] = Integer.valueOf(execute.code());
            throw new RuntimeException(String.format(str4, objArr));
        }
        return execute.body().string();
    }

    public String get(String str, String str2, Map<String, ?> map) throws IOException {
        return execute(str, false, str2, map);
    }
}

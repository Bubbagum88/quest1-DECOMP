package com.oculus.websafety.gsb;

import android.util.Log;
import com.google.gson.FieldNamingPolicy;
import com.google.gson.Gson;
import com.google.gson.GsonBuilder;
import com.google.gson.JsonArray;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import com.oculus.websafety.gsb.api.FullHashesFindRequest;
import com.oculus.websafety.gsb.api.FullHashesFindResponse;
import com.oculus.websafety.gsb.api.ThreatDescriptorListResponse;
import com.oculus.websafety.gsb.api.ThreatListUpdatesFetchRequest;
import com.oculus.websafety.gsb.api.ThreatListUpdatesFetchResponse;
import com.oculus.websafety.gsb.key_tools.IApiKeyStore;
import java.io.IOException;
import java.util.Optional;
import java.util.function.Function;
import java.util.function.Supplier;
import okhttp3.HttpUrl;
import okhttp3.MediaType;
import okhttp3.OkHttpClient;
import okhttp3.Request;
import okhttp3.RequestBody;
import okhttp3.Response;

/* loaded from: classes.dex */
public class GsbWebClient {
    private static final String API_KEY_INVALID = "API_KEY_INVALID";
    private static final String API_V4_PATH = "v4";
    private static final String FULL_HASHES_FIND_PATH = "fullHashes:find";
    private static final String HOST = "safebrowsing.googleapis.com";
    private static final String QUERY_KEY = "key";
    private static final String SCHEME = "https";
    private static final String THREAT_LISTS_PATH = "threatLists";
    private static final String THREAT_LIST_UPDATES_PATH = "threatListUpdates:fetch";
    private final Supplier<IApiKeyStore> gsbApiKeyStore;
    private final Gson gson = createGson();
    private final OkHttpClient httpClient;
    private static final String TAG = "GsbWebClient";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final MediaType JSON = MediaType.parse("application/json; charset=utf-8");

    public GsbWebClient(Supplier<OkHttpClient> supplier, Supplier<IApiKeyStore> supplier2) {
        this.httpClient = createClient(supplier);
        this.gsbApiKeyStore = supplier2;
    }

    private Gson createGson() {
        GsonBuilder gsonBuilder = new GsonBuilder();
        gsonBuilder.setFieldNamingPolicy(FieldNamingPolicy.IDENTITY);
        return gsonBuilder.create();
    }

    private OkHttpClient createClient(Supplier<OkHttpClient> supplier) {
        return supplier.get();
    }

    private String sendRequest(String str, Request request) throws IOException {
        Response execute = this.httpClient.newCall(request).execute();
        if (!execute.isSuccessful()) {
            if (isInvalidKeyError(execute)) {
                throw new RejectedGsbKeyException("Google API rejected key.");
            }
            String format = String.format("Request failed for %s query: HTTP response code = %d", str, Integer.valueOf(execute.code()));
            if (DEBUG) {
                Log.e(TAG, format);
            }
            throw new RuntimeException(format);
        }
        return execute.body().string();
    }

    public String get(String str, String str2) throws IOException {
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.scheme(SCHEME);
        builder.host(HOST);
        builder.addPathSegment(API_V4_PATH);
        builder.addPathSegment(str2);
        builder.addQueryParameter(QUERY_KEY, this.gsbApiKeyStore.get().getKey());
        HttpUrl build = builder.build();
        Request.Builder builder2 = new Request.Builder();
        builder2.url(build);
        Request build2 = builder2.build();
        if (DEBUG) {
            Log.d(TAG, String.format("GET for %s query: url=%s", str, build.toString()));
        }
        return sendRequest(str, build2);
    }

    public ThreatDescriptorListResponse threatListsFetch() throws IOException {
        return (ThreatDescriptorListResponse) new Gson().fromJson(get("ThreatListsFetchRequest", THREAT_LISTS_PATH), ThreatDescriptorListResponse.class);
    }

    public <T> String post(String str, String str2, T t) throws IOException {
        String json = this.gson.toJson(t);
        HttpUrl.Builder builder = new HttpUrl.Builder();
        builder.scheme(SCHEME);
        builder.host(HOST);
        builder.addPathSegment(API_V4_PATH);
        builder.addPathSegment(str2);
        builder.addQueryParameter(QUERY_KEY, this.gsbApiKeyStore.get().getKey());
        HttpUrl build = builder.build();
        Request.Builder builder2 = new Request.Builder();
        builder2.url(build);
        builder2.post(RequestBody.create(JSON, json));
        Request build2 = builder2.build();
        if (DEBUG) {
            Log.d(TAG, String.format("POST for " + str + " query: url=`%s` with body=`%s`", build.toString(), json.toString()));
        }
        return sendRequest(str, build2);
    }

    public <T> T executeWithRetryAndKeyStoreRefresh(SupplierWithIOException<T, IOException> supplierWithIOException, Supplier<IApiKeyStore> supplier) throws IOException {
        return (T) executeWithRetryAndKeyStoreRefresh(supplierWithIOException, supplier, 1);
    }

    public <T> T executeWithRetryAndKeyStoreRefresh(SupplierWithIOException<T, IOException> supplierWithIOException, Supplier<IApiKeyStore> supplier, int i) throws IOException {
        char c = 0;
        int i2 = 0;
        while (i2 <= i) {
            try {
                return supplierWithIOException.get();
            } catch (RejectedGsbKeyException e) {
                if (i2 >= i) {
                    throw e;
                }
                supplier.get().refreshKey();
                i2++;
            }
        }
        Object[] objArr = new Object[2];
        objArr[c] = Integer.valueOf(i2);
        objArr[1] = Integer.valueOf(i);
        String format = String.format("A RejectedGsbKeyException is expected to be throw when the number of retries (%d) reach the maximum number of retries (%d) allowed. However this did not happen and therefore a RuntimeException is thrown instead. response code = %d", objArr);
        if (DEBUG) {
            Log.e(TAG, format);
        }
        throw new RuntimeException(format);
    }

    public ThreatListUpdatesFetchResponse threatListUpdatesFetch(ThreatListUpdatesFetchRequest threatListUpdatesFetchRequest) throws IOException {
        return (ThreatListUpdatesFetchResponse) new Gson().fromJson(post("ThreatListUpdatesFetchRequest", THREAT_LIST_UPDATES_PATH, threatListUpdatesFetchRequest), ThreatListUpdatesFetchResponse.class);
    }

    private boolean isInvalidKeyError(Response response) {
        if (response.code() != 400) {
            return DEBUG;
        }
        String str = null;
        try {
            str = (String) Optional.ofNullable(new JsonParser().parse(response.body().string())).map(new Function() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbWebClient$7eC817ZWX4P3lbeSZbNXYkV4ql8
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    JsonObject asJsonObject;
                    asJsonObject = ((JsonElement) obj).getAsJsonObject();
                    return asJsonObject;
                }
            }).map(new Function() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbWebClient$zScCyxZ44X0W2KyMXPWiqA4mhnU
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    JsonObject asJsonObject;
                    asJsonObject = ((JsonObject) obj).getAsJsonObject("error");
                    return asJsonObject;
                }
            }).map(new Function() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbWebClient$Bg-MDNbgINRg9icL0XiqmRbi1oA
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    JsonArray asJsonArray;
                    asJsonArray = ((JsonObject) obj).getAsJsonArray("details");
                    return asJsonArray;
                }
            }).map(new Function() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbWebClient$fJUiAn0ANkXYm6DXjP-BBvgU6X4
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    JsonObject asJsonObject;
                    asJsonObject = ((JsonArray) obj).get(0).getAsJsonObject();
                    return asJsonObject;
                }
            }).map(new Function() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbWebClient$3Ym0KnvQC1Sw-8fvVJBPuLmd-hM
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    JsonElement jsonElement;
                    jsonElement = ((JsonObject) obj).get("reason");
                    return jsonElement;
                }
            }).map(new Function() { // from class: com.oculus.websafety.gsb.-$$Lambda$GsbWebClient$KtOuG3Ed0qZXFx4iTVbyQcuOkd8
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    String asString;
                    asString = ((JsonElement) obj).getAsString();
                    return asString;
                }
            }).orElse(null);
        } catch (Exception e) {
            if (DEBUG) {
                Log.e(TAG, "Could not process error from GSB API", e);
            }
        }
        if (str == null || !str.equals(API_KEY_INVALID)) {
            return DEBUG;
        }
        return true;
    }

    public FullHashesFindResponse fullHashesFind(FullHashesFindRequest fullHashesFindRequest) throws IOException {
        return (FullHashesFindResponse) new Gson().fromJson(post("FullHashesFindRequest", FULL_HASHES_FIND_PATH, fullHashesFindRequest), FullHashesFindResponse.class);
    }

    public class RejectedGsbKeyException extends IOException {
        public RejectedGsbKeyException() {
        }

        public RejectedGsbKeyException(String str) {
            super(str);
        }

        public RejectedGsbKeyException(String str, Throwable th) {
            super(str, th);
        }

        public RejectedGsbKeyException(Throwable th) {
            super(th);
        }
    }
}

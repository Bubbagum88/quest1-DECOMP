package com.oculus.websafety.dependencies.oculus;

import android.util.Log;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.graphapi.GraphQLQuery;
import com.oculus.websafety.utils.graphql.IGsbGraphQLClient;
import java.io.IOException;
import java.util.HashMap;
import java.util.Optional;
import java.util.function.Function;

/* loaded from: classes.dex */
public class GsbGraphQLQueryClient implements IGsbGraphQLClient {
    private static final String WEBSAFETY_GSB_API_KEY_QUERY = "query GetGsbApiKey($version: Int) {    me {    hwm_device {      ... on HWMOculusDevice {         web_safety_gsb_api_key(version: $version)      }    }\t}}";
    private GraphQLQuery query;
    private static final String TAG = "GsbGraphQLQueryClient";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public GsbGraphQLQueryClient(GraphQLAuthToken graphQLAuthToken, GraphQLQuery.HttpClientTaskFactory httpClientTaskFactory) {
        this.query = new GraphQLQuery(graphQLAuthToken, httpClientTaskFactory);
    }

    @Override // com.oculus.websafety.utils.graphql.IGsbGraphQLClient
    public String fetchGsbApiKey(String str) throws IOException, IllegalArgumentException {
        HashMap hashMap = new HashMap();
        hashMap.put("version", str);
        String str2 = (String) Optional.ofNullable(new JsonParser().parse(this.query.get("WebSafetyGsbApiKey", WEBSAFETY_GSB_API_KEY_QUERY, hashMap))).map(new Function() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$GsbGraphQLQueryClient$RAEsrTAelkMksO7twdVpf5N7BmU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonElement) obj).getAsJsonObject();
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$GsbGraphQLQueryClient$5fyLEzeT4v7eUg0zkxRxSsoq8h8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("data");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$GsbGraphQLQueryClient$dIiV2QEa_bfwxoCrDooe5u_y5dU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("me");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$GsbGraphQLQueryClient$wopTxHSQk6Bz7_dXf0Zdrx8JGyc
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("hwm_device");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$GsbGraphQLQueryClient$49PhRDPjG7UCKyLDoWXc4oaE7WE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonElement jsonElement;
                jsonElement = ((JsonObject) obj).get("web_safety_gsb_api_key");
                return jsonElement;
            }
        }).map(new Function() { // from class: com.oculus.websafety.dependencies.oculus.-$$Lambda$GsbGraphQLQueryClient$7ygVZlleIZ3f5VV8HFI3xd0WhQA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                String asString;
                asString = ((JsonElement) obj).getAsString();
                return asString;
            }
        }).orElse(null);
        return str2 == null ? "" : str2;
    }
}

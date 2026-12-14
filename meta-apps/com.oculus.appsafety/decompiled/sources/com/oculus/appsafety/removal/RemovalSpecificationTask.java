package com.oculus.appsafety.removal;

import com.google.gson.JsonArray;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.google.gson.JsonParser;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.common.Logger;
import com.oculus.appsafety.removal.RemovalSpecificationTask;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Optional;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import java.util.stream.StreamSupport;

/* loaded from: classes.dex */
public class RemovalSpecificationTask extends InterruptibleTask<Map<RemovalType, List<RemovalSpecification>>> {
    private static final String PREFIX = "RemovalSpecificationTask";
    private static final String TAG = "RemoteRemoval";
    private final GraphQLQueryAppSafetyClient graphQLQuery;
    private final RemovalSpecificationFetcher removalSpecificationFetcher;

    @FunctionalInterface
    public interface RemovalSpecificationFetcher {
        List<RemovalSpecification> fetch(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) throws IOException;
    }

    static /* synthetic */ boolean lambda$fetchRemovalSpecsGraphQL$6(JsonElement jsonElement) {
        return jsonElement != null;
    }

    public static class RemovalSpecParserHelper {
        private static PackageRemovalSpecification tryParseAndroidPackageRemovalSpecification(String str, JsonElement jsonElement) {
            try {
                JsonObject asJsonObject = jsonElement.getAsJsonObject();
                Iterator<Map.Entry<String, JsonElement>> it = asJsonObject.entrySet().iterator();
                String str2 = null;
                while (it.hasNext()) {
                    String key = it.next().getKey();
                    if ("package_name".equals(key)) {
                        str2 = asJsonObject.get(key).getAsString();
                    } else {
                        if (Logger.DEBUG_INTERNAL) {
                            Logger.d("RemoteRemoval", RemovalSpecificationTask.PREFIX, String.format("Encountered unsupported attribute for app removal specification (id=%s) by this client: %s", str, key));
                        }
                        return null;
                    }
                }
                if (str2 == null) {
                    Logger.d("RemoteRemoval", RemovalSpecificationTask.PREFIX, String.format("Missing package_name in the app removal specification (id=%s)", str));
                    return null;
                }
                return new PackageRemovalSpecification(str, str2);
            } catch (ClassCastException | IllegalStateException unused) {
                if (Logger.DEBUG_INTERNAL) {
                    Logger.d("RemoteRemoval", RemovalSpecificationTask.PREFIX, String.format("Encountered app removal specification type or format not supported by this client: %s", jsonElement.toString()));
                }
                return null;
            }
        }

        public static RemovalSpecification parseAndroidPackageRemovalSpecification(JsonElement jsonElement) {
            JsonElement jsonElement2;
            try {
                String asString = jsonElement.getAsJsonObject().get("id").getAsString();
                PackageRemovalSpecification packageRemovalSpecification = null;
                if (AnonymousClass1.$SwitchMap$com$oculus$appsafety$removal$RemovalType[RemovalType.fromString(jsonElement.getAsJsonObject().get("removal_type").getAsString()).ordinal()] == 1 && (jsonElement2 = jsonElement.getAsJsonObject().get("android_app")) != null) {
                    packageRemovalSpecification = tryParseAndroidPackageRemovalSpecification(asString, jsonElement2);
                }
                return packageRemovalSpecification == null ? new UnsupportedRemovalSpecification(asString) : packageRemovalSpecification;
            } catch (Exception e) {
                throw new IllegalArgumentException(String.format("Error '%s' encountered parsing spec: %s", e.getMessage(), jsonElement.toString()));
            }
        }
    }

    /* renamed from: com.oculus.appsafety.removal.RemovalSpecificationTask$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$appsafety$removal$RemovalType = new int[RemovalType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$appsafety$removal$RemovalType[RemovalType.ANDROID_PACKAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public RemovalSpecificationTask(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, RemovalSpecificationFetcher removalSpecificationFetcher) {
        this.graphQLQuery = graphQLQueryAppSafetyClient;
        this.removalSpecificationFetcher = removalSpecificationFetcher == null ? new RemovalSpecificationFetcher() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$QN8GHnmbnqnRhQREo104Qr9IdjI
            @Override // com.oculus.appsafety.removal.RemovalSpecificationTask.RemovalSpecificationFetcher
            public final List fetch(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient2) {
                List fetchRemovalSpecsGraphQL;
                fetchRemovalSpecsGraphQL = RemovalSpecificationTask.fetchRemovalSpecsGraphQL(graphQLQueryAppSafetyClient2);
                return fetchRemovalSpecsGraphQL;
            }
        } : removalSpecificationFetcher;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static List<RemovalSpecification> fetchRemovalSpecsGraphQL(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient) throws IOException {
        String fetchRemoteRemovalConfiguration = graphQLQueryAppSafetyClient.fetchRemoteRemovalConfiguration();
        JsonArray jsonArray = (JsonArray) Optional.ofNullable(new JsonParser().parse(fetchRemoteRemovalConfiguration)).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$4hkYRWOB4dal7IvL0Cf2i_FuL1o
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonElement) obj).getAsJsonObject();
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$XGcPw4AGcsBA1jRQ7ITMi3Qa_sE
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("data");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$W7S_k6ESkIS53bNsvPU7g2kZmb4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("me");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$uJBTBihUYT1lCdOgzTZ7xqJOPjk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonObject asJsonObject;
                asJsonObject = ((JsonObject) obj).getAsJsonObject("hwm_device");
                return asJsonObject;
            }
        }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$mpLEGomn9qzBL_l9qhmrOxvntc4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                JsonArray asJsonArray;
                asJsonArray = ((JsonObject) obj).getAsJsonArray("remote_removals");
                return asJsonArray;
            }
        }).orElse(null);
        if (jsonArray == null) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.e("RemoteRemoval", PREFIX, String.format("Failed to parse remote removals specifications: \n%s", fetchRemoteRemovalConfiguration));
            }
            throw new IllegalArgumentException("Failed to parse the removal specifications");
        }
        return (List) StreamSupport.stream(jsonArray.spliterator(), true).filter(new Predicate() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$BmLJYdDE8A5lzmLnKFB7GwTKUIk
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return RemovalSpecificationTask.lambda$fetchRemovalSpecsGraphQL$6((JsonElement) obj);
            }
        }).map(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$OrtijVvQVVThmECQlEuJ-ccKvSQ
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                RemovalSpecification parseAndroidPackageRemovalSpecification;
                parseAndroidPackageRemovalSpecification = RemovalSpecificationTask.RemovalSpecParserHelper.parseAndroidPackageRemovalSpecification((JsonElement) obj);
                return parseAndroidPackageRemovalSpecification;
            }
        }).collect(Collectors.toList());
    }

    @Override // com.oculus.appsafety.removal.InterruptibleTask
    protected CompletableFuture<Map<RemovalType, List<RemovalSpecification>>> createTaskFuture() {
        return CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$CiznT93IQsgMv76bxpsa3Z9V89o
            @Override // java.util.function.Supplier
            public final Object get() {
                return RemovalSpecificationTask.this.lambda$createTaskFuture$9$RemovalSpecificationTask();
            }
        });
    }

    public /* synthetic */ Map lambda$createTaskFuture$9$RemovalSpecificationTask() {
        if (isCancelled().booleanValue()) {
            return null;
        }
        try {
            return (Map) this.removalSpecificationFetcher.fetch(this.graphQLQuery).stream().collect(Collectors.groupingBy(new Function() { // from class: com.oculus.appsafety.removal.-$$Lambda$RemovalSpecificationTask$8PlG5_oYSi1F2w7Av6Ii5d0jaJU
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    RemovalType removalType;
                    removalType = ((RemovalSpecification) obj).removalType;
                    return removalType;
                }
            }, Collectors.toList()));
        } catch (IOException e) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.e("RemoteRemoval", PREFIX, String.format("Failed to fetch removal specifications with error: %s", e));
            }
            throw new CompletionException(e);
        }
    }
}

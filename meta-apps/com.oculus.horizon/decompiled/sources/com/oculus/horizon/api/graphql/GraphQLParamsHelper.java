package com.oculus.horizon.api.graphql;

import com.google.common.collect.ImmutableMap;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C09x;

/* loaded from: classes2.dex */
public class GraphQLParamsHelper {
    public static final C09x GSON_CONVERTER = new C09x();
    public static final String KEY_ARGS = "args";
    public static final String KEY_CLIENT_MUTATION_ID = "client_mutation_id";
    public static final String KEY_MACHINE_ID = "machine_id";
    public static final String SENSITIVE_STRING_VALUE = "sensitive_string_value";

    public static class Data<T> {
        public T data;

        public Data(T t) {
            this.data = t;
        }
    }

    public static class Input<T> {
        public T input;

        public Input(T t) {
            this.input = t;
        }
    }

    public static String encodeAsNestedData(Map<String, String> map) {
        return GSON_CONVERTER.A08(new Data(map));
    }

    public static String encodeAsNestedDataMutation(Map<String, ?> map) {
        return GSON_CONVERTER.A08(new Data(C08520qb.A0Q(map)));
    }

    public static String encodeAsNestedInputParams(Map<String, String> map) {
        return GSON_CONVERTER.A08(new Input(map));
    }

    public static String encodeMutationParams(Map<String, ?> map, Map<String, ?> map2) {
        C09x c09x = GSON_CONVERTER;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        builder.A01(map2);
        builder.put("input", c09x.A08(C08520qb.A0Q(map)));
        return c09x.A08(builder.build());
    }

    public static String encodeMutationParamsUnwrapped(Map<String, ?> map) {
        return GSON_CONVERTER.A08(C08520qb.A0Q(map));
    }

    public static String encodeParams(Map<String, ?> map) {
        return GSON_CONVERTER.A08(map);
    }

    public static String encodeRankReviewParams(Map<String, String> map) {
        return GSON_CONVERTER.A08(new Data(C08520qb.A0Q(map)));
    }

    public static String encodeSearchTypeaheadParams(Map<String, String> map) {
        C09x c09x = GSON_CONVERTER;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        ImmutableMap.Builder builder2 = new ImmutableMap.Builder();
        builder2.A01(map);
        builder2.put("type_filters", AnonymousClass000.A0j());
        builder.put(KEY_ARGS, builder2.build());
        return c09x.A08(builder.build());
    }

    public static String encodeUniversalSearchParams(Map<String, String> map, String str) {
        C09x c09x = GSON_CONVERTER;
        ImmutableMap.Builder builder = new ImmutableMap.Builder();
        ImmutableMap.Builder builder2 = new ImmutableMap.Builder();
        builder2.A01(map);
        builder2.put("custom_filters", ImmutableMap.A01("cinema_video_paid_only", "true"));
        builder.put(KEY_ARGS, builder2.build());
        builder.put("machine_id", str);
        return c09x.A08(builder.build());
    }

    public static ImmutableMap<String, String> sensitiveString(String str) {
        return ImmutableMap.A01("sensitive_string_value", str);
    }

    public static String encodeMutationParams(Map<String, ?> map) {
        return GSON_CONVERTER.A08(new Input(C08520qb.A0Q(map)));
    }
}

package com.oculus.horizon.api.graphql;

import com.google.common.collect.ImmutableMap;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C06E;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2Ii;

/* loaded from: classes2.dex */
public class GraphQLParamsHelper {
    public static final C06E GSON_CONVERTER = new C06E();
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
        return GSON_CONVERTER.A06(new Data(map));
    }

    public static String encodeAsNestedDataMutation(Map<String, ?> map) {
        return GSON_CONVERTER.A06(new Data(C2Ii.A00(map)));
    }

    public static String encodeAsNestedInputParams(Map<String, String> map) {
        return GSON_CONVERTER.A06(new Input(map));
    }

    public static String encodeMutationParams(Map<String, ?> map, Map<String, ?> map2) {
        C06E c06e = GSON_CONVERTER;
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.A01(map2);
        return c06e.A06(C1Gd.A0P(A0O, "input", c06e.A06(C2Ii.A00(map))));
    }

    public static String encodeMutationParamsUnwrapped(Map<String, ?> map) {
        return GSON_CONVERTER.A06(C2Ii.A00(map));
    }

    public static String encodeRankReviewParams(Map<String, String> map) {
        return GSON_CONVERTER.A06(new Data(C2Ii.A00(map)));
    }

    public static String encodeSearchTypeaheadParams(Map<String, String> map) {
        C06E c06e = GSON_CONVERTER;
        ImmutableMap.Builder A0O = C1Gd.A0O();
        ImmutableMap.Builder A0O2 = C1Gd.A0O();
        A0O2.A01(map);
        return c06e.A06(C1Gd.A0P(A0O, KEY_ARGS, C1Gd.A0P(A0O2, "type_filters", AnonymousClass001.A0m())));
    }

    public static String encodeUniversalSearchParams(Map<String, String> map, String str) {
        C06E c06e = GSON_CONVERTER;
        ImmutableMap.Builder A0O = C1Gd.A0O();
        ImmutableMap.Builder A0O2 = C1Gd.A0O();
        A0O2.A01(map);
        A0O.put(KEY_ARGS, C1Gd.A0P(A0O2, "custom_filters", ImmutableMap.A03("cinema_video_paid_only", "true")));
        return c06e.A06(C1Gd.A0P(A0O, "machine_id", str));
    }

    public static String encodeParams(Map<String, ?> map) {
        return C1Ge.A0j(map);
    }

    public static ImmutableMap<String, String> sensitiveString(String str) {
        return ImmutableMap.A03("sensitive_string_value", str);
    }

    public static String encodeMutationParams(Map<String, ?> map) {
        return GSON_CONVERTER.A06(new Input(C2Ii.A00(map)));
    }
}

package com.oculus.horizon.api.graphql;

import com.google.common.collect.ImmutableMap;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.C03760hc;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C1Rv;

/* loaded from: classes2.dex */
public class GraphQLParamsHelper {
    public static final C03760hc GSON_CONVERTER = new C03760hc();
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
        return GSON_CONVERTER.A07(new Data(map));
    }

    public static String encodeAsNestedDataMutation(Map<String, ?> map) {
        return GSON_CONVERTER.A07(new Data(C1Rv.A00(map)));
    }

    public static String encodeAsNestedInputParams(Map<String, String> map) {
        return GSON_CONVERTER.A07(new Input(map));
    }

    public static String encodeMutationParams(Map<String, ?> map, Map<String, ?> map2) {
        C03760hc c03760hc = GSON_CONVERTER;
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        builderA0F.A01(map2);
        return c03760hc.A07(C04780kz.A0P(builderA0F, "input", c03760hc.A07(C1Rv.A00(map))));
    }

    public static String encodeMutationParamsUnwrapped(Map<String, ?> map) {
        return GSON_CONVERTER.A07(C1Rv.A00(map));
    }

    public static String encodeParams(Map<String, ?> map) {
        return GSON_CONVERTER.A07(map);
    }

    public static String encodeRankReviewParams(Map<String, String> map) {
        return GSON_CONVERTER.A07(new Data(C1Rv.A00(map)));
    }

    public static String encodeSearchTypeaheadParams(Map<String, String> map) {
        C03760hc c03760hc = GSON_CONVERTER;
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        ImmutableMap.Builder builderA0F2 = C04790l0.A0F();
        builderA0F2.A01(map);
        return c03760hc.A07(C04780kz.A0P(builderA0F, KEY_ARGS, C04780kz.A0P(builderA0F2, "type_filters", AnonymousClass000.A0c())));
    }

    public static String encodeUniversalSearchParams(Map<String, String> map, String str) {
        C03760hc c03760hc = GSON_CONVERTER;
        ImmutableMap.Builder builderA0F = C04790l0.A0F();
        ImmutableMap.Builder builderA0F2 = C04790l0.A0F();
        builderA0F2.A01(map);
        builderA0F.put(KEY_ARGS, C04780kz.A0P(builderA0F2, "custom_filters", ImmutableMap.A04("cinema_video_paid_only", "true")));
        return c03760hc.A07(C04780kz.A0P(builderA0F, "machine_id", str));
    }

    public static ImmutableMap<String, String> sensitiveString(String str) {
        return ImmutableMap.A04("sensitive_string_value", str);
    }

    public static String encodeMutationParams(Map<String, ?> map) {
        return GSON_CONVERTER.A07(new Input(C1Rv.A00(map)));
    }
}

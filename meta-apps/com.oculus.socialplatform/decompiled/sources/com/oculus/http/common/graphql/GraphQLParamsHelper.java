package com.oculus.http.common.graphql;

import com.google.common.collect.ImmutableMap;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C06E;
import kotlin.C1Gd;
import kotlin.C2Ii;

/* loaded from: classes2.dex */
public class GraphQLParamsHelper {
    public static final C06E GSON_CONVERTER = new C06E();
    public static final String KEY_CLIENT_MUTATION_ID = "client_mutation_id";
    public static final String KEY_SENSITIVE_STRING_VALUE = "sensitive_string_value";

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

    public static String encodeMutationParams(Map<String, ?> map) {
        return GSON_CONVERTER.A06(new Input(C2Ii.A00(map)));
    }

    public static String encodeMutationParamsAsData(Map<String, ?> map) {
        return GSON_CONVERTER.A06(new Data(C2Ii.A00(map)));
    }

    public static String encodeMutationParamsWithoutMutationIDAsData(Map<String, ?> map) {
        C06E c06e = GSON_CONVERTER;
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.A01(map);
        return c06e.A06(new Data(A0O.build()));
    }

    public static String encodeParams(Map<String, ?> map) {
        return GSON_CONVERTER.A06(map);
    }

    @Nullable
    public static ImmutableMap<String, String> sensitiveString(@Nullable String str) {
        if (str != null) {
            return ImmutableMap.A03("sensitive_string_value", str);
        }
        return null;
    }
}

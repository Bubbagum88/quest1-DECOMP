package com.oculus.http.common.graphql;

import com.google.common.collect.ImmutableMap;
import java.util.Map;
import kotlin.C09x;
import kotlin.C0P1;

/* loaded from: classes.dex */
public class GraphQLParamsHelper {
    public static final C09x GSON_CONVERTER = new C09x();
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

    public static String A00(Map<String, ?> map) {
        C09x c09x = GSON_CONVERTER;
        ImmutableMap.Builder builder = new ImmutableMap.Builder(4);
        builder.A01(map);
        builder.put("client_mutation_id", C0P1.A00().toString());
        return c09x.A08(new Input(builder.build()));
    }

    public static String A01(Map<String, ?> map) {
        C09x c09x = GSON_CONVERTER;
        ImmutableMap.Builder builder = new ImmutableMap.Builder(4);
        builder.A01(map);
        builder.put("client_mutation_id", C0P1.A00().toString());
        return c09x.A08(new Data(builder.build()));
    }

    public static String A02(Map<String, ?> map) {
        C09x c09x = GSON_CONVERTER;
        ImmutableMap.Builder builder = new ImmutableMap.Builder(4);
        builder.A01(map);
        return c09x.A08(new Data(builder.build()));
    }
}

package com.oculus.http.common.graphql;

import kotlin.C03760hc;

/* loaded from: classes2.dex */
public class GraphQLParamsHelper {
    public static final C03760hc GSON_CONVERTER = new C03760hc();
    public static final String KEY_CLIENT_MUTATION_ID = "client_mutation_id";
    public static final String KEY_SENSITIVE_STRING_VALUE = "sensitive_string_value";

    public static class Data<T> {
        public T data;
    }

    public static class Input<T> {
        public T input;

        public Input(T t) {
            this.input = t;
        }
    }
}

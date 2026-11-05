package com.facebook.graphql.query;

import com.facebook.graphql.calls.GraphQlCallInput;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
class GraphQLQueryParamCallInput extends GraphQlCallInput {
    GraphQLQueryParamCallInput() {
    }

    public void add(String str, @Nullable String str2) {
        put(str, str2);
    }

    public void add(String str, Number number) {
        put(str, number);
    }

    public void add(String str, Boolean bool) {
        put(str, bool);
    }

    public void add(String str, List list) {
        put(str, list);
    }

    public void add(String str, GraphQlCallInput graphQlCallInput) {
        put(str, graphQlCallInput);
    }
}

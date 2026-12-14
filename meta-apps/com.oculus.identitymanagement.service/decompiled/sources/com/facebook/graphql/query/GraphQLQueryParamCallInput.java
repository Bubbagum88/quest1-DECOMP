package com.facebook.graphql.query;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes.dex */
public final class GraphQLQueryParamCallInput extends GraphQlCallInput {
    GraphQLQueryParamCallInput() {
    }

    public final void add(String str, String str2) {
        put(str, str2);
    }

    public final void add(String str, GraphQlCallInput graphQlCallInput) {
        put(str, graphQlCallInput);
    }
}

package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;

/* loaded from: classes2.dex */
public final class FacebookFriendsSearchQueryParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "query")
    public FacebookFriendsSearchQueryParams setQuery(String str) {
        put("query", str);
        return this;
    }
}

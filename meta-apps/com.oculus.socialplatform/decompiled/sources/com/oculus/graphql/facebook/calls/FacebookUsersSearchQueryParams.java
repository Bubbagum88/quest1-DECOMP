package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class FacebookUsersSearchQueryParams extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "limit")
    public FacebookUsersSearchQueryParams setLimit(@Nullable Integer num) {
        put("limit", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "query")
    public FacebookUsersSearchQueryParams setQuery(String str) {
        put("query", str);
        return this;
    }
}

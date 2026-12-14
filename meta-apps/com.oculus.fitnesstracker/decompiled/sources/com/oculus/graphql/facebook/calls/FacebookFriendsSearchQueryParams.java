package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class FacebookFriendsSearchQueryParams extends GraphQlCallInput {
    public FacebookFriendsSearchQueryParams setQuery(String str) {
        put("query", str);
        return this;
    }
}

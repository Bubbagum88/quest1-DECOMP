package com.oculus.graphql.facebook.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.oculus.localfilemanager.MediaStoreFileLoader;

/* loaded from: classes2.dex */
public final class FacebookUsersSearchQueryParams extends GraphQlCallInput {
    public FacebookUsersSearchQueryParams setLimit(Integer num) {
        put(MediaStoreFileLoader.LIMIT_QUERY_PARAM, num);
        return this;
    }

    public FacebookUsersSearchQueryParams setQuery(String str) {
        put("query", str);
        return this;
    }
}

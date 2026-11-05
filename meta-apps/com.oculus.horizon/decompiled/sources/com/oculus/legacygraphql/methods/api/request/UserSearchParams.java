package com.oculus.legacygraphql.methods.api.request;

import javax.annotation.concurrent.Immutable;

@Immutable
/* loaded from: classes2.dex */
public class UserSearchParams {
    public static final int USER_SEARCH_COUNT = 30;
    public final String cursor;
    public final String searchString;
    public final SearchType searchType;

    public enum SearchType {
        ALL,
        ID,
        REAL_NAME
    }
}

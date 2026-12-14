package com.oculus.legacygraphql.methods.api.request;

import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import javax.annotation.concurrent.Immutable;
import kotlin.C1FD;
import kotlin.C1Gd;
import kotlin.C1Ge;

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

    public UserSearchParams(String str, SearchType searchType, String str2) {
        this.searchString = str;
        this.searchType = searchType;
        this.cursor = str2;
    }

    public String toString() {
        ImmutableMap.Builder A0O = C1Gd.A0O();
        A0O.put("query_string", this.searchString);
        ImmutableMap A0P = C1Gd.A0P(A0O, "search_mode", this.searchType.toString());
        String str = this.cursor;
        if (str == null) {
            str = "";
        }
        C1FD.A01("input", A0P);
        C1FD.A01("count", "30");
        return C1Ge.A0j(RegularImmutableMap.A00(new Object[]{"input", A0P, "count", "30", "cursor", str}, 3));
    }
}

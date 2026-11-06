package X;

import android.app.appsearch.SearchResult;

/* renamed from: X.1QB, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1QB {
    public static int A00(SearchResult.MatchInfo matchInfo) {
        return matchInfo.getSubmatchRange().getEnd();
    }

    public static int A01(SearchResult.MatchInfo matchInfo) {
        return matchInfo.getSubmatchRange().getStart();
    }
}

package X;

import android.app.appsearch.SearchResult;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Q2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Q2 {
    public static List<Double> A00(SearchResult searchResult) {
        return searchResult.getInformationalRankingSignals();
    }

    public static Map<String, List<String>> A01(SearchResult searchResult) {
        return searchResult.getParentTypeMap();
    }
}

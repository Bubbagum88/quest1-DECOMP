package X;

import android.app.appsearch.SearchSpec;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Pl, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Pl {
    public static void A00(SearchSpec.Builder builder, C1Pj c1Pj) {
        List<String> list = c1Pj.A09;
        if (list.contains("NUMERIC_SEARCH")) {
            builder.setNumericSearchEnabled(true);
        }
        if (list.contains("VERBATIM_SEARCH")) {
            builder.setVerbatimSearchEnabled(true);
        }
        if (list.contains("LIST_FILTER_QUERY_LANGUAGE")) {
            builder.setListFilterQueryLanguageEnabled(true);
        }
    }

    public static void A01(SearchSpec.Builder builder, String str) {
        builder.setRankingStrategy(str);
    }

    public static void A02(SearchSpec.Builder builder, Map<String, Map<String, Double>> map) {
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            builder.setPropertyWeights(AnonymousClass001.A0m(entryA0x), (Map) entryA0x.getValue());
        }
    }
}

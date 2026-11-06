package X;

import android.app.appsearch.SearchSpec;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* renamed from: X.1Pn, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Pn {
    public static void A00(SearchSpec.Builder builder, C1Pj c1Pj) {
        if (c1Pj.A09.contains("LIST_FILTER_HAS_PROPERTY_FUNCTION")) {
            builder.setListFilterHasPropertyFunctionEnabled(true);
        }
    }

    public static void A01(SearchSpec.Builder builder, Map<String, List<String>> map) {
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            builder.addFilterProperties(AnonymousClass001.A0m(entryA0x), (Collection) entryA0x.getValue());
        }
    }
}

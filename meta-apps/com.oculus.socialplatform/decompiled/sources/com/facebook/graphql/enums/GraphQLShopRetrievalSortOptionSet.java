package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLShopRetrievalSortOptionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"RECENCY", "RELEVANCE", "PRICE_LOW_TO_HIGH", "PRICE_HIGH_TO_LOW", "PRODUCT_RATING"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

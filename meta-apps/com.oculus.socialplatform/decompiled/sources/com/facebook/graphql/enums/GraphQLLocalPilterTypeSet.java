package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLocalPilterTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"EVENT_SORT_BY", "EVENT_TIME", "EVENT_TIME_OF_DAY", "EVENT_CATEGORY", "EVENT_FLAG", "EVENT_LOCATION", "EVENT_FEATURE", "EVENT_CUSTOM_FILTER", "EVENT_FOLLOWING", "EVENT_PRICE", "EVENT_CLASS", "PLACE_PRICE", "PLACE_TIME", "PLACE_SORT_BY", "PLACE_CATEGORY", "PLACE_FEATURE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

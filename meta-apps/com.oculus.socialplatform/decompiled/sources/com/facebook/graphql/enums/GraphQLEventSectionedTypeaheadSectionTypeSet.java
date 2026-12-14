package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventSectionedTypeaheadSectionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"RECENT_SEARCHES", "BROWSE_BY_TIME", "BROWSE_BY_CATEGORY", "BROWSE_BY_LOCATION", "BROWSE_BY_PRICE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

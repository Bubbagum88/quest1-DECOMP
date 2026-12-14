package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAssistantSportsSeasonSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN", "NBA_REGULAR_19_20", "NBA_PLAYOFFS_19_20"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

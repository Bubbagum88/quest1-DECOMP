package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLTimespanCategorySet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN", "INSTANTLY", "WITHIN_MINUTES", "WITHIN_HOUR", "WITHIN_FEW_HOURS", "WITHIN_A_DAY", "LONGER_THAN_A_DAY"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

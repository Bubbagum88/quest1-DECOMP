package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBizDefinitionMidConfidenceFlowQEGroupSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CONTROL", "MID_FLOW_1", "MID_FLOW_2", "MID_FLOW_3", "CATEGORY", "SURVEY", "SHORT_SURVEY", "LIGHTWEIGHT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

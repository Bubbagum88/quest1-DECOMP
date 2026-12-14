package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLCrowdsourcingQuestionReportTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NOT_BEEN_THERE", "NOT_CLEAR", "NOT_APPLICABLE", "NOT_A_PLACE", "KEEP_SEEING_THIS", "OFFENSIVE_OR_INAPPROPRIATE", "DONT_WANT_TO_SEE_THIS_TYPE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

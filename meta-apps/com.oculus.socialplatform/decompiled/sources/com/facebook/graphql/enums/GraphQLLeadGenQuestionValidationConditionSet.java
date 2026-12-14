package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLeadGenQuestionValidationConditionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"GREATER_THAN", "GREATER_THAN_OR_EQUAL_TO", "LESS_THAN", "LESS_THAN_OR_EQUAL_TO", "EQUAL_TO", "NOT_EQUAL_TO", "BETWEEN", "NOT_BETWEEN", "IS_NUMBER", "FLOAT_NUMBER", "CONTAIN", "NOT_CONTAIN", "MAX_COUNT", "MIN_COUNT", "MAX_DATE", "MIN_DATE", "IS_DATE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

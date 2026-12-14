package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLDPPriceTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"VALUE", "MINIMUM", "TIME_DEPENDENT", "FREE", "VARIES", "NO_PRICE", "ASK_FOR_PRICE", TessaSurveyRenderingEngineType.CUSTOM});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

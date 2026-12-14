package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLWorkIntegrationTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{TessaSurveyRenderingEngineType.CUSTOM, "FIRST_PARTY", "SECOND_PARTY", "THIRD_PARTY"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

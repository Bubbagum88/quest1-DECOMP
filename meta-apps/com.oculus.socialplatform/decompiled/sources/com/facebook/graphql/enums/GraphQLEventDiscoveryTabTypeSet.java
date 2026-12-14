package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventDiscoveryTabTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"RECOMMENDED", "THIS_WEEK", "NOW", "LIVE_NOW", "POPULAR_NOW", "ONLINE", "FRIENDS", "FOLLOWING", "GROUPS", "LOCAL", "FITNESS", "ARTS_CULTURE", "CAUSES", "FILM", "FOOD_DRINK", "HEALTH", "KID_FRIENDLY", "LEARNING_CLASS", "MUSIC", "NETWORKING", "NIGHTLIFE", "RELIGION", "SHOPPING", "TOP_CATEGORY", TessaSurveyRenderingEngineType.CUSTOM});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

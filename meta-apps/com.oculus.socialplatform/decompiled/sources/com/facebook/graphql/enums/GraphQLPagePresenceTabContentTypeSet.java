package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.TessaSurveyRenderingEngineType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPagePresenceTabContentTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CONTENT_LIST_VIEW_SURFACE", TessaSurveyRenderingEngineType.CUSTOM, "REACTION_SURFACE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPlaceQuestionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CROWDSOURCING", "CROWDSOURCING_MULTI_VALUE", "CROWDSOURCING_OSM_STREET_NAME", "CROWDSOURCING_SUGGESTION", "GRAPH_EDITOR_INFO_CARD", "CROWDSOURCING_IMAGE_SUGGESTION"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

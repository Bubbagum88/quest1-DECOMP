package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventTypeaheadSuggestionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"GUIDE", "EVENT", "PAGE", "PLACE", "GEOENTITY", "PLACE_TOPIC", "EVENT_TOPIC", "EVENT_CATEGORY", "LOCAL_LIST", "SPOTLIGHT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

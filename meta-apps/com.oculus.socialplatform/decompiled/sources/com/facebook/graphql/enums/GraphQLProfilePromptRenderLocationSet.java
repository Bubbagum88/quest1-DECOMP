package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLProfilePromptRenderLocationSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"MEGAPHONE", "COUNTERS_ONLY", "FOOTER_PROMPT", "BROADCAST_PILL", "BROADCAST_CARD", "MODAL_TAKEOVER", "BOTTOM_SHEET", "IN_PLACE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

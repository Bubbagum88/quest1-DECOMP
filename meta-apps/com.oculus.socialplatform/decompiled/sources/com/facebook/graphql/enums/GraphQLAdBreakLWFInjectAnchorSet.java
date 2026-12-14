package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAdBreakLWFInjectAnchorSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"LOADING_INDICATOR", "ADBREAK_START", "ADBREAK_END", "ADBREAK_NOT_SHOWN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

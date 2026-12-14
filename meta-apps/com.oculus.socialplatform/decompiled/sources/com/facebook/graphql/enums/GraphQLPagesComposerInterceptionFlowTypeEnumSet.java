package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPagesComposerInterceptionFlowTypeEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"AUTO_CONVERT", "DIALOG", "INLINE", "INLINE_DIALOG", "ONE_CLICK_CREATION", "OPT_OUT_ACTIONABLE_NUX", "OPT_OUT_SIMPLE_NUX"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

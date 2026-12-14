package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLDocumentMediaPresentationStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ASPECT_FIT", "FULL_SCREEN", "ASPECT_FILL", "ASPECT_FIT_ONLY", "NON_INTERACTIVE", "FIT_TO_HEIGHT", "ADJUSTED_FIT_TO_HEIGHT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

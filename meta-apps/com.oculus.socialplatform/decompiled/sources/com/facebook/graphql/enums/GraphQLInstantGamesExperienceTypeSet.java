package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantGamesExperienceTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"FULL_EXPERIENCE", "LITE_EXPERIENCE", "NATIVE_ONLY_EXPERIENCE", "NOT_SUPPORTED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

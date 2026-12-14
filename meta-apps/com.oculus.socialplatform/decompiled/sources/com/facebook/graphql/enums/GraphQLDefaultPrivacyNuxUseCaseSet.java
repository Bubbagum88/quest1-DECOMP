package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLDefaultPrivacyNuxUseCaseSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BASE_CASE", "DIFF_AUDIENCE_LAST_TWO_POST", "NEW_FB_USER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

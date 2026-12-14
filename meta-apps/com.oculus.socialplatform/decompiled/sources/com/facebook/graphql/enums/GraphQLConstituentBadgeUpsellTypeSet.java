package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLConstituentBadgeUpsellTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"HAS_ADDRESS_BADGE_ENABLED_CLICK_OWN", "HAS_ADDRESS_BADGE_ENABLED_CLICK_OTHER", "HAS_ADDRESS_BADGE_NOT_ENABLED", "NO_ADDRESS_BADGE_NOT_ENABLED", "NO_ADDRESS_INFERRED_UPSELL", "HAS_ADDRESS_INFERRED_UPSELL"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBusinessPresenceLinkingToolReadinessEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNLINKED", "LINKED_INCONSISTENTLY", "LINKED_PERSONAL_IG", "FEATURE_CONFIRMATION_NO_REAUTH", "FEATURE_CONFIRMATION_REAUTH", "FEATURE_CONFIRMATION_WHEN_MISSING_ONLY_INSTAGRAM_DIRECT_MESSAGES", "TOOL_READY", "LINKED_CREATOR_IG"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

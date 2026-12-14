package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupAdminChangelogTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"KEYWORD_ALERT", "MODERATOR_SUGGESTION", "NEW_MEMBERSHIP_QUESTION", "POST_TOPIC", "RULE_BASED_AUTO_APPROVAL", "SAVED_FILTER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

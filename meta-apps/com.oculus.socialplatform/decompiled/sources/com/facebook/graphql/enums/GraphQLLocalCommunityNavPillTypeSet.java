package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLocalCommunityNavPillTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"GROUPS", "DIRECTORY", "PLACES", "HELP", "CHAT", "PROFILE", "MODERATION", "DISCOVERY", "RECOMMENDATIONS", "GIVING_MARKETPLACE", "ROLE", OCPymkPurpose.EVENTS, "LOCAL_TOPICS", "SETTINGS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

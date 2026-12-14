package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventInviteeStatusTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"INVITABLE", "INVITABLE_FOF", "INVITED", "GOING", "MAYBE", "NOT_GOING", "REMOVED", "VIEWER_SELF", "OVER_LIMIT", "NOT_FRIEND", "NOT_GROUP_MEMBER", "NOT_GROUP_FRIEND", "HIDDEN_REASON", "INELIGIBLE_FOR_EVENT", "SUBSCRIBED", "UNKNOWN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

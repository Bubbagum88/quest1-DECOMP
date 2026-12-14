package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupMembershipDeclineReasonTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ISSUE_WITH_ANSWERS_TO_QUESTIONS", "DID_NOT_AGREE_TO_GROUP_RULES", "DECLINED_BY_ADMIN_ASSIST", FriendingChannel.OTHER});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

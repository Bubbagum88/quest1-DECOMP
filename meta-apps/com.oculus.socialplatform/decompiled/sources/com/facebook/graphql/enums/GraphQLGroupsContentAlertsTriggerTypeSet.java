package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupsContentAlertsTriggerTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ANGER", FriendingOrigin.COMMENT, "COMMENT_ANGER", "COMMENT_DOWNVOTE", "COMMENT_HAHA", "COMMENT_LIKE", "COMMENT_LOVE", "COMMENT_REACTION", "COMMENT_REPLY", "COMMENT_SORRY", "COMMENT_SUPPORT", "COMMENT_UPVOTE", "COMMENT_WOW", "CONFLICT_ALERT_CONTROVERSIAL_TOPIC", "CONFLICT_ALERT_DEFAULT", "CONFLICT_ALERT_FAST_REPLIES", "CONFLICT_ALERT_HIGH_ANGER_FRACTION", "HAHA", "KEYWORD", "LIKE", "LOVE", "REACTION", "SMART_ALERT", "SORRY", "SUPPORT", "WOW"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

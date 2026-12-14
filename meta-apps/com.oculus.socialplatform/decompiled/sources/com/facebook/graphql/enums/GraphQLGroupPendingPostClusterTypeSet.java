package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupPendingPostClusterTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"GROUP_CHATS", "RECENT_MODERATION_HISTORY", "SIMILAR_DECLINED_LINK", "SIMILAR_DECLINED_PHOTO", "SIMILAR_DECLINED_RESHARE", "SIMILAR_DECLINED_TEXT", "SIMILAR_PENDING_POST_LINK", "SIMILAR_PENDING_POST_PHOTO", "SIMILAR_PENDING_POST_RESHARE", "SIMILAR_PENDING_POST_TEXT", "PREDICTED_TO_APPROVE", "PREDICTED_TO_DECLINE", "VIRTUAL_DECLINE", "VIRTUAL_IDENTICAL"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

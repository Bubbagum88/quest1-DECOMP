package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEntGroupReportableTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"GROUP_POST", "GROUP_COMMENT", "GENERIC_COMMENT", "GROUP_DIRECT_MESSAGE_THREAD", "POLL_OPTION", "GROUP_MESSENGER_GROUP_CHAT", "GROUP_MESSENGER_CALL_INVITE_LINK", "CHATS_FOR_GROUPS_MESSAGE", "GROUP_EVENT", "COMMUNITY_VOICE_STATUS_UPDATE_POST", "GROUP_MOMENT", "GROUP_CHALLENGE", "STORY_CARD"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

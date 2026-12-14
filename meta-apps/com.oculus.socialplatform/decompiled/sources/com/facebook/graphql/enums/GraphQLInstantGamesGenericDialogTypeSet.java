package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantGamesGenericDialogTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[51];
        System.arraycopy(new String[]{"IN_APP_PURCHASE_SUBSCRIPTION", "INTERNAL_E2E_TEST_GENERIC_DIALOG", "JOIN_GAMING_SQUAD", "JOIN_GROUP", "LEAVE_GAMING_SQUAD", "LIKE", "LIVE_STREAMS", "MATCH_MAKING", "MATCH_PLAYER", "MEDIA_ASSET", "MULTI_TOUCH_OVERLAY_TUTORIAL", "NAV_BAR", "OBA_TOAST", "OPEN_EXTERNAL_LINK", "POST_LIVE", "POST_USER_ACHIEVEMENT", "REGISTER_ARENA", "SHARE_TOURNAMENT", FriendingChannel.SHORTCUT, "SUBSCRIBE_BOT", "TOS_SCREEN", "TOURNAMENT_CREATE", "TOURNAMENT_STATUS", "VIDEO_PLAYER"}, C1Gc.A1a(new String[]{"ADD_TO_GAMING_SQUAD", "CANVAS_TO_INSTANT_GAMES_SILENT_REAUTH_NOTICE", "COMMUNITY_HUD", "CONTEXT_CHOOSE", "CONTEXT_CREATE", "CONTEXT_SOLO_SWITCH", "CONTEXT_SWITCH", "CONTEXT_SWITCH_AFTER_SHARE", "CONTEXT_SWITCHER", "CREATE_GAMING_SQUAD", "CROSS_PLAY_MIGRATION_DIALOG", "CUSTOM_INVITE", "CUSTOM_LINK_SHARE", "CUSTOM_SHARE", "CUSTOM_UPDATE_MESSAGING_CONSENT", "CUSTOM_UPDATE_POST_COMMENT", "CUSTOM_UPDATE_SHARE_AS_MESSAGE", "ERROR", "FOLLOW_PAGE", "FRIEND_FINDER", "GAME_GENERAL_STATUS", "GAME_REQUESTS", "GAME_SHARE", "GAME_SWITCH", "GAME_SWITCH_NATIVE", "GENERAL_GAME_SHARE", "IN_APP_PURCHASE"}, strArr) ? 1 : 0, strArr, 27, 24);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

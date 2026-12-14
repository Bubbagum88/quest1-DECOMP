package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantGameListGameSectionTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[28];
        System.arraycopy(new String[]{"HOLIDAY"}, C1Gc.A1a(new String[]{"SUGGESTIONS_FOR_YOU", "SUGGESTIONS", "NEW_FOR_YOU", "SEARCH_RESULTS", "CHALLENGES", "YOUR_GAMES", "GAME_SHARE_INVITES", "IN_DEVELOPMENT", "INVITE_YOUR_FRIENDS", "PUZZLE_AND_STRATEGY_GAMES", "SPORTS_GAMES", "TRIVIA_AND_WORD_GAMES", "ACTION_GAMES", "CARD_AND_BOARD_GAMES", "TOP_GAMES", "MORE_GAMES", "FAVORITES", "WHAT_FRIENDS_ARE_PLAYING", "PLAY_OFFLINE", "MY_GAMES", "CATEGORIES", "ON_THE_RISE", "TRENDING", "TODAYS_GAMES", "BETTER_TOGETHER", "GAMES_WITH_FRIENDS", "LEADERBOARDS"}, strArr) ? 1 : 0, strArr, 27, 1);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

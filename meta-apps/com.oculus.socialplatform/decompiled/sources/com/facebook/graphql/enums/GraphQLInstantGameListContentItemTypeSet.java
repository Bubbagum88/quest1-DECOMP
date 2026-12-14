package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantGameListContentItemTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CHALLENGE", "GAME_UPDATE", "THREAD_LINK", "FRIEND_INVITE", "LEADERBOARD", "CARD"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

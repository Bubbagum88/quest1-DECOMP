package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLivingRoomBannerEventTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"AUTO_COHOST_OPT_OUT", "AUTO_PLAY_VIDEO", "CURRENT_PLAYING_VIDEO", "JOIN_GROUP", "MISCELLANEOUS", "ONLINE_FRIENDS_INVITED", "REQUESTED_COHOST_PROMOTION", "SECOND_SCREEN_ENDED", "SHARE_LIVING_ROOM", "SOTTO_SUBSCRIBE", "SUGGESTED_VIDEO", "SUGGEST_VIDEO_BY_MUTUALITY_TO_VIEWER", "VIEWER_CONTEXT_CARD"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

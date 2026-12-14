package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLFlexibleBonusButtonTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"DONATE", "TOGGLE_DONATE", "VIEWER_REQUEST_TO_JOIN", "CREATOR_KIT_CUSTOM_REACTION", "BUY_MOVIE_TICKET", "LIVE_ABOUT", "FAN_SUPPORT", "USER_INITIATED_AD", "FAN_FUNDING_SUBSCRIBE", "COMMERCE_INTEREST", "FAN_FUNDING_OTP", "SUPPORTER_ONLY_GAME", "LIVE_CLIPPING", "LINK_PROMOTION", "MESSAGE_ME", "FRONT_ROW", "BADGE_ANNOUNCEMENT"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

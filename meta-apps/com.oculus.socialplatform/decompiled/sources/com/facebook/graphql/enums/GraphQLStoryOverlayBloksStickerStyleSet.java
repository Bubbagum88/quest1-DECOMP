package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLStoryOverlayBloksStickerStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{JoinableVideoChatsVisibilityMode.NONE, "DEV", "ANTI_BULLY", "DONATE_BLOOD", "TAG", "LINK", "QUESTION", "STICKER_ADS_FRAME", "IWD", "STICKER_ADS_CUSTOM_BRAND", "STOP_ASIAN_HATE", "FUNDRAISER", "EARTH_DAY_2021", "MENTAL_HEALTH_AWARENESS_2021", "MARKETPLACE_DEAL", "GRATITUDE", "STAND_WITH_UKRAINE", "REMIX_STICKER", "RECURRING_NOTIFICATIONS_OPT_IN", "STORY_REPLY"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

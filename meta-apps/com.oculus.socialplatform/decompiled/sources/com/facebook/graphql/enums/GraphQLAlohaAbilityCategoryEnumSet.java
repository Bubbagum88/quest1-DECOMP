package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAlohaAbilityCategoryEnumSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[35];
        System.arraycopy(new String[]{"SHOPPING", "SOCIAL", "SPORTS", "TRAVEL_AND_REVIEWS", "TV_AND_MOVIES", "UTILITIES", OCLivingRoomSupportedTypesEnum.VIDEO, "WEBSITE"}, C1Gc.A1a(new String[]{"ENTERTAINMENT", "FINANCE", "INTERNET", "MUSIC", "NEWS", OCLivingRoomSupportedTypesEnum.PHOTO, "REFERENCE", "RETAIL", FriendingChannel.SHORTCUT, "SHOW", "SYSTEM", "UNKNOWN", "WEATHER", "HOME_AUTOMATION", "PRODUCTIVITY", FriendingChannel.OTHER, "AR_EXPERIENCES", "BUSINESS", "EDUCATION", "FAMILY", "FOOD", "GAMES", "HEALTH", "HELP", "LIFESTYLE", "MUSIC_AND_PODCASTS", "NEWS_AND_WEATHER"}, strArr) ? 1 : 0, strArr, 27, 8);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

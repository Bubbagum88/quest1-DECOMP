package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.oculus.calls.OCPymkPurpose;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLProfileTabItemTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[31];
        System.arraycopy(new String[]{"TOPICS", "TRIBUTES", "VIDEOS", "CHATS"}, C1Gc.A1a(new String[]{"ABOUT", "ARTICLES", "COLLECTIBLES", "COMMUNITY", "COMMUNITY_HELP", OCPymkPurpose.EVENTS, "EVENTS_BLOKS", "FILES", "FUNDRAISERS", "GUIDES", "HOME", "JOBS", "JOINABLE_VIDEO_CHATS", "LOOKING_FOR_PLAYERS", "MENTIONS", BlockSource.MENTORSHIP, "MENU", "MUSIC_CHARTS", "OVERFLOW", "PHOTOS", "PODCASTS", "QUESTIONS", "RECOMMENDATIONS", "REELS", "SERVICES", "SHOP", "SUBSCRIBER_HUB"}, strArr) ? 1 : 0, strArr, 27, 4);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

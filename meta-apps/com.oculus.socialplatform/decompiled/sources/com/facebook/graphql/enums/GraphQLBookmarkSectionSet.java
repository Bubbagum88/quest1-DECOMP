package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.BlockSource;
import com.oculus.graphql.facebook.calls.FriendingLocation;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBookmarkSectionSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[52];
        System.arraycopy(new String[]{"EVENT", "EVENT_TOOL", "FOLDER", "COMBINED_APP_AND_TOOLS", "GAMETIME_LIVE_EVENTS", "WORK_GROUPS_TEAM", "WORK_GROUPS_FEEDBACK", "WORK_GROUPS_ANNOUNCEMENT", "WORK_GROUPS_SOCIAL", "WORK_GROUPS_MULTI_COMPANY", "WORK_PINNED_GROUPS", FriendingLocation.NEWS_FEED, "NEWS_FEED_TOOL", "TOPIC_FEEDS", "PAYMENT", "PAYMENT_TOOL", "SCRAPBOOK", "WORK_GROUPS_CROSS_COMPANY", "GAME", "GAMING_VIDEO_CREATOR", "NEO_USER", "CANVAS_APP_GAME", "SUBSCRIPTIONS", "SHORTCUT_ACTIONS", "UNKNOWN"}, C1Gc.A1a(new String[]{"FACEBOOK_APP", "APP_TOOL", "APP", "PLATFORM_APP", BlockSource.FRIEND_LIST, ThreadListObservableUtil.GROUP, "GROUP_TOOL", "COMPANY", "COMPANY_TOOL", "NON_COMPANY_GROUP", "NON_COMPANY_GROUP_TOOL", "INTEREST_LIST", "LIST_TOOL", "BUSINESS", "BUSINESS_PAGE", "PAGE", "PAGE_TOOL", "PINNABLE_PAGE_TOOL", "FOLLOWED_PAGES", "USER", "USER_TOOL", "DEVELOPER", "DEVELOPER_TOOL", "GAME_TOOL", "INTEREST_AND_CURATED_LIST", "FUNDRAISER", "FUNDRAISER_TOOL"}, strArr) ? 1 : 0, strArr, 27, 25);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

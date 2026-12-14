package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import com.oculus.graphql.facebook.calls.WpsIndexType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLTimelineContextListTargetTypeSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[32];
        System.arraycopy(new String[]{"BUSINESS_SERVICES", "PROFILE_WEBSITE", "RATINGS", "NO_ACTION", WpsIndexType.WIFI}, C1Gc.A1a(new String[]{FriendingOrigin.MESSAGE, "RECENT_FRIENDS", "MUTUAL_FRIENDS", "FRIENDS", "FOLLOWERS", "COMPOSER", "PHOTO_UPLOADS", "REFRESHER", "DISCOVERY_BUCKET", "SERP", "DISCOVERY_LIST", "DISCOVERY_GRID", "DISCOVERY_SWITCHER", "SELF_TIMELINE_REVIEW", "DISCOVERY_ITEM_FEED", "WORKVERSARIES", "DISCOVERY_STREAM", "EDUCATION_NULL_STATE", "WORK_NULL_STATE", "PROFILE_TRANSPARENCY", "PROFILE_EMAIL", "PROFILE_PHONE", "ADDRESS", "STATE_CONTROLLED_MEDIA", "CONFIRMED_OWNER", "ADMIN_LOCATION_MISMATCH", "BUSINESS_HOURS"}, strArr) ? 1 : 0, strArr, 27, 5);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

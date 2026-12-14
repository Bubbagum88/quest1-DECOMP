package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPreviewSocialContextActionSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"OPEN_EVENT", "OPEN_PAGE", "OPEN_URL", "OPEN_STORY", "OPEN_LIST", "NO_OP", "OPEN_EVENT_HOST_LIST", "OPEN_EVENT_GO_WITH_FRIENDS_SHEET", "OPEN_EVENT_GUEST_LIST_GOING", "OPEN_EVENT_GUEST_LIST_MAYBE", "OPEN_EVENT_GUEST_LIST_NOTGOING", "OPEN_SAVED_EVENTS", "OPEN_EVENT_LIST_FRIENDS_INVITED", "OPEN_PROFILE", "OPEN_GROUP", "OPEN_EVENT_PERFORMER_LIST", "OPEN_PAGE_FRIEND_RECOMMENDATIONS", "OPEN_PAGE_FRIEND_CHECKINS", "OPEN_PAGE_RECOMMENDATIONS", "OPEN_PAGE_CHECKINS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

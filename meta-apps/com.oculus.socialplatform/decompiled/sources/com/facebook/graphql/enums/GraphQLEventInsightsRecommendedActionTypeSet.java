package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventInsightsRecommendedActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ADD_LOCATION", "ADD_DESCRIPTION", "SHORTEN_NAME", "ADD_COVER_VIDEO", "ADD_POST", "ADD_FIRST_PARTY_TICKETS", "ADD_TICKETS", "SHARE_EVENT", "SHARE_EVENT_ON_PAGE", "SHARE_EVENT_ON_GROUP", "ADD_COHOSTS", "BOOST_EVENT", "ADD_COVER_PHOTO", "REPLY_TO_COMMENT", "SCHEDULE_POST", "ADD_ASSOCIATED_COHOSTS", "ADD_POST_BEFORE_EVENT", "SHARE_BEFORE_EVENT", "ADD_POST_ALWAYS", "ADD_EXCLUSIVE_POST", "SEND_FREE_ACCESS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

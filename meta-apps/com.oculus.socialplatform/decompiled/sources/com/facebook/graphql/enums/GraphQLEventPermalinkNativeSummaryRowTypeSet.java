package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventPermalinkNativeSummaryRowTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"SOCIAL_CONTEXT", "HOST_INFO", "ELECTION_INFO", "TIME_INFO", "MOVIE_DURATION", "LOCATION_INFO", "ONLINE_EVENT_PRIVACY", "ATTENDANCE_INFO", "TICKET_INFO", "APPEARS_IN_GUIDES", "GROUP_INFO", "LINKED_GROUP_INFO"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

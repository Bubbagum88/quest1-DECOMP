package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.graphql.facebook.calls.WpsIndexType;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNearbyFriendsQueryTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NEARBY_ONLY", "TRAVELING_PAGE", "TRAVELING", "CITIES", "MAP", "DASHBOARD", "SECTION_MORE", "HIGHLIGHTS", WpsIndexType.ALL, FriendingChannel.OTHER});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

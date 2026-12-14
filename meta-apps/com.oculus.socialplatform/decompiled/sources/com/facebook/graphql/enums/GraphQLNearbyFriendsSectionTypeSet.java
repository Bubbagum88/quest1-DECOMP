package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNearbyFriendsSectionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NEARBY_FRIENDS_HIGHTLIGHTS", "NEARBY_FRIENDS_NEARBY", "NEARBY_FRIENDS_TRAVELING", "NEARBY_FRIENDS_IN_CITY", "NEARBY_FRIENDS_MAP", "NEARBY_FRIENDS_ALL", "NEARBY_FRIENDS_INTERESTING", "NEARBY_FRIENDS_TOP_FRIENDS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

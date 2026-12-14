package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessagingReachabilitySettingsAudienceSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"FB_FRIENDS", "FB_FRIENDS_OF_FRIENDS", "FB_HAS_PHONE_NUMBER", "FB_MESSAGED_YOUR_PAGE", "FB_LIKED_OR_FOLLOWED_YOUR_PAGE", "IG_FOLLOWERS", "IG_FOLLOWEES", "FB_OTHERS", "IG_OTHERS", "IG_VERIFIED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

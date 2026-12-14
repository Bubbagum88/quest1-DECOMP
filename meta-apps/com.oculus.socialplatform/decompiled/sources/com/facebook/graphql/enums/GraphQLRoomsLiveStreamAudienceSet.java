package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.calls.PrivacyBaseState;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLRoomsLiveStreamAudienceSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN", "SELF", JoinableVideoChatsVisibilityMode.ALL_FRIENDS, PrivacyBaseState.FRIENDS_OF_FRIENDS, PrivacyBaseState.EVERYONE});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

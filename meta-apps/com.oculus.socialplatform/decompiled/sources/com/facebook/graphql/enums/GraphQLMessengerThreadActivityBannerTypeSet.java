package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerThreadActivityBannerTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"GAME_TOURNAMENT", "MESSENGER_FORM_PROGRESS", "MENTORSHIP_CURRICULUM_STEP", "MESSENGER_PAYMENTS", "MESSENGER_PHONE_CALL", "DISAPPEARING_MODE", "ARMADILLO_THREAD_CUTOVER", FriendingChannel.OTHER});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

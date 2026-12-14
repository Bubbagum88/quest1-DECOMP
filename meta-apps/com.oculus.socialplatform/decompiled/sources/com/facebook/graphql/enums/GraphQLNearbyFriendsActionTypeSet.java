package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNearbyFriendsActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{JoinableVideoChatsVisibilityMode.NONE, "SEND_MESSAGE", "NO_WAVE_SENT_OR_RECEIVED", "WAVE_SENT", "WAVE_RECEIVED", "WAVE_SENT_AND_RECEIVED", "CHECK_IN", "REACTION"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

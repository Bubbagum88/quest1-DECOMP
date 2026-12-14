package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import com.oculus.graphql.oculus.calls.OCPrivacyConcept;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLUserChatContextTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"NEARBY", "VISITING", "TRAVELING", "BIRTHDAY", "CELEBRATION", "NEIGHBOURHOOD", "LISTENING", "PLAYING", OCPrivacyConcept.PRESENCE, FriendingChannel.OTHER, "OG_COMPOSER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

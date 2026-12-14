package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingChannel;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerAssistantMemorySourceSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{FriendingChannel.OTHER, "MESSENGER", FriendingChannel.PORTAL, "FACEBOOK", "WORKCHAT", "GIZMO", "AI_STUDIO", "WORKPLACE", "VIDEO_CONFERENCE", "OCULUS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

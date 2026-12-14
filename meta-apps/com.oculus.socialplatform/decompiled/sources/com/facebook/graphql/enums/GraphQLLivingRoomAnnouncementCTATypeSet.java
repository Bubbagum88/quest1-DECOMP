package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLLivingRoomAnnouncementCTATypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{JoinableVideoChatsVisibilityMode.NONE, "SHARE", "LIVE_COMMENTATING_BROADCAST_PROMPT", "TRANSLATE_COMMENTS"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

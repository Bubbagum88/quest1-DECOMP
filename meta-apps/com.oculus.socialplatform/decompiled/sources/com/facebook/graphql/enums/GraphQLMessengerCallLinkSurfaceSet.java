package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.frl.calls.MAEntAccountType;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerCallLinkSurfaceSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"MESSENGER", "FRIEND_JOINUPS", ThreadListObservableUtil.GROUP, "EVENT", "DATING", "WORKPLACE", MAEntAccountType.INSTAGRAM, "MESSENGER_V2", "WORKPLACE_GROUP", "GENERIC", "LIVE_TO_ROOMS", "RECRUITING", "WORKPLACE_TEAMWORKS", "WORKPLACE_MEETING", "LIVE_AUDIO", "ROBOTICS", "NPE", "STAGES", "ORIGAMI_RESEARCH", "HALO", "IG_THREADS_APP_HANGOUTS", "LIVE_WITH", "FBM_ROOMS_IN_INBOX"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

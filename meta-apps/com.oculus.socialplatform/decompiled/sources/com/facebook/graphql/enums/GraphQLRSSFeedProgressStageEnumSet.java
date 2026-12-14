package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLRSSFeedProgressStageEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"DEVELOPMENT", "REVIEW", OCEntInviteToJoinInApplicationStatusEnum.ACCEPTED, "FEEDBACK", "LIVE", "LIVE_ON_API", "SUSPENDED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventIndividualTicketStatusEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{OCEntInviteToJoinInApplicationStatusEnum.PENDING, "CONFIRMED", "CANCELED", "CHECKED_IN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

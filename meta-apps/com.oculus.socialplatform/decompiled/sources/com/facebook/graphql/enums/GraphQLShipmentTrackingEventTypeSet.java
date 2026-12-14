package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLShipmentTrackingEventTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"UNKNOWN", "ETA", OCEntInviteToJoinInApplicationStatusEnum.ACCEPTED, "IN_TRANSIT", "OUT_FOR_DELIVERY", "DELIVERED", "DELAYED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

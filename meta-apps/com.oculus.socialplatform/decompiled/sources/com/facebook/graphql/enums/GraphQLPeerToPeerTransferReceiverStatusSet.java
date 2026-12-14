package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPeerToPeerTransferReceiverStatusSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"R_PENDING", "R_PENDING_VERIFICATION", "R_PENDING_VERIFICATION_PROCESSING", "R_PENDING_MANUAL_REVIEW", "R_CANCELED", "R_CANCELED_SENDER_RISK", "R_CANCELED_RECIPIENT_RISK", "R_CANCELED_DECLINED", "R_CANCELED_EXPIRED", "R_CANCELED_SAME_CARD", "R_CANCELED_CUSTOMER_SERVICE", "R_CANCELED_CHARGEBACK", "R_CANCELED_SYSTEM_FAIL", "R_COMPLETED", "R_PENDING_NUX", "R_PENDING_PROCESSING", "R_PENDING_PUSH_FAIL", "R_PENDING_PUSH_FAIL_CARD_EXPIRED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

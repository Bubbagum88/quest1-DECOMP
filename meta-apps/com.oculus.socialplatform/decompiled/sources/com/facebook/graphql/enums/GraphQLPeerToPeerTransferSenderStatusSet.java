package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPeerToPeerTransferSenderStatusSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"S_PENDING", "S_PENDING_VERIFICATION", "S_PENDING_VERIFICATION_PROCESSING", "S_PENDING_MANUAL_REVIEW", "S_CANCELED", "S_CANCELED_SENDER_RISK", "S_CANCELED_RECIPIENT_RISK", "S_CANCELED_DECLINED", "S_CANCELED_EXPIRED", "S_CANCELED_SAME_CARD", "S_CANCELED_CUSTOMER_SERVICE", "S_CANCELED_CHARGEBACK", "S_CANCELED_SYSTEM_FAIL", "S_COMPLETED", "S_SENT", "S_PENDING_RTS", "S_CANCELED_RTS_FAIL", "S_CHARGEBACK_REVERSAL"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

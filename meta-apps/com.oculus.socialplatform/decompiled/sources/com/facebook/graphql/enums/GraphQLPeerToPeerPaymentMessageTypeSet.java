package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPeerToPeerPaymentMessageTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"SENT_IN_GROUP", "CANCELED_SENDER_RISK", "CANCELED_DECLINED", "CANCELED_RECIPIENT_RISK", "CANCELED_EXPIRED", "CANCELED_SAME_CARD", "CANCELED_CUSTOMER_SERVICE", "CANCELED_CHARGEBACK", "CANCELED_SYSTEM_FAIL", "REQUEST_CANCELED_BY_REQUESTER", "REQUEST_DECLINED_BY_REQUESTEE", "REQUEST_EXPIRED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

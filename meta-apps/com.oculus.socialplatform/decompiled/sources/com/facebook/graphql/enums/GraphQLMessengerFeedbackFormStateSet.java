package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.horizon.api.common.PaymentAccount;
import com.oculus.messengervr.interfaces.MqttClientTypes;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerFeedbackFormStateSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{MqttClientTypes.DEFAULT_CLIENT_TYPE, PaymentAccount.StoredCredit.Subcredits.Subcredit.EXPIRED, "SUBMITTED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

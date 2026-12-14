package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.horizon.api.common.PaymentAccount;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPaymentSubscriptionStateSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"INITED", "REINITED", PaymentAccount.StoredCredit.Subcredits.Subcredit.ACTIVE, "PAUSED", "ON_HOLD", "CANCELLED", "FREE_TRIAL", "IN_GRACE_PERIOD", PaymentAccount.StoredCredit.Subcredits.Subcredit.EXPIRED});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

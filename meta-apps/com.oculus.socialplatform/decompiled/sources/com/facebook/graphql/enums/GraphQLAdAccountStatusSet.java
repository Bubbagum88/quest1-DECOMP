package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.PartyType;
import com.oculus.horizon.api.common.PaymentAccount;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAdAccountStatusSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{PaymentAccount.StoredCredit.Subcredits.Subcredit.ACTIVE, "DISABLED", "UNSETTLED", "PENDING_RISK_REVIEW", "PENDING_SETTLEMENT", "IN_GRACE_PERIOD", "PENDING_CLOSURE", PartyType.CLOSED});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

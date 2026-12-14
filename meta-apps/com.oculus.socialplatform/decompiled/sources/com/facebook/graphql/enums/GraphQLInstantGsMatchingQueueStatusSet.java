package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import com.oculus.horizon.api.common.PaymentAccount;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLInstantGsMatchingQueueStatusSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{OCEntInviteToJoinInApplicationStatusEnum.PENDING, PaymentAccount.StoredCredit.Subcredits.Subcredit.ACTIVE, "LOCKED", "FULL", "FAILED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

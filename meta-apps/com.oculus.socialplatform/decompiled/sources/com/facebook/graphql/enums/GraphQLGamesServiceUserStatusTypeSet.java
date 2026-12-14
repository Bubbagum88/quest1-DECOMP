package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.horizon.api.common.PaymentAccount;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGamesServiceUserStatusTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CREATED", PaymentAccount.StoredCredit.Subcredits.Subcredit.ACTIVE, "AUTO_GENERATED", "DELETED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

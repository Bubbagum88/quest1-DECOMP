package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPeerToPeerPaymentMethodCategorySet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CREDIT_CARD", "DEBIT_CARD", "PREPAID_CARD", "STORED_VALUE_ACCOUNT", "PAYPAL_BA"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

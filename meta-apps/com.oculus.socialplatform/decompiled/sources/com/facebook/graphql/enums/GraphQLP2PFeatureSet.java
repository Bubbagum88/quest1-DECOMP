package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLP2PFeatureSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ACCOUNT_DEEPLINK", "GIFT_WRAPS", "PAY_REQUESTS", "PAYMENT_METHOD_DEBIT_CARD", "PAYMENT_METHOD_PAYPAL_BA", "PAYMENT_METHOD_SVA", "PAYMENT_MODULE_METHOD_PICKER", "REQUEST_FUNDS", "SHOW_US_NUX", "SKIP_CONTACT_ELIGIBILITY_FILTER", "THEMES"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

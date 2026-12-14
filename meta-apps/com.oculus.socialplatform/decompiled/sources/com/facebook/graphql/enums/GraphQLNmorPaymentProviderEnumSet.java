package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLNmorPaymentProviderEnumSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[38];
        System.arraycopy(new String[]{"FB_SPEC_MOCK", "FISERV", "PAGSEGURO", "STONE", "REDE", "MERCADO_PAGO", "GETNET", "O3P_STRIPE_P4P", "BNPL_KLARNA_VIRTUAL_CARD", "BYOG_STRIPE_LITE", "META_HPP_MOCK"}, C1Gc.A1a(new String[]{"TWO_C_TWO_P", "STRIPE", "MANAGED_STRIPE", "PAYPAL", "MOCK", JoinableVideoChatsVisibilityMode.NONE, "BIM", "PAYMAYA", "GCASH", "BDO", "PAYPRO", "NON_NATIVE", "TOKEN_BRAINTREE", "TOKEN_DISCOVER", "FACEBOOK", "ICICI", "HDFC", "SBI", "AXIS", "MANAGED_MERCHANT", "MIDTRANS", "BYOG_STRIPE", "BYOG_PAYPAL", "BYOG_PAYPAL_MARKETPLACE", "BYOG_PAYPAL_TOKEN", "JIO", "BYOG_CIELO"}, strArr) ? 1 : 0, strArr, 27, 11);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

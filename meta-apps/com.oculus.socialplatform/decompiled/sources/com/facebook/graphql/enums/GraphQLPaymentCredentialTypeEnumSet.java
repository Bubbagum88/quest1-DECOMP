package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPaymentCredentialTypeEnumSet {
    public static Set<String> A00;

    static {
        String[] strArr = new String[54];
        System.arraycopy(new String[]{"APPLE_IAP", "CREDIT_CARD", "PAYPAL_BA", "PAYPAL_TOKEN", "PAYPAL_PAYOUT", "PAYONEER", "STORED_CREDIT", "FACEBOOK_PAY", "META_PAY", "ADS_STORED_BALANCE", "EXTENDED_CREDIT", "NEW_EXTENDED_CREDIT", "FB_TOKEN", "UPI", "EXTERNAL_UPI", "DIRECT_DEBIT", "EXTERNAL_WALLET", "STORED_VALUE", "NET_BANKING", "ALT_PAY", "GIFTCARD_BALANCE", "AFFIRM", "DUMMY", "WA_EXTERNAL_WALLET", "NEW_CREDIT_CARD", "NEW_PAYPAL_BA", "NEW_EXTERNAL_WALLET"}, 0, strArr, 0, 27);
        System.arraycopy(new String[]{"NEW_WA_EXTERNAL_WALLET", "NEW_CREDENTIAL_NUX", "NETWORK_TOKEN", "SHOP_PAY", "NEW_SHOP_PAY", "NEW_PAYPAL_CHECKOUT", "NEW_PAYPAL_BNPL_CHECKOUT", "EXTERNAL_CREDENTIAL", "QR_CODE", "CREDIT_CARD_DINERSCLUB", "CREDIT_CARD_AMERICANEXPRESS", "CREDIT_CARD_DISCOVER", "CREDIT_CARD_ELO", "CREDIT_CARD_INTERAC", "CREDIT_CARD_JCB", "CREDIT_CARD_MASTERCARD", "CREDIT_CARD_PIN_ONLY", "CREDIT_CARD_CUP", "CREDIT_CARD_VISA", "CREDIT_CARD_RUPAY", "CREDIT_CARD_MAESTRO", "INCENTIVE_FUNDING", "OFFER", "REWARD", "META_DUMMY", "VIRTUAL_CARD_KLARNA_BNPL", "HPP_PAYMENT_LINK"}, 0, strArr, 27, 27);
        A00 = C1Gc.A12(strArr);
    }

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

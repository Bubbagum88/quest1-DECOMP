package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLAuthenticationTicketTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"THREE_DS_ROW_ID", "PAN", "BIO", "CSC", "SDC", "EMAIL_OTP", "PIN", "THREE_DS", "IG_ACCESS_TOKEN", "FB_ACCESS_TOKEN", "MFT_TRUSTED_DEVICE", "PAYPAL_ACCESS_TOKEN", "PAYPAL_BA", "PAYMENT_RECOVERY_CODE", "SMS_OTP", "TRUSTED_DEVICE", "SYSTEM_SERVICE", "PAYMENT_DEVICE", "DOCUMENT_UPLOAD", "MFT_SMS_OTP"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

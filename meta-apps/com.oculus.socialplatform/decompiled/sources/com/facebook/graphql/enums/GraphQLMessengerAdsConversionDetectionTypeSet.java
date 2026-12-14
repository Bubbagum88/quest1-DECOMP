package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMessengerAdsConversionDetectionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"ADS_INSIGHTS_MARK_AS_ORDER", "AUTOMATED_RESPONSE_UPSELL", "BUSINESS_PURCHASE", "BUYER_INFORMATION", "CONSUMER_QUESTION", "APPOINTMENT", "INSTANT_REPLIES", "SAVED_REPLIES_UPSELL", "CONFIRM_ORDER", "GENERIC", "LWI", "SELLER_ONBOARD", "SELLER_CREATE_INVOICE", "SHIPPOP_UPSELL", "LEAD_QUALITY_SIGNAL", JoinableVideoChatsVisibilityMode.NONE, "JOBS_CREATOR_FEEDBACK", "SUGGEST_AS_YOU_TYPE", "CTM_CALL", "INCOMPLETE_LEAD", "CONFIRM_SHIPPED_ORDER", "ADS_EXTENSION_BANNER", "BUSINESS_PURCHASE_DEPRECATED", "APPOINTMENT_DEPRECATED", "INSTANT_REPLIES_DEPRECATED", "CONFIRM_ORDER_DEPRECATED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

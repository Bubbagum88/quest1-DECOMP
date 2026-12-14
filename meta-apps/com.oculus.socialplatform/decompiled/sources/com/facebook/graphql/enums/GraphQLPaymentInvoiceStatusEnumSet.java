package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.horizon.api.common.PaymentAccount;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPaymentInvoiceStatusEnumSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"DRAFT", "INITED", "IN_PROGRESS", "COMPLETED", "CANCELLED", PaymentAccount.StoredCredit.Subcredits.Subcredit.EXPIRED, "SHIPPED", "RECEIVED", "REFUNDED", "IN_DISPUTE", "IN_CLAIM", "RISK_QUEUED", "PAYMENT_PROCESSING", "PAYMENT_FAILED", "REFUND_PROCESSING", "REFUND_FAILED", "REFUND_INSUFFICIENT_FUND", "PENDING_SELLER", "OFFSITE_PAYMENTS_PENDING_SELLER", "ORDER_CONFIRMED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

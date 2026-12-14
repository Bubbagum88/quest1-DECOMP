package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLMarketplaceThreadLabelTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"CUSTOM_LABEL", "PAID", "AWAITING_PAYMENT", "SHIPPED", "NEEDS_SHIPPING", "CASH_ON_DELIVERY", "COMPLETED", "OFFER_PENDING", "OFFER_ACCEPTED", "MEETING_PLAN_PENDING", "MEETING_PLAN_ACCEPTED", "HOME_TOUR_SCHEDULED", "HOME_TOUR_COMPLETED", "APPLICATION_RECEIVED", "DEPOSIT_RECEIVED", "LEASE_SIGNED", "NOT_PURSUING", "TEST_DRIVE_SCHEDULED", "TEST_DRIVE_COMPLETED", "FOLLOW_UP_SCHEDULED", "SALE_PENDING", "SOLD"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

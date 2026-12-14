package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLServicesBookNowCTACategorySet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"EXTERNAL_LINK", "FACEBOOK_APPOINTMENT", "FUTURE_PARTNER_REQUESET", "INSTANT_BOOKING", "LOCAL_DEV_PLATFORM", "PENDING_THIRD_PARTY_PARTNER", "REQUEST_TIME", "THIRD_PARTY_PARTNER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLServicesBookNowCTASubtypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BOOKER", "BOOKING_BUG", "EXTERNAL_LINK", "FACEBOOK_APPOINTMENT", "FRONT_DESK", "FUTURE_PARTNER_REQUEST", "GOOGLE_CALENDAR", "HOME_ADVISOR", "LOCAL_DEV_PLATFORM", "MYTIME", "MICROSOFT_BOOKINGS", "MINDBODY", "SETSTER", "SIMPLY_BOOK_ME", "REQUEST_TIME"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

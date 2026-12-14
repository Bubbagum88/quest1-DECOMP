package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLEventCTATypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"BUY_TICKETS", "CHECKIN", "INVITE", "MAKE_PLAN", "USE_CAMERA_EFFECT", "VIEW_ORDERS", "MESSAGE_HOST", "REQUEST_TICKETS", "CONFIRMED_GOING_SUBMIT", "CONFIRMED_GOING_VIEW", "CONFIRMED_GOING_FULL"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

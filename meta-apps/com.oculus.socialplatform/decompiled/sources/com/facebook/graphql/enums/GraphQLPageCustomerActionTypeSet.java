package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.graphql.facebook.calls.FriendingOrigin;
import com.oculus.graphql.oculus.calls.OCLivingRoomSupportedTypesEnum;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPageCustomerActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"LIKE", "REVIEW", "PLACE_VISIT", FriendingOrigin.COMMENT, OCLivingRoomSupportedTypesEnum.PHOTO, OCLivingRoomSupportedTypesEnum.VIDEO, "WALL_POST", "REPLY", "APPOINTMENT_BOOKED", "ORDER_PLACED", "PAYMENT_RECEIVED", "ORDER_SHIPPED"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

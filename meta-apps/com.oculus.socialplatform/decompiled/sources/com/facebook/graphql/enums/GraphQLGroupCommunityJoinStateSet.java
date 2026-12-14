package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.panelapp.socialandroidbackpanel.graphql.User;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLGroupCommunityJoinStateSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{User.CAN_SEND_FRIEND_REQUEST_STATUS, "PENDING_INVITE", "PENDING_EMAIL_VERIFICATION", "MEMBER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

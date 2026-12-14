package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.oc.ThreadListObservableUtil;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPageCallToActionActionTypeSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{"MESSENGER", "PHONE_CALL", "WEBSITE", "LEAD_GEN", "EMAIL", "FIRST_PARTY", "WHATSAPP_MESSAGE", ThreadListObservableUtil.GROUP, "EVENT_TICKET", "SHOP_ON_FACEBOOK", "VIEW_SHOP", "FOLLOW_PAGE", "VIEW_INVENTORY", "MOBILE_CENTER"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

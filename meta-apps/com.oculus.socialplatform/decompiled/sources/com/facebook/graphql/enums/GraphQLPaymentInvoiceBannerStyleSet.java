package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.messengervr.oc.models.OcMessengerMessage;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLPaymentInvoiceBannerStyleSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{OcMessengerMessage.NORMAL_MESSAGE_TYPE, "BMS_BANNER", "WITH_PROGRESS_BAR", "WITH_COUNTDOWN"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

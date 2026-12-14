package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import com.oculus.horizon.api.common.PaymentAccount;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLWordmarkDelightCampaignStatusSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{OculusAssistantMessageTypes.SpeechStates.INACTIVE, "PREFETCH", PaymentAccount.StoredCredit.Subcredits.Subcredit.ACTIVE});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

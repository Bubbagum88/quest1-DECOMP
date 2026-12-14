package com.facebook.graphql.enums;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.assistant.api.OculusAssistantMessageTypes;
import com.oculus.graphql.oculus.calls.OCEntInviteToJoinInApplicationStatusEnum;
import com.oculus.horizon.api.common.PaymentAccount;
import java.util.Set;
import kotlin.C1Gc;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class GraphQLBoostedActionStatusSet {
    public static Set<String> A00 = C1Gc.A12(new String[]{OculusAssistantMessageTypes.SpeechStates.INACTIVE, "DRAFT", OCEntInviteToJoinInApplicationStatusEnum.PENDING, PaymentAccount.StoredCredit.Subcredits.Subcredit.ACTIVE, "PAUSED", OCEntInviteToJoinInApplicationStatusEnum.REJECTED, "FINISHED", "EXTENDABLE", "NO_CTA", "CREATING", "NOT_DELIVERING", "CONFIRMATION_REQUIRED", "REVIEW_NEEDED", "AUTHENTICATION_NEEDED", "SCHEDULED", "CANCELED", "ERROR", "PENDING_FUNDING_SOURCE"});

    @DoNotStrip
    public static Set<String> getSet() {
        return A00;
    }
}

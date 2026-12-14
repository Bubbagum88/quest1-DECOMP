package com.oculus.panelapp.messengercall.models;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.facebook.messengercall.CallParticipantsQueryResponse;
import java.util.List;
import java.util.function.Function;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CallParticipantResponseHelper {
    public static /* synthetic */ CallParticipantState lambda$getRemoteCallParticipants$1(CallParticipantsQueryResponse.MultifetchUser multifetchUser) {
        CallParticipantState callParticipantState = new CallParticipantState();
        callParticipantState.setGraphQlUserInfo(multifetchUser.asCallParticipantsFragment().getNode());
        return callParticipantState;
    }

    public static List<CallParticipantState> getRemoteCallParticipants(CallParticipantsQueryResponse callParticipantsQueryResponse) {
        return AnonymousClass001.A0v(callParticipantsQueryResponse.getMultifetchUser().stream().filter(new Predicate() { // from class: com.oculus.panelapp.messengercall.models.CallParticipantResponseHelper$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                boolean A1W;
                A1W = AnonymousClass001.A1W(((CallParticipantsQueryResponse.MultifetchUser) obj).asCallParticipantsFragment().getNode());
                return A1W;
            }
        }).map(new Function() { // from class: com.oculus.panelapp.messengercall.models.CallParticipantResponseHelper$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return CallParticipantResponseHelper.lambda$getRemoteCallParticipants$1((CallParticipantsQueryResponse.MultifetchUser) obj);
            }
        }));
    }
}

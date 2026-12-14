package com.oculus.panelapp.messengercall.data;

import com.oculus.panelapp.messengercall.models.CallParticipantState;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class IncomingCallManager$$ExternalSyntheticLambda4 implements Function {
    public static final /* synthetic */ IncomingCallManager$$ExternalSyntheticLambda4 INSTANCE = new IncomingCallManager$$ExternalSyntheticLambda4();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return ((CallParticipantState) obj).userId;
    }
}

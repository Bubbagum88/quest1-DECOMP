package com.oculus.messengervr.oc;

import kotlin.C13L;

/* loaded from: classes2.dex */
public final /* synthetic */ class MessageListObservableUtil$$ExternalSyntheticLambda12 implements C13L {
    public static final /* synthetic */ MessageListObservableUtil$$ExternalSyntheticLambda12 INSTANCE = new MessageListObservableUtil$$ExternalSyntheticLambda12();

    @Override // kotlin.C13L
    public final boolean test(Object obj) {
        boolean contains;
        contains = Constants.MESSAGE_UPDATE_RESULT_TYPES.contains(((OcMessengerManagerUpdateResult) obj).mUpdateResultType);
        return contains;
    }
}

package com.oculus.messengervr.oc;

import kotlin.C13L;

/* loaded from: classes2.dex */
public final /* synthetic */ class ThreadListObservableUtil$$ExternalSyntheticLambda11 implements C13L {
    public static final /* synthetic */ ThreadListObservableUtil$$ExternalSyntheticLambda11 INSTANCE = new ThreadListObservableUtil$$ExternalSyntheticLambda11();

    @Override // kotlin.C13L
    public final boolean test(Object obj) {
        boolean contains;
        contains = Constants.THREAD_LIST_UPDATE_RESULT_TYPES.contains(((OcMessengerManagerUpdateResult) obj).mUpdateResultType);
        return contains;
    }
}

package com.oculus.panelapp.messengercall.data;

import com.facebook.hyperspace.api2.models.CallInfo;
import java.util.function.Predicate;

/* loaded from: classes2.dex */
public final /* synthetic */ class IncomingCallManager$$ExternalSyntheticLambda6 implements Predicate {
    public static final /* synthetic */ IncomingCallManager$$ExternalSyntheticLambda6 INSTANCE = new IncomingCallManager$$ExternalSyntheticLambda6();

    @Override // java.util.function.Predicate
    public final boolean test(Object obj) {
        return ((CallInfo) obj).isIncomingRing();
    }
}

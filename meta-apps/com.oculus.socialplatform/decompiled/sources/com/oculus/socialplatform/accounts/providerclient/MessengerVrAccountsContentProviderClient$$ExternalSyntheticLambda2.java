package com.oculus.socialplatform.accounts.providerclient;

import java.util.Optional;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final /* synthetic */ class MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda2 implements Function {
    public static final /* synthetic */ MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda2 INSTANCE = new MessengerVrAccountsContentProviderClient$$ExternalSyntheticLambda2();

    @Override // java.util.function.Function
    public final Object apply(Object obj) {
        return Optional.ofNullable(((MessengerVrAccountResult) obj).mMessengerIsAuthenticated);
    }
}

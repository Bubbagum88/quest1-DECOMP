package com.oculus.graphql.shared.interfaces;

import com.facebook.graphql.minimal.service.interfaces.ICall;
import com.facebook.graphql.minimal.service.interfaces.ICallback;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Token {
    private final ICall<ICallback> mCall;

    public Token(ICall<ICallback> iCall) {
        this.mCall = iCall;
    }

    public final void cancel() {
        this.mCall.cancel();
    }
}

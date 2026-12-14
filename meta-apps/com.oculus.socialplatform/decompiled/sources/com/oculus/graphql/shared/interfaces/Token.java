package com.oculus.graphql.shared.interfaces;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.C2CQ;
import kotlin.C2Ev;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class Token {
    public final C2Ev<C2CQ> mCall;

    public void cancel() {
        this.mCall.cancel();
    }

    public Token(C2Ev<C2CQ> c2Ev) {
        this.mCall = c2Ev;
    }
}

package com.oculus.graphql.shared.interfaces;

import X.C1KK;
import X.C1LK;

/* loaded from: classes2.dex */
public final class Token {
    public final C1LK mCall;

    public void cancel() {
        ((C1KK) this.mCall).A00.cancel();
    }

    public Token(C1LK c1lk) {
        this.mCall = c1lk;
    }
}

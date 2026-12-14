package com.oculus.graphql.oculus.presence.home;

import X.C1Lf;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.home.AnchoredHomeSubscription;

/* loaded from: classes2.dex */
public final class AnchoredHomeSubscriptionImpl {
    public static final String QUERY_NAME = "AnchoredHomeSubscription";

    public final class Builder implements AnchoredHomeSubscription.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isInputSet = false;

        @Override // X.C1LX
        public final /* bridge */ /* synthetic */ C1Lf A1L() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1MX(this.mParams, AnchoredHomeSubscriptionResponseImpl.class, AnchoredHomeSubscriptionImpl.QUERY_NAME);
        }
    }
}

package com.oculus.graphql.oculus.presence.deeplink;

import X.C0PP;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.deeplink.SetInviteStatusMutation;

/* loaded from: classes2.dex */
public final class SetInviteStatusMutationImpl {
    public static final String QUERY_NAME = "SetInviteStatus";

    public final class Builder implements SetInviteStatusMutation.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isInputSet = false;

        @Override // X.C1Qs
        public final /* bridge */ /* synthetic */ C0PP A1M() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1MX(this.mParams, SetInviteStatusResponseImpl.class, SetInviteStatusMutationImpl.QUERY_NAME);
        }
    }
}

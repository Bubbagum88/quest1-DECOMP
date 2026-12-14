package com.oculus.graphql.oculus.presence.home;

import X.C0PP;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.home.CloseHomeMutation;

/* loaded from: classes2.dex */
public final class CloseHomeMutationImpl {
    public static final String QUERY_NAME = "CloseHomeMutation";

    public final class Builder implements CloseHomeMutation.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isInputSet = false;

        @Override // X.C1Qs
        public final /* bridge */ /* synthetic */ C0PP A1M() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1MX(this.mParams, CloseHomeMutationResponseImpl.class, CloseHomeMutationImpl.QUERY_NAME);
        }
    }
}

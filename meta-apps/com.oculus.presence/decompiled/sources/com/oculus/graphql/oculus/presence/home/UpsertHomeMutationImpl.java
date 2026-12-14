package com.oculus.graphql.oculus.presence.home;

import X.C0PP;
import X.C1MX;
import X.C1Mw;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.presence.home.UpsertHomeMutation;

/* loaded from: classes2.dex */
public final class UpsertHomeMutationImpl {
    public static final String QUERY_NAME = "UpsertHomeMutation";

    public final class Builder implements UpsertHomeMutation.Builder {
        public C1Mw mParams = new C1Mw();
        public boolean isInputSet = false;

        @Override // X.C1Qs
        public final /* bridge */ /* synthetic */ C0PP A1M() {
            Preconditions.checkArgument(this.isInputSet);
            return new C1MX(this.mParams, UpsertHomeMutationResponseImpl.class, UpsertHomeMutationImpl.QUERY_NAME);
        }
    }
}

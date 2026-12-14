package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableList;
import com.oculus.graphql.oculus.parties.OCGroupCreateMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCGroupCreateMutationImpl {
    public static final String QUERY_NAME = "OCGroupCreateMutation";

    @GeneratedGraphQL
    public static final class Builder implements OCGroupCreateMutation.Builder {
        public boolean isOcUserIdsSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCGroupCreateMutationResponse> build() {
            Preconditions.checkArgument(this.isOcUserIdsSet);
            return C2IN.A00(this.mParams, OCGroupCreateMutationResponseImpl.class, OCGroupCreateMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutation.Builder, com.oculus.graphql.oculus.parties.OCGroupCreateMutation.BuilderForOcUserIds
        public Builder setOcUserIds(ImmutableList<String> immutableList) {
            this.mParams.A05("oc_user_ids", immutableList);
            this.isOcUserIdsSet = AnonymousClass001.A1W(immutableList);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isOcUserIdsSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.OCGroupCreateMutation.Builder, com.oculus.graphql.oculus.parties.OCGroupCreateMutation.BuilderForOcUserIds
        public /* bridge */ /* synthetic */ OCGroupCreateMutation.Builder setOcUserIds(ImmutableList immutableList) {
            setOcUserIds((ImmutableList<String>) immutableList);
            return this;
        }
    }

    public static OCGroupCreateMutation.BuilderForOcUserIds create() {
        return new Builder();
    }
}

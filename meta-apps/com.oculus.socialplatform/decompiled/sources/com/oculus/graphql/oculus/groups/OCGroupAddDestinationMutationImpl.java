package com.oculus.graphql.oculus.groups;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCGroupAddDestinationMutationImpl {
    public static final String QUERY_NAME = "OCGroupAddDestination";

    @GeneratedGraphQL
    public static final class Builder implements OCGroupAddDestinationMutation.Builder {
        public boolean isDestinationIDSet;
        public boolean isGroupIDSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCGroupAddDestinationResponse> build() {
            Preconditions.checkArgument(this.isGroupIDSet);
            Preconditions.checkArgument(this.isDestinationIDSet);
            return C2IN.A00(this.mParams, OCGroupAddDestinationResponseImpl.class, OCGroupAddDestinationMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.Builder, com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.BuilderForDestinationID
        public Builder setDestinationID(String str) {
            this.mParams.A04("destinationID", str);
            this.isDestinationIDSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.Builder, com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.BuilderForGroupID
        public Builder setGroupID(String str) {
            this.mParams.A04("groupID", str);
            this.isGroupIDSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isGroupIDSet = false;
            this.isDestinationIDSet = false;
        }

        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.Builder, com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.BuilderForDestinationID
        public /* bridge */ /* synthetic */ OCGroupAddDestinationMutation.Builder setDestinationID(String str) {
            setDestinationID(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.Builder, com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.BuilderForGroupID
        public /* bridge */ /* synthetic */ OCGroupAddDestinationMutation.Builder setGroupID(String str) {
            setGroupID(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.groups.OCGroupAddDestinationMutation.BuilderForGroupID
        public /* bridge */ /* synthetic */ OCGroupAddDestinationMutation.BuilderForDestinationID setGroupID(String str) {
            setGroupID(str);
            return this;
        }
    }

    public static OCGroupAddDestinationMutation.BuilderForGroupID create() {
        return new Builder();
    }
}

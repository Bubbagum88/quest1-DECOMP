package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutation;
import kotlin.AnonymousClass001;
import kotlin.C1Gb;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class GroupLaunchHandleSoloLaunchMutationImpl {
    public static final String QUERY_NAME = "GroupLaunchHandleSoloLaunchMutation";

    @GeneratedGraphQL
    public static final class Builder implements GroupLaunchHandleSoloLaunchMutation.Builder {
        public boolean isGroupLaunchIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<GroupLaunchHandleSoloLaunchMutationResponse> build() {
            Preconditions.checkArgument(this.isGroupLaunchIdSet);
            return C2IN.A00(this.mParams, GroupLaunchHandleSoloLaunchMutationResponseImpl.class, GroupLaunchHandleSoloLaunchMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutation.Builder, com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutation.BuilderForGroupLaunchId
        public Builder setGroupLaunchId(String str) {
            this.mParams.A04(C1Gb.A00(14), str);
            this.isGroupLaunchIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isGroupLaunchIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutation.Builder, com.oculus.graphql.oculus.messengercall.GroupLaunchHandleSoloLaunchMutation.BuilderForGroupLaunchId
        public /* bridge */ /* synthetic */ GroupLaunchHandleSoloLaunchMutation.Builder setGroupLaunchId(String str) {
            setGroupLaunchId(str);
            return this;
        }
    }

    public static GroupLaunchHandleSoloLaunchMutation.BuilderForGroupLaunchId create() {
        return new Builder();
    }
}

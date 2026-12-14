package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class HandleGroupLaunchMutationImpl {
    public static final String QUERY_NAME = "HandleGroupLaunchMutation";

    @GeneratedGraphQL
    public static final class Builder implements HandleGroupLaunchMutation.Builder {
        public boolean isGroupLaunchIdSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<HandleGroupLaunchMutationResponse> build() {
            Preconditions.checkArgument(this.isGroupLaunchIdSet);
            return C2IN.A00(this.mParams, HandleGroupLaunchMutationResponseImpl.class, HandleGroupLaunchMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.Builder, com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.BuilderForGroupLaunchId
        public Builder setGroupLaunchId(String str) {
            this.mParams.A04("group_launch_id", str);
            this.isGroupLaunchIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.Builder
        public Builder setLaunchWithPresenceApi(@Nullable Boolean bool) {
            this.mParams.A02("launch_with_presence_api", bool);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isGroupLaunchIdSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.Builder, com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.BuilderForGroupLaunchId
        public /* bridge */ /* synthetic */ HandleGroupLaunchMutation.Builder setGroupLaunchId(String str) {
            setGroupLaunchId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.parties.HandleGroupLaunchMutation.Builder
        public /* bridge */ /* synthetic */ HandleGroupLaunchMutation.Builder setLaunchWithPresenceApi(@Nullable Boolean bool) {
            setLaunchWithPresenceApi(bool);
            return this;
        }
    }

    public static HandleGroupLaunchMutation.BuilderForGroupLaunchId create() {
        return new Builder();
    }
}

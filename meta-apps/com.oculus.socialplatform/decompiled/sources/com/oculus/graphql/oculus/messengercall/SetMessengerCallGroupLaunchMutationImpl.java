package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class SetMessengerCallGroupLaunchMutationImpl {
    public static final String QUERY_NAME = "SetMessengerCallGroupLaunchMutation";

    @GeneratedGraphQL
    public static final class Builder implements SetMessengerCallGroupLaunchMutation.Builder {
        public boolean isServerInfoDataSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<SetMessengerCallGroupLaunchMutationResponse> build() {
            Preconditions.checkArgument(this.isServerInfoDataSet);
            return C2IN.A00(this.mParams, SetMessengerCallGroupLaunchMutationResponseImpl.class, SetMessengerCallGroupLaunchMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation.Builder
        public Builder setDeeplinkTargetId(@Nullable String str) {
            this.mParams.A04("deeplink_target_id", str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation.Builder, com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation.BuilderForServerInfoData
        public Builder setServerInfoData(String str) {
            this.mParams.A04("server_info_data", str);
            this.isServerInfoDataSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isServerInfoDataSet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation.Builder
        public /* bridge */ /* synthetic */ SetMessengerCallGroupLaunchMutation.Builder setDeeplinkTargetId(@Nullable String str) {
            setDeeplinkTargetId(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation.Builder, com.oculus.graphql.oculus.messengercall.SetMessengerCallGroupLaunchMutation.BuilderForServerInfoData
        public /* bridge */ /* synthetic */ SetMessengerCallGroupLaunchMutation.Builder setServerInfoData(String str) {
            setServerInfoData(str);
            return this;
        }
    }

    public static SetMessengerCallGroupLaunchMutation.BuilderForServerInfoData create() {
        return new Builder();
    }
}

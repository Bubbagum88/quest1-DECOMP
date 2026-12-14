package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.JoinableVideoChatsVisibilityMode;
import com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class OCCSetCallVisibilityMutationImpl {
    public static final String QUERY_NAME = "OCCSetCallVisibility";

    @GeneratedGraphQL
    public static final class Builder implements OCCSetCallVisibilityMutation.Builder {
        public boolean isServerInfoDataSet;
        public boolean isVisibilityModeSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<OCCSetCallVisibilityResponse> build() {
            Preconditions.checkArgument(this.isServerInfoDataSet);
            Preconditions.checkArgument(this.isVisibilityModeSet);
            return C2IN.A00(this.mParams, OCCSetCallVisibilityResponseImpl.class, OCCSetCallVisibilityMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.Builder, com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.BuilderForServerInfoData
        public Builder setServerInfoData(String str) {
            this.mParams.A04("server_info_data", str);
            this.isServerInfoDataSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.Builder, com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.BuilderForVisibilityMode
        public Builder setVisibilityMode(@JoinableVideoChatsVisibilityMode String str) {
            this.mParams.A04("visibility_mode", str);
            this.isVisibilityModeSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isServerInfoDataSet = false;
            this.isVisibilityModeSet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.Builder, com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.BuilderForServerInfoData
        public /* bridge */ /* synthetic */ OCCSetCallVisibilityMutation.Builder setServerInfoData(String str) {
            setServerInfoData(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.Builder, com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.BuilderForVisibilityMode
        public /* bridge */ /* synthetic */ OCCSetCallVisibilityMutation.Builder setVisibilityMode(@JoinableVideoChatsVisibilityMode String str) {
            setVisibilityMode(str);
            return this;
        }

        @Override // com.oculus.graphql.oculus.messengercall.OCCSetCallVisibilityMutation.BuilderForServerInfoData
        public /* bridge */ /* synthetic */ OCCSetCallVisibilityMutation.BuilderForVisibilityMode setServerInfoData(String str) {
            setServerInfoData(str);
            return this;
        }
    }

    public static OCCSetCallVisibilityMutation.BuilderForServerInfoData create() {
        return new Builder();
    }
}

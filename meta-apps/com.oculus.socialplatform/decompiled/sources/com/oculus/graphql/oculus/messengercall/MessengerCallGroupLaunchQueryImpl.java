package com.oculus.graphql.oculus.messengercall;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class MessengerCallGroupLaunchQueryImpl {
    public static final String QUERY_NAME = "MessengerCallGroupLaunchQuery";

    @GeneratedGraphQL
    public static final class Builder implements MessengerCallGroupLaunchQuery.Builder {
        public boolean isServerInfoDataSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<MessengerCallGroupLaunchQueryResponse> build() {
            Preconditions.checkArgument(this.isServerInfoDataSet);
            return C2IN.A00(this.mParams, MessengerCallGroupLaunchQueryResponseImpl.class, MessengerCallGroupLaunchQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQuery.Builder, com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQuery.BuilderForServerInfoData
        public Builder setServerInfoData(String str) {
            this.mParams.A04("server_info_data", str);
            this.isServerInfoDataSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isServerInfoDataSet = false;
        }

        @Override // com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQuery.Builder, com.oculus.graphql.oculus.messengercall.MessengerCallGroupLaunchQuery.BuilderForServerInfoData
        public /* bridge */ /* synthetic */ MessengerCallGroupLaunchQuery.Builder setServerInfoData(String str) {
            setServerInfoData(str);
            return this;
        }
    }

    public static MessengerCallGroupLaunchQuery.BuilderForServerInfoData create() {
        return new Builder();
    }
}

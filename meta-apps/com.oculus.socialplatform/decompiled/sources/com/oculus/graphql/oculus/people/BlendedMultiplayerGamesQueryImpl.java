package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery;
import com.oculus.vrnotifications.extenderinternal.OculusRemoteNotificationExtender;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class BlendedMultiplayerGamesQueryImpl {
    public static final String QUERY_NAME = "BlendedMultiplayerGamesQuery";

    @GeneratedGraphQL
    public static final class Builder implements BlendedMultiplayerGamesQuery.Builder {
        public boolean isPackageSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<BlendedMultiplayerGamesQueryResponse> build() {
            Preconditions.checkArgument(this.isPackageSet);
            return C2IN.A00(this.mParams, BlendedMultiplayerGamesQueryResponseImpl.class, BlendedMultiplayerGamesQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.Builder, com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.BuilderForPackage
        public Builder setPackage(String str) {
            this.mParams.A04(OculusRemoteNotificationExtender.PACKAGE_SUB_KEY, str);
            this.isPackageSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isPackageSet = false;
        }

        @Override // com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.Builder, com.oculus.graphql.oculus.people.BlendedMultiplayerGamesQuery.BuilderForPackage
        public /* bridge */ /* synthetic */ BlendedMultiplayerGamesQuery.Builder setPackage(String str) {
            setPackage(str);
            return this;
        }
    }

    public static BlendedMultiplayerGamesQuery.BuilderForPackage create() {
        return new Builder();
    }
}

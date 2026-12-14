package com.oculus.graphql.frl.accountscenter;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery;
import com.oculus.graphql.frl.calls.MAEntAccountType;
import kotlin.AnonymousClass001;
import kotlin.C1Gb;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes3.dex */
public final class FetchFRLLinkedSSOTokenQueryImpl {
    public static final String QUERY_NAME = "FetchFRLLinkedSSOToken";

    @GeneratedGraphQL
    public static final class Builder implements FetchFRLLinkedSSOTokenQuery.Builder {
        public boolean isAccountIdSet;
        public boolean isAccountTypeSet;
        public boolean isPackageNameSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<FetchFRLLinkedSSOTokenResponse> build() {
            Preconditions.checkArgument(this.isAccountIdSet);
            Preconditions.checkArgument(this.isAccountTypeSet);
            Preconditions.checkArgument(this.isPackageNameSet);
            return C2IN.A00(this.mParams, FetchFRLLinkedSSOTokenResponseImpl.class, FetchFRLLinkedSSOTokenQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.Builder, com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountId
        public Builder setAccountId(String str) {
            this.mParams.A04("account_id", str);
            this.isAccountIdSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.Builder, com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountType
        public Builder setAccountType(@MAEntAccountType String str) {
            this.mParams.A04(C1Gb.A00(9), str);
            this.isAccountTypeSet = AnonymousClass001.A1W(str);
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.Builder, com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForPackageName
        public Builder setPackageName(String str) {
            this.mParams.A04("package_name", str);
            this.isPackageNameSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isAccountIdSet = false;
            this.isAccountTypeSet = false;
            this.isPackageNameSet = false;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.Builder, com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountId
        public /* bridge */ /* synthetic */ FetchFRLLinkedSSOTokenQuery.Builder setAccountId(String str) {
            setAccountId(str);
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.Builder, com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountType
        public /* bridge */ /* synthetic */ FetchFRLLinkedSSOTokenQuery.Builder setAccountType(@MAEntAccountType String str) {
            setAccountType(str);
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.Builder, com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForPackageName
        public /* bridge */ /* synthetic */ FetchFRLLinkedSSOTokenQuery.Builder setPackageName(String str) {
            setPackageName(str);
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountId
        public /* bridge */ /* synthetic */ FetchFRLLinkedSSOTokenQuery.BuilderForAccountType setAccountId(String str) {
            setAccountId(str);
            return this;
        }

        @Override // com.oculus.graphql.frl.accountscenter.FetchFRLLinkedSSOTokenQuery.BuilderForAccountType
        public /* bridge */ /* synthetic */ FetchFRLLinkedSSOTokenQuery.BuilderForPackageName setAccountType(@MAEntAccountType String str) {
            setAccountType(str);
            return this;
        }
    }

    public static FetchFRLLinkedSSOTokenQuery.BuilderForAccountId create() {
        return new Builder();
    }
}

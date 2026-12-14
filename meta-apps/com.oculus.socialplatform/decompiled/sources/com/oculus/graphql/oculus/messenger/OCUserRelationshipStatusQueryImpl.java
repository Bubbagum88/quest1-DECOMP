package com.oculus.graphql.oculus.messenger;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQuery;
import kotlin.AnonymousClass001;
import kotlin.C2CT;
import kotlin.C2IN;
import kotlin.C2UV;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUserRelationshipStatusQueryImpl {
    public static final String QUERY_NAME = "OCUserRelationshipStatusQuery";

    @GeneratedGraphQL
    public static final class Builder implements OCUserRelationshipStatusQuery.Builder {
        public boolean isUserIDSet;
        public C2UV mParams;

        @Override // kotlin.C4ns
        public C2CT<OCUserRelationshipStatusQueryResponse> build() {
            Preconditions.checkArgument(this.isUserIDSet);
            return C2IN.A00(this.mParams, OCUserRelationshipStatusQueryResponseImpl.class, OCUserRelationshipStatusQueryImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQuery.Builder, com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQuery.BuilderForUserID
        public Builder setUserID(String str) {
            this.mParams.A04("userID", str);
            this.isUserIDSet = AnonymousClass001.A1W(str);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isUserIDSet = false;
        }

        @Override // com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQuery.Builder, com.oculus.graphql.oculus.messenger.OCUserRelationshipStatusQuery.BuilderForUserID
        public /* bridge */ /* synthetic */ OCUserRelationshipStatusQuery.Builder setUserID(String str) {
            setUserID(str);
            return this;
        }
    }

    public static OCUserRelationshipStatusQuery.BuilderForUserID create() {
        return new Builder();
    }
}

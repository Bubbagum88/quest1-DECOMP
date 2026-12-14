package com.oculus.panelapp.people.graphql;

import com.oculus.graphql.fb.FacebookGraphQLUtil;

/* loaded from: classes2.dex */
public final /* synthetic */ class FBFriendListGraphQL$$ExternalSyntheticLambda0 implements FacebookGraphQLUtil.FailureCallback {
    public final /* synthetic */ FBFriendListGraphQL f$0;
    public final /* synthetic */ FacebookGraphQLUtil.FailureCallback f$1;

    public /* synthetic */ FBFriendListGraphQL$$ExternalSyntheticLambda0(FBFriendListGraphQL fBFriendListGraphQL, FacebookGraphQLUtil.FailureCallback failureCallback) {
        this.f$0 = fBFriendListGraphQL;
        this.f$1 = failureCallback;
    }

    @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.FailureCallback
    public final void callback(Throwable th) {
        this.f$0.m670x97d69268(this.f$1, th);
    }
}

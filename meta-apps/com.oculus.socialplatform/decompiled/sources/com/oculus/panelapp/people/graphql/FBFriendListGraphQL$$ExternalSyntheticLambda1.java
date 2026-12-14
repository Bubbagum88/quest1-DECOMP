package com.oculus.panelapp.people.graphql;

import com.oculus.graphql.fb.FacebookGraphQLUtil;
import com.oculus.panelapp.people.graphql.FBFriendListGraphQL;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final /* synthetic */ class FBFriendListGraphQL$$ExternalSyntheticLambda1 implements FacebookGraphQLUtil.SuccessCallback {
    public final /* synthetic */ FBFriendListGraphQL f$0;
    public final /* synthetic */ FBFriendListGraphQL.SuccessCallback f$1;
    public final /* synthetic */ FacebookGraphQLUtil.FailureCallback f$2;

    public /* synthetic */ FBFriendListGraphQL$$ExternalSyntheticLambda1(FBFriendListGraphQL fBFriendListGraphQL, FBFriendListGraphQL.SuccessCallback successCallback, FacebookGraphQLUtil.FailureCallback failureCallback) {
        this.f$0 = fBFriendListGraphQL;
        this.f$1 = successCallback;
        this.f$2 = failureCallback;
    }

    @Override // com.oculus.graphql.fb.FacebookGraphQLUtil.SuccessCallback
    public final void callback(JSONObject jSONObject) {
        this.f$0.m671x6304830(this.f$1, this.f$2, jSONObject);
    }
}

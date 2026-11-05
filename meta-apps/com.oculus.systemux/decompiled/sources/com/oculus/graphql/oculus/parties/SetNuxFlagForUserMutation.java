package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.SetNuxFlagForUserData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SetNuxFlagForUserMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<SetNuxFlagForUserResponse>, SetNuxFlagForUserResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.BuilderForInput
        Builder setInput(SetNuxFlagForUserData setNuxFlagForUserData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(SetNuxFlagForUserData setNuxFlagForUserData);
    }

    public static BuilderForInput create() {
        return SetNuxFlagForUserMutationImpl.create();
    }
}

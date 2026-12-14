package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.SetNuxFlagForUserData;
import com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SetNuxFlagForUserMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<SetNuxFlagForUserResponse>, SetNuxFlagForUserResponse> {
        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.BuilderForInput
        Builder setInput(SetNuxFlagForUserData setNuxFlagForUserData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(SetNuxFlagForUserData setNuxFlagForUserData);
    }

    public static BuilderForInput create() {
        return new SetNuxFlagForUserMutationImpl.Builder();
    }
}

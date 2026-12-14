package com.oculus.graphql.oculus.parties;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.graphql.oculus.calls.SetNuxFlagForUserData;
import com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation;
import kotlin.AnonymousClass001;
import kotlin.C2IN;
import kotlin.C2UV;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SetNuxFlagForUserMutationImpl {
    public static final String QUERY_NAME = "SetNuxFlagForUser";

    @GeneratedGraphQL
    public static final class Builder implements SetNuxFlagForUserMutation.Builder {
        public boolean isInputSet;
        public C2UV mParams;

        @Override // kotlin.C4nr
        public InterfaceC02550aw<SetNuxFlagForUserResponse> build() {
            Preconditions.checkArgument(this.isInputSet);
            return C2IN.A00(this.mParams, SetNuxFlagForUserResponseImpl.class, SetNuxFlagForUserMutationImpl.QUERY_NAME);
        }

        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.Builder, com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.BuilderForInput
        public Builder setInput(SetNuxFlagForUserData setNuxFlagForUserData) {
            this.mParams.A01("input", setNuxFlagForUserData);
            this.isInputSet = AnonymousClass001.A1W(setNuxFlagForUserData);
            return this;
        }

        public Builder() {
            this.mParams = C2UV.A00();
            this.isInputSet = false;
        }

        @Override // com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.Builder, com.oculus.graphql.oculus.parties.SetNuxFlagForUserMutation.BuilderForInput
        public /* bridge */ /* synthetic */ SetNuxFlagForUserMutation.Builder setInput(SetNuxFlagForUserData setNuxFlagForUserData) {
            setInput(setNuxFlagForUserData);
            return this;
        }
    }

    public static SetNuxFlagForUserMutation.BuilderForInput create() {
        return new Builder();
    }
}

package com.oculus.graphql.oculus.people;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.FriendRemoveData;
import com.oculus.graphql.oculus.people.OCUnFriendMutationImpl;
import kotlin.C4nr;
import kotlin.InterfaceC02550aw;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCUnFriendMutation {

    @GeneratedGraphQL
    public interface Builder extends BuilderForInput, C4nr<InterfaceC02550aw<OCUnFriendMutationResponse>, OCUnFriendMutationResponse> {
        @Override // com.oculus.graphql.oculus.people.OCUnFriendMutation.BuilderForInput
        Builder setInput(FriendRemoveData friendRemoveData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(FriendRemoveData friendRemoveData);
    }

    public static BuilderForInput create() {
        return new OCUnFriendMutationImpl.Builder();
    }
}

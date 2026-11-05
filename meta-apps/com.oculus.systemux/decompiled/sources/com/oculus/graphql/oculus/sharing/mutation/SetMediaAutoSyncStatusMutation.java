package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.SetVrMediaAutoSyncStatusData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SetMediaAutoSyncStatusMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<SetMediaAutoSyncStatusMutationResponse>, SetMediaAutoSyncStatusMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutation.BuilderForInput
        Builder setInput(SetVrMediaAutoSyncStatusData setVrMediaAutoSyncStatusData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(SetVrMediaAutoSyncStatusData setVrMediaAutoSyncStatusData);
    }

    public static BuilderForInput create() {
        return SetMediaAutoSyncStatusMutationImpl.create();
    }
}

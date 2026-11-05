package com.oculus.graphql.oculus.sharing.mutation;

import com.facebook.graphql.modelutil.GeneratedGraphQL;
import com.facebook.graphql.query.interfaces.IMutationRequest;
import com.facebook.graphql.query.interfaces.IMutationRequestBuilder;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.UpdateVrMediaLastAutoSyncedTimeData;

@GeneratedGraphQL
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UpdateMediaLastAutoSyncedTimeMutation {

    @GeneratedGraphQL
    public interface Builder extends IMutationRequestBuilder<IMutationRequest<UpdateMediaLastAutoSyncedTimeMutationResponse>, UpdateMediaLastAutoSyncedTimeMutationResponse>, BuilderForInput {
        @Override // com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutation.BuilderForInput
        Builder setInput(UpdateVrMediaLastAutoSyncedTimeData updateVrMediaLastAutoSyncedTimeData);
    }

    @GeneratedGraphQL
    public interface BuilderForInput {
        Builder setInput(UpdateVrMediaLastAutoSyncedTimeData updateVrMediaLastAutoSyncedTimeData);
    }

    public static BuilderForInput create() {
        return UpdateMediaLastAutoSyncedTimeMutationImpl.create();
    }
}

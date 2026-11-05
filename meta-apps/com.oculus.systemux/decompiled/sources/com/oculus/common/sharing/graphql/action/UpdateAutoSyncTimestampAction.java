package com.oculus.common.sharing.graphql.action;

import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.UpdateVrMediaLastAutoSyncedTimeData;
import com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutation;
import com.oculus.graphql.oculus.sharing.mutation.UpdateMediaLastAutoSyncedTimeMutationResponse;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UpdateAutoSyncTimestampAction extends BaseSharingAction<UpdateMediaLastAutoSyncedTimeMutationResponse> {
    @Override // com.oculus.common.sharing.graphql.action.BaseSharingAction
    String getQueryName() {
        return "UpdateMediaLastSyncedTime";
    }

    public UpdateAutoSyncTimestampAction(String str) {
        super(str);
    }

    @Override // com.oculus.common.sharing.graphql.action.BaseSharingAction
    IGraphQLRequest<UpdateMediaLastAutoSyncedTimeMutationResponse> createGraphQLRequest() {
        return UpdateMediaLastAutoSyncedTimeMutation.create().setInput(new UpdateVrMediaLastAutoSyncedTimeData().setClientMutationId(Long.toString(System.currentTimeMillis())).setDeviceManifestId(this.mDeviceManifestId)).build();
    }
}

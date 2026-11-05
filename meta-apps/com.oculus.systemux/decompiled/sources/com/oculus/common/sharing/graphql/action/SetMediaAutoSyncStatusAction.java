package com.oculus.common.sharing.graphql.action;

import androidx.annotation.VisibleForTesting;
import com.facebook.graphql.query.interfaces.IGraphQLRequest;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.graphql.oculus.calls.SetVrMediaAutoSyncStatusData;
import com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutation;
import com.oculus.graphql.oculus.sharing.mutation.SetMediaAutoSyncStatusMutationResponse;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SetMediaAutoSyncStatusAction extends BaseSharingAction<SetMediaAutoSyncStatusMutationResponse> {
    private final boolean mEnableAutoSync;

    @Override // com.oculus.common.sharing.graphql.action.BaseSharingAction
    @VisibleForTesting
    String getQueryName() {
        return "SetMediaAutoSyncStatus";
    }

    public SetMediaAutoSyncStatusAction(String str, boolean z) {
        super(str);
        this.mEnableAutoSync = z;
    }

    @Override // com.oculus.common.sharing.graphql.action.BaseSharingAction
    IGraphQLRequest<SetMediaAutoSyncStatusMutationResponse> createGraphQLRequest() {
        return SetMediaAutoSyncStatusMutation.create().setInput(new SetVrMediaAutoSyncStatusData().setClientMutationId(Long.toString(System.currentTimeMillis())).setDeviceManifestId(this.mDeviceManifestId).setEnabled(Boolean.valueOf(this.mEnableAutoSync))).build();
    }
}

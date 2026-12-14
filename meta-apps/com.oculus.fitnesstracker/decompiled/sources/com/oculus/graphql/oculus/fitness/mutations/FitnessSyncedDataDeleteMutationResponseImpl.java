package com.oculus.graphql.oculus.fitness.mutations;

import X.C0I8;
import com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessSyncedDataDeleteMutationResponseImpl extends C0I8 implements FitnessSyncedDataDeleteMutationResponse {

    public final class XocFitnessSyncedDataDelete extends C0I8 implements FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete {

        public final class Viewer extends C0I8 implements FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer {

            public final class FitnessDeviceSyncedDataRoots extends C0I8 implements FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer.FitnessDeviceSyncedDataRoots {
                @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer.FitnessDeviceSyncedDataRoots
                public int getCount() {
                    return this.mRawModel.optInt("count");
                }

                @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer.FitnessDeviceSyncedDataRoots
                public boolean hasCount() {
                    return hasFieldValue("count");
                }

                public FitnessDeviceSyncedDataRoots(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer
            public FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer.FitnessDeviceSyncedDataRoots getFitnessDeviceSyncedDataRoots() {
                return (FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer.FitnessDeviceSyncedDataRoots) getTree("fitness_device_synced_data_roots", FitnessDeviceSyncedDataRoots.class);
            }

            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete
        public FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer getViewer() {
            return (FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete.Viewer) getTree("viewer", Viewer.class);
        }

        public XocFitnessSyncedDataDelete(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSyncedDataDeleteMutationResponse
    public FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete getXocFitnessSyncedDataDelete() {
        return (FitnessSyncedDataDeleteMutationResponse.XocFitnessSyncedDataDelete) getTree("xoc_fitness_synced_data_delete", XocFitnessSyncedDataDelete.class);
    }

    public FitnessSyncedDataDeleteMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}

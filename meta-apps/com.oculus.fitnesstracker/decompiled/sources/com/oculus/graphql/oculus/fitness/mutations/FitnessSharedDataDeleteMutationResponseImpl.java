package com.oculus.graphql.oculus.fitness.mutations;

import X.C0I8;
import com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutationResponse;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class FitnessSharedDataDeleteMutationResponseImpl extends C0I8 implements FitnessSharedDataDeleteMutationResponse {

    public final class XocFitnessSharedDataDelete extends C0I8 implements FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete {

        public final class Viewer extends C0I8 implements FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer {

            public final class FitnessDeviceSharedDataRoots extends C0I8 implements FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer.FitnessDeviceSharedDataRoots {
                @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer.FitnessDeviceSharedDataRoots
                public int getCount() {
                    return this.mRawModel.optInt("count");
                }

                @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer.FitnessDeviceSharedDataRoots
                public boolean hasCount() {
                    return hasFieldValue("count");
                }

                public FitnessDeviceSharedDataRoots(JSONObject jSONObject) {
                    super(jSONObject);
                }
            }

            @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer
            public FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer.FitnessDeviceSharedDataRoots getFitnessDeviceSharedDataRoots() {
                return (FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer.FitnessDeviceSharedDataRoots) getTree("fitness_device_shared_data_roots", FitnessDeviceSharedDataRoots.class);
            }

            public Viewer(JSONObject jSONObject) {
                super(jSONObject);
            }
        }

        @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete
        public FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer getViewer() {
            return (FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete.Viewer) getTree("viewer", Viewer.class);
        }

        public XocFitnessSharedDataDelete(JSONObject jSONObject) {
            super(jSONObject);
        }
    }

    @Override // com.oculus.graphql.oculus.fitness.mutations.FitnessSharedDataDeleteMutationResponse
    public FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete getXocFitnessSharedDataDelete() {
        return (FitnessSharedDataDeleteMutationResponse.XocFitnessSharedDataDelete) getTree("xoc_fitness_shared_data_delete", XocFitnessSharedDataDelete.class);
    }

    public FitnessSharedDataDeleteMutationResponseImpl(JSONObject jSONObject) {
        super(jSONObject);
    }
}

package com.oculus.graphql.oculus.fitness.mutations;

/* loaded from: classes2.dex */
public interface FitnessSyncedDataDeleteMutationResponse {

    public interface XocFitnessSyncedDataDelete {

        public interface Viewer {

            public interface FitnessDeviceSyncedDataRoots {
                int getCount();

                boolean hasCount();
            }

            FitnessDeviceSyncedDataRoots getFitnessDeviceSyncedDataRoots();
        }

        Viewer getViewer();
    }

    XocFitnessSyncedDataDelete getXocFitnessSyncedDataDelete();
}

package com.oculus.graphql.oculus.fitness.mutations;

/* loaded from: classes2.dex */
public interface FitnessSharedDataDeleteMutationResponse {

    public interface XocFitnessSharedDataDelete {

        public interface Viewer {

            public interface FitnessDeviceSharedDataRoots {
                int getCount();

                boolean hasCount();
            }

            FitnessDeviceSharedDataRoots getFitnessDeviceSharedDataRoots();
        }

        Viewer getViewer();
    }

    XocFitnessSharedDataDelete getXocFitnessSharedDataDelete();
}

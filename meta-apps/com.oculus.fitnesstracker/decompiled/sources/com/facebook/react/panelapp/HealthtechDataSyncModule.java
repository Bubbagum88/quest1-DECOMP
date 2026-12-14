package com.facebook.react.panelapp;

import X.AbstractC11870tf;
import X.AnonymousClass000;
import X.C0QP;
import android.content.Context;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.database.datasync.FitnessDataSyncContract;
import com.oculus.fitnesstracker.healthtech.HealthtechActivitySyncConsentMutationHelper;
import com.oculus.fitnesstracker.healthtech.HealthtechActivitySyncTimeStore;
import com.oculus.fitnesstracker.healthtech.HealthtechDataDeleteWorker;
import com.oculus.fitnesstracker.healthtech.HealthtechFitnessActivityUploadWorker;
import com.oculus.threadexecutors.BackgroundThreadExecutor;

@ReactModule(name = "HealthtechDataSyncModule")
/* loaded from: classes.dex */
public final class HealthtechDataSyncModule extends AbstractC11870tf {
    public Context A00;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "HealthtechDataSyncModule";
    }

    public final /* synthetic */ void A00(Promise promise) {
        try {
            double lastSyncedDataTimestamp = new HealthtechActivitySyncTimeStore(this.A00).getLastSyncedDataTimestamp(-1L);
            WritableNativeMap A0A = AnonymousClass000.A0A();
            A0A.putDouble(FitnessDataSyncContract.DataSync.LAST_SYNCED_DATA_TIMESTAMP, lastSyncedDataTimestamp);
            promise.resolve(A0A);
        } catch (Exception e) {
            promise.reject(e);
        }
    }

    @Override // X.AbstractC11870tf
    public final boolean deleteUserDataOnly() {
        return new HealthtechActivitySyncConsentMutationHelper(this.A00).deleteUserDataOnlyMutation();
    }

    @Override // X.AbstractC11870tf
    public final void resetLastSyncTimestamp() {
        new HealthtechActivitySyncTimeStore(this.A00).resetLastSyncTimestamp();
    }

    @Override // X.AbstractC11870tf
    public final boolean revokeUserConsent() {
        return new HealthtechActivitySyncConsentMutationHelper(this.A00).revokeConsentMutation();
    }

    @Override // X.AbstractC11870tf
    public final void scheduleFitnessActivityUpload() {
        HealthtechFitnessActivityUploadWorker.schedule(this.A00);
    }

    @Override // X.AbstractC11870tf
    public final void scheduleRevokeUserConsent() {
        HealthtechDataDeleteWorker.schedule(this.A00);
    }

    @Override // X.AbstractC11870tf
    public final boolean upsertUserConsent() {
        return new HealthtechActivitySyncConsentMutationHelper(this.A00).upsertConsentMutation();
    }

    public HealthtechDataSyncModule(C0QP c0qp) {
        super(c0qp);
        this.A00 = c0qp;
    }

    @Override // X.AbstractC11870tf
    public final void getDataSyncInfos(final Promise promise) {
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0Ks
            public static final String __redex_internal_original_name = "HealthtechDataSyncModule$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00(promise);
            }
        });
    }
}

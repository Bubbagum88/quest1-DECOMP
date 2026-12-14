package com.oculus.fitnesstracker.healthtech;

import X.C001401u;
import X.C06910gm;
import X.C0H2;
import X.C0IB;
import X.C0Xo;
import X.C0Xv;
import X.C16741Pt;
import X.C1R3;
import android.content.Context;
import com.facebook.redex.IDxFCallbackShape12S0100000_1;
import com.facebook.redex.IDxFCallbackShape14S0000000_1;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.fitnesstracker.FitnessLogger;
import com.oculus.graphql.healthtech.HealthtechDeleteUserDataMutationImpl;
import com.oculus.graphql.healthtech.HealthtechUserConsentMutationImpl;
import com.oculus.graphql.oculus.calls.XOCRlHealthDeleteE2eeCaloriesDataOnlyData;
import com.oculus.graphql.oculus.calls.XOCUpsertRlHealthOculusMoveE2EeUserConsentData;
import java.util.concurrent.ExecutionException;
import org.json.JSONException;

/* loaded from: classes2.dex */
public final class HealthtechActivitySyncConsentMutationHelper {
    public static final String TAG = "HealthtechActivitySyncConsentMutationHelper";
    public final Context mContext;

    /* JADX WARN: Multi-variable type inference failed */
    private void deleteUserDataOnlyMutationHelper() {
        C001401u c001401u;
        C16741Pt fitnessManager = HealthtechSDK.getFitnessManager(this.mContext);
        if (fitnessManager.A00.A00.val$deviceConfigClient.internalGetString("healthtech_oculus:health_payer_project_name") != null) {
            C1R3 A00 = C16741Pt.A00(fitnessManager);
            long incrementAndGet = C1R3.A03.incrementAndGet();
            XOCRlHealthDeleteE2eeCaloriesDataOnlyData xOCRlHealthDeleteE2eeCaloriesDataOnlyData = new XOCRlHealthDeleteE2eeCaloriesDataOnlyData();
            C06910gm.A1J(String.valueOf(incrementAndGet), xOCRlHealthDeleteE2eeCaloriesDataOnlyData);
            xOCRlHealthDeleteE2eeCaloriesDataOnlyData.setDeviceSerial((String) A00.A02.get());
            C0IB build = new HealthtechDeleteUserDataMutationImpl.Builder().setData(xOCRlHealthDeleteE2eeCaloriesDataOnlyData).build();
            SettableFuture settableFuture = new SettableFuture();
            A00.A00.fetch(build, new IDxFCallbackShape12S0100000_1(settableFuture, 0));
            IDxFCallbackShape14S0000000_1 iDxFCallbackShape14S0000000_1 = new IDxFCallbackShape14S0000000_1(0);
            settableFuture.addListener(new C0Xv(iDxFCallbackShape14S0000000_1, settableFuture), C0Xo.INSTANCE);
            c001401u = settableFuture;
        } else {
            c001401u = C001401u.A00;
        }
        c001401u.get();
    }

    private void revokeConsentMutationHelper() {
        HealthtechSDK.getFitnessManager(this.mContext).A01().get();
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void upsertConsentMutationHelper() {
        C001401u c001401u;
        C16741Pt fitnessManager = HealthtechSDK.getFitnessManager(this.mContext);
        if (fitnessManager.A00.A00.val$deviceConfigClient.internalGetString("healthtech_oculus:health_payer_project_name") != null) {
            C1R3 A00 = C16741Pt.A00(fitnessManager);
            long incrementAndGet = C1R3.A03.incrementAndGet();
            XOCUpsertRlHealthOculusMoveE2EeUserConsentData xOCUpsertRlHealthOculusMoveE2EeUserConsentData = new XOCUpsertRlHealthOculusMoveE2EeUserConsentData();
            C06910gm.A1J(String.valueOf(incrementAndGet), xOCUpsertRlHealthOculusMoveE2EeUserConsentData);
            xOCUpsertRlHealthOculusMoveE2EeUserConsentData.setDeviceId((String) A00.A02.get());
            C0IB build = new HealthtechUserConsentMutationImpl.Builder().setData(xOCUpsertRlHealthOculusMoveE2EeUserConsentData).build();
            SettableFuture settableFuture = new SettableFuture();
            A00.A00.fetch(build, new IDxFCallbackShape12S0100000_1(settableFuture, 3));
            IDxFCallbackShape14S0000000_1 iDxFCallbackShape14S0000000_1 = new IDxFCallbackShape14S0000000_1(3);
            settableFuture.addListener(new C0Xv(iDxFCallbackShape14S0000000_1, settableFuture), C0Xo.INSTANCE);
            c001401u = settableFuture;
        } else {
            c001401u = C001401u.A00;
        }
        c001401u.get();
    }

    public HealthtechActivitySyncConsentMutationHelper(Context context) {
        this.mContext = context;
    }

    public boolean deleteUserDataOnlyMutation() {
        try {
            deleteUserDataOnlyMutationHelper();
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.healthtech_delete_user_data_success);
            return true;
        } catch (InterruptedException | NullPointerException | ExecutionException | JSONException e) {
            C0H2.A03(TAG, "Deleting data failed", e);
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.healthtech_delete_user_data_error, e);
            return false;
        }
    }

    public boolean revokeConsentMutation() {
        try {
            revokeConsentMutationHelper();
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.healthtech_delete_data_revoke_consent_success);
            return true;
        } catch (InterruptedException | NullPointerException | ExecutionException | JSONException e) {
            C0H2.A03(TAG, "Consent revoke failed", e);
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.healthtech_delete_data_revoke_consent_error, e);
            return false;
        }
    }

    public boolean upsertConsentMutation() {
        try {
            upsertConsentMutationHelper();
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.healthtech_consent_upsert_success);
            return true;
        } catch (InterruptedException | NullPointerException | ExecutionException | JSONException e) {
            C0H2.A03(TAG, "Consent upsert failed", e);
            FitnessLogger.log(this.mContext, FitnessLogger.EventType.healthtech_consent_upsert_error, e);
            return false;
        }
    }
}

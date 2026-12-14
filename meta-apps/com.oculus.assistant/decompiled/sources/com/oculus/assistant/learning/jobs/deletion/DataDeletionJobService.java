package com.oculus.assistant.learning.jobs.deletion;

import X.C02940Rv;
import X.C0LX;
import X.C0x6;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.SharedPreferences;
import android.database.SQLException;
import android.os.AsyncTask;
import com.facebook.assistant.clientplatform.keyboard.learning.util.LearningStore;
import com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger;
import com.oculus.assistant.config.AssistantDeviceSettings;
import com.oculus.assistant.learning.jobs.deletion.DataDeletionJobService;
import java.util.Arrays;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public final class DataDeletionJobService extends JobService {
    public static final String A02 = DataDeletionJobService.class.getName();
    public static final long A01 = TimeUnit.DAYS.toMillis(1);
    public static final long A00 = TimeUnit.HOURS.toMillis(2);

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        C02940Rv.A07(jobParameters, 0);
        AsyncTask.execute(new Runnable() { // from class: X.0qa
            public static final String __redex_internal_original_name = "DataDeletionJobService$onStartJob$1";

            @Override // java.lang.Runnable
            public final void run() {
                int delete;
                try {
                    DataDeletionJobService dataDeletionJobService = this;
                    SharedPreferences sharedPreferences = C05420dw.A00.A00;
                    boolean z = sharedPreferences.getBoolean("federated_learning_store_encryption", false);
                    if (C10490sM.A01()) {
                        AssistantDeviceSettings assistantDeviceSettings = AssistantDeviceSettings.INSTANCE;
                        if (!assistantDeviceSettings.isDictationFederatedLearningEnabled() || sharedPreferences.getBoolean("keyboard_dictation_federated_learning_wipe_data", false)) {
                            C10490sM.A00(z).erase(C0S9.A0K(1000L));
                        }
                        if (!assistantDeviceSettings.isKeyboardFederatedLearningEnabled() || sharedPreferences.getBoolean("smart_keyboard_federated_learning_wipe_data", false)) {
                            C10490sM.A00(z).erase(C0S9.A0K(1001L));
                        }
                        if (!sharedPreferences.getBoolean("enable_federated_analytics", false) || sharedPreferences.getBoolean("fa_system_health_wipe_data_enabled", false)) {
                            AssistantFederatedAnalyticsLogger.wipeAssistantFederatedAnalyticsData(C10490sM.A00(z));
                        }
                        InterfaceC10650su A002 = C10490sM.A00(z);
                        C02940Rv.A03(A002);
                        C02940Rv.A03(A002.cleanup());
                    }
                    if (!AssistantDeviceSettings.INSTANCE.isKeyboardFederatedLearningEnabled() || sharedPreferences.getBoolean("smart_keyboard_federated_learning_wipe_data", false)) {
                        String A0Q = C0SA.A0Q("User is opted out of FL, Deletion job deleting entire example store. Succeeded: %b", Arrays.copyOf(new Object[]{Boolean.valueOf(LearningStore.A00(dataDeletionJobService).A01(dataDeletionJobService))}, 1));
                        C0LX.A0F(DataDeletionJobService.A02, A0Q);
                        C09740po.A00.logServiceEvent(A0Q);
                        C0UZ.A00(dataDeletionJobService, "assistant_smart_keyboard_fl_recent_submit_time");
                        C0UZ.A00(dataDeletionJobService, "assistant_dictation_fl_recent_submit_time");
                        C0UZ.A00(dataDeletionJobService, "assistant_smart_compose_fl_recent_submit_time");
                        C0UZ.A01(dataDeletionJobService, "assistant_keyboard_fl_user_opted_in_setting", false);
                        dataDeletionJobService.jobFinished(jobParameters, true);
                        return;
                    }
                    LearningStore A003 = LearningStore.A00(dataDeletionJobService);
                    synchronized (A003) {
                        C0sh c0sh = A003.A00;
                        delete = c0sh.getWritableDatabase().delete(c0sh.A01, AnonymousClass002.A07("timestamp < datetime('now', '-", Integer.toString(88), " days')"), new String[0]);
                    }
                    String A0Q2 = C0SA.A0Q("Deletion job ran successfully, number of deleted rows: %d", Arrays.copyOf(C0S9.A1X(delete), 1));
                    C0LX.A0F(DataDeletionJobService.A02, A0Q2);
                    if (delete != 0) {
                        C09740po.A00.logServiceEvent(A0Q2);
                    }
                    dataDeletionJobService.jobFinished(jobParameters, true);
                } catch (SQLException e) {
                    C0LX.A0N(DataDeletionJobService.A02, "SQL error while enforcing retention policy", e);
                    C09740po.A00.logException("SQL error while enforcing retention policy", e);
                    this.jobFinished(jobParameters, true);
                } catch (Exception e2) {
                    C0LX.A0N(DataDeletionJobService.A02, "Unexpected error while enforcing retention policy", e2);
                    C09740po.A00.logException("Unexpected error while enforcing retention policy", e2);
                    this.jobFinished(jobParameters, false);
                }
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C0LX.A0F(A02, "Deletion job stopped before completion");
        C0x6.A00(this);
        return false;
    }
}

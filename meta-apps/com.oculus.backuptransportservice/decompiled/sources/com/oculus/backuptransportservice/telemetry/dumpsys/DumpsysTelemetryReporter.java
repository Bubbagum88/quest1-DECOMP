package com.oculus.backuptransportservice.telemetry.dumpsys;

import android.os.Process;
import android.os.UserManager;
import com.google.gson.Gson;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.BackupDump;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.BackupReporterResult;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.DumpsysReportSource;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.JobSchedulerDump;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.ScheduledBackupJobDumps;
import com.oculus.backuptransportservice.telemetry.events.dumpsys.DumpsysReportEvent;
import com.oculus.backuptransportservice.telemetry.events.dumpsys.DumpsysReportFailedEvent;
import java.util.concurrent.CompletableFuture;

/* loaded from: classes.dex */
public class DumpsysTelemetryReporter {
    private static final boolean DEBUG = false;
    private static final long PRIMARY_USER_ID = 0;
    private static final String TAG = "DumpsysTelemetryReporter";
    private final DumpsysParser mDumpsysParser;
    private final Gson mGson;
    private final SettingsService mSettingsService;
    private final TelemetryService mTelemetryService;
    private final UserManager mUserManager;

    public DumpsysTelemetryReporter(TelemetryService telemetryService, DumpsysParser dumpsysParser, SettingsService settingsService, Gson gson, UserManager userManager) {
        this.mTelemetryService = telemetryService;
        this.mDumpsysParser = dumpsysParser;
        this.mSettingsService = settingsService;
        this.mGson = gson;
        this.mUserManager = userManager;
    }

    public CompletableFuture<Void> reportAsync(final DumpsysReportSource dumpsysReportSource) {
        final CompletableFuture<Void> completableFuture = new CompletableFuture<>();
        new Thread(new Runnable() { // from class: com.oculus.backuptransportservice.telemetry.dumpsys.-$$Lambda$DumpsysTelemetryReporter$QBKtILE6-aqLQUc2GQZV0NU_PEM
            @Override // java.lang.Runnable
            public final void run() {
                DumpsysTelemetryReporter.this.lambda$reportAsync$0$DumpsysTelemetryReporter(dumpsysReportSource, completableFuture);
            }
        }).start();
        return completableFuture;
    }

    public /* synthetic */ void lambda$reportAsync$0$DumpsysTelemetryReporter(DumpsysReportSource dumpsysReportSource, CompletableFuture completableFuture) {
        generateReport(dumpsysReportSource);
        completableFuture.complete(null);
    }

    private void generateReport(DumpsysReportSource dumpsysReportSource) {
        try {
            if (this.mUserManager.getSerialNumberForUser(Process.myUserHandle()) != PRIMARY_USER_ID) {
                return;
            }
            BackupDump generateBackupDump = this.mDumpsysParser.generateBackupDump();
            ScheduledBackupJobDumps generateJobSchedulerDumps = this.mDumpsysParser.generateJobSchedulerDumps();
            JobSchedulerDump fullBackupJob = generateJobSchedulerDumps.getFullBackupJob();
            JobSchedulerDump kvBackupJob = generateJobSchedulerDumps.getKvBackupJob();
            int i = 1;
            BackupReporterResult.Builder withStup = BackupReporterResult.builder().withTprt(generateBackupDump.getActiveTransport()).withBkup(generateBackupDump.isBackupEnabled() ? 1 : 0).withRstr(generateBackupDump.isAutoRestoreEnabled() ? 1 : 0).withStup(generateBackupDump.isSetupComplete() ? 1 : 0);
            if (!generateBackupDump.isInitPending()) {
                i = 0;
            }
            BackupReporterResult.Builder withSrc = withStup.withInit(i).withLast_bkup_tm(generateBackupDump.getLastBackupTime()).withNxt_bkup_tm(generateBackupDump.getNextBackupTime()).withEver_bkd(generateBackupDump.getEverBackedUp()).withKvq(generateBackupDump.getPendingKvBackups()).withFullq(generateBackupDump.getPendingFullBackups()).withSrc(dumpsysReportSource.name());
            if (fullBackupJob != null) {
                withSrc.withFb_unstsfd_cnstr(fullBackupJob.getUnsatisfiedConstraints()).withFb_enq_tm(fullBackupJob.getEnqueueTime()).withFb_run_tm(fullBackupJob.getRuntime()).withFbr(fullBackupJob.getReadyState()).withFb_lst_strt(fullBackupJob.getLastStartTime()).withFb_lst_stop(fullBackupJob.getLastStopTime());
            }
            if (kvBackupJob != null) {
                withSrc.withKv_unstsfd_cnstr(kvBackupJob.getUnsatisfiedConstraints()).withKv_enq_tm(kvBackupJob.getEnqueueTime()).withKv_run_tm(kvBackupJob.getRuntime()).withKvr(kvBackupJob.getReadyState()).withKv_lst_strt(kvBackupJob.getLastStartTime()).withKv_lst_stop(kvBackupJob.getLastStopTime());
            }
            this.mTelemetryService.logEvent(new DumpsysReportEvent().builder().result(this.mGson.toJson(withSrc.build())).build());
            if (dumpsysReportSource == DumpsysReportSource.PERIODIC) {
                this.mSettingsService.saveLastPeriodicDumpTime();
            }
        } catch (Exception e) {
            this.mTelemetryService.logEvent(new DumpsysReportFailedEvent().builder().error(e.getMessage()).build());
        }
    }
}

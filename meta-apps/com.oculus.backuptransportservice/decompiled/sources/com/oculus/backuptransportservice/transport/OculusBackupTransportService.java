package com.oculus.backuptransportservice.transport;

import android.app.Service;
import android.content.Intent;
import android.os.IBinder;
import android.util.Log;
import com.oculus.backuptransportservice.BackupTransportServiceRootComponent;
import com.oculus.backuptransportservice.ContextModule;
import com.oculus.backuptransportservice.DaggerBackupTransportServiceRootComponent;
import com.oculus.backuptransportservice.plugins.common.PathNames;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.dumpsys.model.DumpsysReportSource;
import java.io.File;
import java.nio.file.Files;
import java.nio.file.LinkOption;
import java.nio.file.Path;
import java.nio.file.Paths;

/* loaded from: classes.dex */
public class OculusBackupTransportService extends Service {
    private static final String EXTRA_TRANSPORT_REGISTRATION = "android.app.backup.extra.TRANSPORT_REGISTRATION";
    private static final String TAG = "OculusBackupTransportSe";
    private OculusBackupTransport mBackupTransport;
    private SettingsService mSettingsService;

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        clearCachedFiles();
        BackupTransportServiceRootComponent build = DaggerBackupTransportServiceRootComponent.builder().contextModule(new ContextModule(this)).build();
        this.mBackupTransport = build.getOculusBackupTransport();
        this.mSettingsService = build.getSettingsService();
    }

    private void clearCachedFiles() {
        try {
            File filesDir = getFilesDir();
            if (filesDir == null || !filesDir.exists()) {
                return;
            }
            Path path = Paths.get(filesDir.toPath().toAbsolutePath().toString(), PathNames.BACKUPS_PATH);
            if (path != null && Files.exists(path, new LinkOption[0])) {
                deleteContents(path.toFile());
            }
            Path path2 = Paths.get(filesDir.toPath().toAbsolutePath().toString(), PathNames.RESTORE_PATH);
            if (path2 == null || !Files.exists(path2, new LinkOption[0])) {
                return;
            }
            deleteContents(path2.toFile());
        } catch (Exception e) {
            Log.e(TAG, "Error while clearing cached files", e);
        }
    }

    private void deleteContents(File file) {
        File[] listFiles = file.listFiles();
        if (listFiles != null) {
            for (File file2 : listFiles) {
                if (file2.isDirectory()) {
                    deleteContents(file2);
                }
                file2.delete();
            }
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        if (this.mBackupTransport == null) {
            throw new IllegalStateException("No transport is configured");
        }
        if (intent.getBooleanExtra(EXTRA_TRANSPORT_REGISTRATION, false)) {
            this.mBackupTransport.logRegistrationTimeEvents();
            this.mBackupTransport.logPeriodicEvents(DumpsysReportSource.BOOT);
        } else if (!this.mSettingsService.isLastPeriodicDumpLessThanOneDayOld()) {
            this.mBackupTransport.logPeriodicEvents(DumpsysReportSource.PERIODIC);
        }
        return this.mBackupTransport.getBinder();
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        this.mBackupTransport = null;
    }
}

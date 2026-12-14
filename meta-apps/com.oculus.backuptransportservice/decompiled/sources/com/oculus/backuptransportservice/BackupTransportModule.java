package com.oculus.backuptransportservice;

import android.app.backup.IBackupManager;
import android.content.Context;
import android.os.Build;
import android.os.IBinder;
import android.os.ServiceManager;
import android.os.UserManager;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.google.gson.Gson;
import com.oculus.backuptransportservice.crypto.PinManager;
import com.oculus.backuptransportservice.plugins.backup.BackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.oculus.OculusStorageBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.oculus.OculusStorageFullBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.oculus.OculusStorageKvBackupPlugin;
import com.oculus.backuptransportservice.plugins.proxy.AuthServerProxy;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusAuthServerProxy;
import com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin;
import com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin;
import com.oculus.backuptransportservice.plugins.restore.RestorePlugin;
import com.oculus.backuptransportservice.plugins.restore.oculus.OculusStorageFullRestorePlugin;
import com.oculus.backuptransportservice.plugins.restore.oculus.OculusStorageKvRestorePlugin;
import com.oculus.backuptransportservice.plugins.restore.oculus.OculusStorageRestorePlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpHelper;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysParser;
import com.oculus.backuptransportservice.telemetry.dumpsys.DumpsysTelemetryReporter;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrFocusManager;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class BackupTransportModule {

    public interface BackupTransportBindsModule {
        FullBackupPlugin fullBackupPlugin(OculusStorageFullBackupPlugin oculusStorageFullBackupPlugin);

        KvBackupPlugin kvBackupPlugin(OculusStorageKvBackupPlugin oculusStorageKvBackupPlugin);

        AuthServerProxy oculusAuthServerProxy(OculusAuthServerProxy oculusAuthServerProxy);

        BackupPlugin oculusStorageBackupPlugin(OculusStorageBackupPlugin oculusStorageBackupPlugin);

        FullRestorePlugin oculusStorageFullRestorePlugin(OculusStorageFullRestorePlugin oculusStorageFullRestorePlugin);

        KvRestorePlugin oculusStorageKvRestorePlugin(OculusStorageKvRestorePlugin oculusStorageKvRestorePlugin);

        RestorePlugin oculusStorageRestorePlugin(OculusStorageRestorePlugin oculusStorageRestorePlugin);
    }

    public PinManager pinManager(Context context, TelemetryService telemetryService, SettingsService settingsService) {
        return new PinManager(context, telemetryService, settingsService);
    }

    public DumpsysTelemetryReporter dumpsysTelemetryReporter(TelemetryService telemetryService, DumpsysParser dumpsysParser, SettingsService settingsService, Gson gson, UserManager userManager) {
        return new DumpsysTelemetryReporter(telemetryService, dumpsysParser, settingsService, gson, userManager);
    }

    public DumpsysParser dumpsysParser(IBackupManager iBackupManager, DumpHelper dumpHelper) {
        return new DumpsysParser(iBackupManager, dumpHelper);
    }

    public DumpHelper dumpHelper(Context context, IBinder iBinder, IBinder iBinder2) {
        return new DumpHelper(context, iBinder, iBinder2);
    }

    public IBackupManager iBackupManager() {
        return IBackupManager.Stub.asInterface(ServiceManager.getService("backup"));
    }

    public UserManager userManager(Context context) {
        return (UserManager) context.getSystemService("user");
    }

    public IBinder backupManagerBinder() {
        return ServiceManager.getService("backup");
    }

    public IBinder jobSchedulerBinder() {
        return ServiceManager.getService("jobscheduler");
    }

    public PreferencesManager preferencesManager() {
        return new PreferencesManager();
    }

    public OkHttpClient okHttpClient() {
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.connectTimeout(1L, TimeUnit.MINUTES);
        builder.readTimeout(2L, TimeUnit.MINUTES);
        builder.writeTimeout(2L, TimeUnit.MINUTES);
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        return builder.build();
    }

    public Gson gson() {
        return new Gson();
    }

    public VrFocusManager vrFocusManager() {
        return new VrFocusManager();
    }
}

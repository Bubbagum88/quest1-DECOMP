package com.oculus.backuptransportservice.transport;

import android.app.backup.IBackupManager;
import android.app.backup.IBackupObserver;
import android.content.Context;
import android.os.RemoteException;
import android.util.Log;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.meta.BackupManagerNotAvailableEvent;

/* loaded from: classes.dex */
public class BackupTransportInitializer {
    private static final String TAG = "BackupTransportInitializer";
    public static final String[] TRANSPORTS = {OculusBackupTransport.TRANSPORT_ID};
    private final IBackupManager mBackupManager;
    private final Context mContext;
    private final SettingsService mSettingsService;
    private final TelemetryService mTelemetryService;

    public BackupTransportInitializer(IBackupManager iBackupManager, SettingsService settingsService, Context context, TelemetryService telemetryService) {
        this.mBackupManager = iBackupManager;
        this.mSettingsService = settingsService;
        this.mContext = context;
        this.mTelemetryService = telemetryService;
    }

    public void initialize() {
        try {
            if (!this.mBackupManager.isBackupEnabledForUser(this.mContext.getUserId()) || this.mSettingsService.isTransportInitialized()) {
                return;
            }
            this.mBackupManager.initializeTransportsForUser(this.mContext.getUserId(), TRANSPORTS, (IBackupObserver) null);
            this.mSettingsService.setTransportInitialized(true);
        } catch (RemoteException e) {
            Log.e(TAG, "Error while trying to initialize backup transport", e);
            this.mTelemetryService.logEvent(new BackupManagerNotAvailableEvent().builder().error(e.getMessage()).build());
        }
    }
}

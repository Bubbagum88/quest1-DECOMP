package com.oculus.backuptransportservice.transport.backup.kv;

import android.app.backup.BackupDataInput;
import android.content.pm.PackageInfo;
import android.os.ParcelFileDescriptor;
import android.util.Base64;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin;
import com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.Event;
import com.oculus.backuptransportservice.telemetry.events.FailedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import java.io.IOException;
import java.io.OutputStream;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class KvBackupCoordinator {
    static final int FLAG_DATA_NOT_CHANGED = 8;
    private static final String TAG = "KvBackupCoordinator";
    private final FullBackupPlugin mFullBackupPlugin;
    private final InputFactory mInputFactory;
    private final KvBackupPlugin mKvBackupPlugin;
    private KvBackupState mKvBackupState;
    private final TelemetryService mTelemetryService;

    private static boolean incrementalBackupRequestedButNoExistingDataAvailable(boolean z, boolean z2) {
        return z && !z2;
    }

    private static boolean nonIncrementalBackupRequestedAndExistingDataAvailable(boolean z, boolean z2) {
        return z && z2;
    }

    public KvBackupCoordinator(KvBackupPlugin kvBackupPlugin, FullBackupPlugin fullBackupPlugin, InputFactory inputFactory, TelemetryService telemetryService) {
        this.mKvBackupPlugin = kvBackupPlugin;
        this.mFullBackupPlugin = fullBackupPlugin;
        this.mInputFactory = inputFactory;
        this.mTelemetryService = telemetryService;
    }

    public Long getQuota() {
        return Long.valueOf(this.mKvBackupPlugin.getQuota());
    }

    public void clearBackupData(PackageInfo packageInfo) throws IOException {
        this.mKvBackupPlugin.clearBackupData(packageInfo);
        this.mFullBackupPlugin.clearBackupData(packageInfo);
    }

    public int performBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor, int i) {
        this.mTelemetryService.logEvent(new BackupStartedEvent().builder().packageName(packageInfo.packageName).backupType(BackupType.kv).build());
        if (this.mKvBackupState != null) {
            String str = "Backup state is non empty while backing up package " + packageInfo.packageName;
            Log.w(TAG, str);
            this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error(str).packageName(packageInfo.packageName).backupType(BackupType.kv).build());
            return -1000;
        }
        boolean z = (i & 8) != 0;
        boolean z2 = (i & 2) != 0;
        boolean z3 = (i & 4) != 0;
        if (z) {
            this.mTelemetryService.logEvent(new BackupFinishedEvent().builder().packageName(packageInfo.packageName).backupType(BackupType.kv).build());
            return 0;
        }
        try {
            boolean hasDataForPackage = this.mKvBackupPlugin.hasDataForPackage(packageInfo);
            if (incrementalBackupRequestedButNoExistingDataAvailable(z2, hasDataForPackage)) {
                return -1006;
            }
            if (nonIncrementalBackupRequestedAndExistingDataAvailable(z3, hasDataForPackage)) {
                try {
                    clearBackupData(packageInfo);
                } catch (IOException e) {
                    Log.w(TAG, "Error while clearing backup data for: " + packageInfo.packageName, e);
                    this.mTelemetryService.logEvent(new BackupFailedEvent().builder().error(e.getMessage()).packageName(packageInfo.packageName).backupType(BackupType.kv).build());
                }
            }
            this.mKvBackupState = new KvBackupState(packageInfo);
            try {
                return performKvBackup(packageInfo, parcelFileDescriptor);
            } catch (IOException e2) {
                this.backupError(-1000, "Error while performing kv backup for: " + packageInfo.packageName, e2);
                return -1000;
            }
        } catch (IOException e3) {
            backupError(-1000, "Error while checking for existing data for package: " + packageInfo.packageName, e3);
            return -1000;
        }
    }

    private int performKvBackup(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor) throws IOException {
        for (KvOperation kvOperation : parseBackupStream(packageInfo, parcelFileDescriptor)) {
            try {
                backupKvEntry(packageInfo, kvOperation);
            } catch (IOException e) {
                backupError(-1000, "Unable to backup key: " + kvOperation.getKey() + " for package: " + packageInfo.packageName, e);
                return -1000;
            }
        }
        return 0;
    }

    private void backupKvEntry(PackageInfo packageInfo, KvOperation kvOperation) throws IOException {
        if (kvOperation.getValue() == null) {
            this.mKvBackupPlugin.deleteKvEntry(packageInfo, kvOperation);
            return;
        }
        OutputStream outputStreamFor = this.mKvBackupPlugin.getOutputStreamFor(packageInfo, kvOperation);
        if (outputStreamFor != null) {
            try {
                outputStreamFor.write(kvOperation.getValue());
                outputStreamFor.flush();
            } catch (Throwable th) {
                try {
                    throw th;
                } catch (Throwable th2) {
                    if (outputStreamFor != null) {
                        try {
                            outputStreamFor.close();
                        } catch (Throwable th3) {
                            th.addSuppressed(th3);
                        }
                    }
                    throw th2;
                }
            }
        }
        if (outputStreamFor != null) {
            outputStreamFor.close();
        }
    }

    private List<KvOperation> parseBackupStream(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor) throws IOException {
        int readEntityData;
        ArrayList arrayList = new ArrayList();
        BackupDataInput createBackupDataInput = this.mInputFactory.createBackupDataInput(parcelFileDescriptor);
        while (createBackupDataInput.readNextHeader()) {
            String key = createBackupDataInput.getKey();
            String str = new String(Base64.encode(key.getBytes(), 10));
            int dataSize = createBackupDataInput.getDataSize();
            byte[] bArr = null;
            if (dataSize >= 0 && (readEntityData = createBackupDataInput.readEntityData((bArr = new byte[dataSize]), 0, dataSize)) != dataSize) {
                Log.w(TAG, "Expecting " + dataSize + " bytes but was able to read only " + readEntityData + " bytes");
            }
            arrayList.add(new KvOperation(key, str, bArr));
        }
        return arrayList;
    }

    public int finishBackup() {
        String str;
        try {
            str = "UNKNOWN";
            if (this.mKvBackupState != null) {
                this.mKvBackupPlugin.packageFinished(this.mKvBackupState.getPackageInfo());
            }
            TelemetryService telemetryService = this.mTelemetryService;
            Event.Builder builder = new BackupFinishedEvent().builder();
            if (this.mKvBackupState != null && this.mKvBackupState.getPackageInfo() != null) {
                str = this.mKvBackupState.getPackageInfo().packageName;
            }
            telemetryService.logEvent(builder.packageName(str).backupType(BackupType.kv).build());
            return 0;
        } catch (TransportFailedException | IOException e) {
            StringBuilder sb = new StringBuilder();
            sb.append("Transport Error while finishing backup for package: ");
            sb.append(this.mKvBackupState.getPackageInfo() != null ? this.mKvBackupState.getPackageInfo().packageName : "UNKNOWN");
            backupError(-1000, sb.toString(), e);
            return -1000;
        } finally {
            this.mKvBackupState = null;
        }
    }

    public boolean hasState() {
        return this.mKvBackupState != null;
    }

    public long getAvailableSpace() {
        return this.mKvBackupPlugin.getAvailableSpace();
    }

    private int backupError(int i, String str, Exception exc) {
        if (exc != null) {
            Log.e(TAG, str, exc);
            TelemetryService telemetryService = this.mTelemetryService;
            FailedEvent.Builder error = new BackupFailedEvent().builder().error(exc.getMessage());
            KvBackupState kvBackupState = this.mKvBackupState;
            telemetryService.logEvent(error.packageName(kvBackupState != null ? kvBackupState.getPackageInfo().packageName : "UNKNOWN").backupType(BackupType.kv).build());
        } else {
            Log.w(TAG, str);
            TelemetryService telemetryService2 = this.mTelemetryService;
            FailedEvent.Builder error2 = new BackupFailedEvent().builder().error(str);
            KvBackupState kvBackupState2 = this.mKvBackupState;
            telemetryService2.logEvent(error2.packageName(kvBackupState2 != null ? kvBackupState2.getPackageInfo().packageName : "UNKNOWN").backupType(BackupType.kv).build());
        }
        this.mKvBackupState = null;
        return i;
    }
}

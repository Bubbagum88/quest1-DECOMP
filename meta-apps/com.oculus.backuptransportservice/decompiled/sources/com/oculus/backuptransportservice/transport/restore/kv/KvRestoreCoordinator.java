package com.oculus.backuptransportservice.transport.restore.kv;

import android.app.backup.BackupDataOutput;
import android.content.pm.PackageInfo;
import android.os.FileUtils;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.common.ByteArrayUtils;
import com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreDataCheckFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreDataCheckFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreDataCheckStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.restore.RestoreType;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import com.oculus.backuptransportservice.transport.restore.OutputFactory;
import java.io.BufferedInputStream;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class KvRestoreCoordinator {
    private static final String TAG = "KvRestoreCoordinator";
    private final ByteArrayUtils mByteArrayUtils;
    private final InputFactory mInputFactory;
    private final KvRestorePlugin mKvRestorePlugin;
    private KvRestoreState mKvRestoreState;
    private final OutputFactory mOutputFactory;
    private final TelemetryService mTelemetryService;

    public KvRestoreCoordinator(KvRestorePlugin kvRestorePlugin, OutputFactory outputFactory, InputFactory inputFactory, ByteArrayUtils byteArrayUtils, TelemetryService telemetryService) {
        this.mKvRestorePlugin = kvRestorePlugin;
        this.mOutputFactory = outputFactory;
        this.mInputFactory = inputFactory;
        this.mByteArrayUtils = byteArrayUtils;
        this.mTelemetryService = telemetryService;
    }

    public boolean hasDataForPackage(Long l, PackageInfo packageInfo) {
        this.mTelemetryService.logEvent(new RestoreDataCheckStartedEvent().builder().packageName(packageInfo.packageName).restoreType(RestoreType.kv).build());
        try {
            boolean hasDataForPackage = this.mKvRestorePlugin.hasDataForPackage(l, packageInfo);
            this.mTelemetryService.logEvent(new RestoreDataCheckFinishedEvent().builder().packageName(packageInfo.packageName).restoreType(RestoreType.kv).result(String.valueOf(hasDataForPackage)).build());
            return hasDataForPackage;
        } catch (TransportFailedException e) {
            Log.e(TAG, "TransportError while fetching Data for package", e);
            this.mTelemetryService.logEvent(new RestoreDataCheckFailedEvent().builder().error(e.getMessage()).packageName(packageInfo.packageName).restoreType(RestoreType.kv).result(String.valueOf(false)).build());
            return false;
        }
    }

    public void initializeState(Long l, PackageInfo packageInfo) {
        this.mKvRestoreState = new KvRestoreState(l, packageInfo);
        this.mTelemetryService.logEvent(new RestoreStartedEvent().builder().packageName(packageInfo.packageName).restoreType(RestoreType.kv).build());
    }

    public int getRestoreData(ParcelFileDescriptor parcelFileDescriptor) {
        KvRestoreState kvRestoreState = this.mKvRestoreState;
        if (kvRestoreState == null) {
            Log.w(TAG, "No KV Restore state is present in getRestoreData");
            this.mTelemetryService.logEvent(new RestoreFailedEvent().builder().error("No KV Restore state is present in getRestoreData").packageName("UNKNOWN").restoreType(RestoreType.kv).build());
            return -1000;
        }
        try {
            List<Base64KeyHolder> sortedKeys = getSortedKeys(kvRestoreState.getToken(), this.mKvRestoreState.getPackageInfo());
            if (sortedKeys != null && !sortedKeys.isEmpty()) {
                BackupDataOutput backupDataOutput = this.mOutputFactory.getBackupDataOutput(parcelFileDescriptor);
                Iterator<Base64KeyHolder> it = sortedKeys.iterator();
                while (it.hasNext()) {
                    readAndWriteValue(it.next(), backupDataOutput);
                }
                this.mTelemetryService.logEvent(new RestoreFinishedEvent().builder().packageName(this.mKvRestoreState.getPackageInfo().packageName).restoreType(RestoreType.kv).build());
                return 0;
            }
            String str = "No keys for package: " + this.mKvRestoreState.getPackageInfo().packageName + " are available while performing KV restore";
            Log.w(TAG, str);
            this.mTelemetryService.logEvent(new RestoreFailedEvent().builder().error(str).packageName(this.mKvRestoreState.getPackageInfo().packageName).restoreType(RestoreType.kv).build());
            return -1000;
        } catch (IOException e) {
            String str2 = "Error while trying to read the KV records for package: " + this.mKvRestoreState.getPackageInfo().packageName;
            Log.e(TAG, str2, e);
            this.mTelemetryService.logEvent(new RestoreFailedEvent().builder().error(str2 + " " + e.getMessage()).packageName(this.mKvRestoreState.getPackageInfo().packageName).restoreType(RestoreType.kv).build());
            return -1000;
        } finally {
            this.mKvRestoreState = null;
            FileUtils.closeQuietly(parcelFileDescriptor);
        }
    }

    private void readAndWriteValue(Base64KeyHolder base64KeyHolder, BackupDataOutput backupDataOutput) throws IOException {
        BufferedInputStream createBufferedInputStream = this.mInputFactory.createBufferedInputStream(this.mKvRestorePlugin.getInputStreamForKey(this.mKvRestoreState.getToken(), this.mKvRestoreState.getPackageInfo(), base64KeyHolder.getBase64Key()));
        try {
            byte[] readByteArrayFrom = this.mByteArrayUtils.readByteArrayFrom(createBufferedInputStream, this.mKvRestorePlugin.getQuota());
            backupDataOutput.writeEntityHeader(base64KeyHolder.getDecodedKey(), readByteArrayFrom.length);
            backupDataOutput.writeEntityData(readByteArrayFrom, readByteArrayFrom.length);
            if (createBufferedInputStream != null) {
                createBufferedInputStream.close();
            }
        } catch (Throwable th) {
            try {
                throw th;
            } catch (Throwable th2) {
                if (createBufferedInputStream != null) {
                    try {
                        createBufferedInputStream.close();
                    } catch (Throwable th3) {
                        th.addSuppressed(th3);
                    }
                }
                throw th2;
            }
        }
    }

    private List<Base64KeyHolder> getSortedKeys(Long l, PackageInfo packageInfo) throws IOException {
        List<String> listKeys = this.mKvRestorePlugin.listKeys(l, packageInfo);
        if (listKeys == null || listKeys.isEmpty()) {
            return Collections.EMPTY_LIST;
        }
        final ArrayList arrayList = new ArrayList();
        listKeys.forEach(new Consumer() { // from class: com.oculus.backuptransportservice.transport.restore.kv.-$$Lambda$KvRestoreCoordinator$Yx5TQc3ovcCvh9kcpimzgPPHrHs
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                arrayList.add(new Base64KeyHolder((String) obj));
            }
        });
        arrayList.sort(null);
        return arrayList;
    }
}

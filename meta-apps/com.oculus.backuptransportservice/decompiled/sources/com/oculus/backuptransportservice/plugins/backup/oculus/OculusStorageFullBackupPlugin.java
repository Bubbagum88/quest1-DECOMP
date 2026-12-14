package com.oculus.backuptransportservice.plugins.backup.oculus;

import android.content.pm.PackageInfo;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin;
import com.oculus.backuptransportservice.plugins.common.AppQuotas;
import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupType;
import com.oculus.backuptransportservice.telemetry.events.backup.BackupUploadSkippedEvent;
import com.oculus.backuptransportservice.transport.backup.full.FullBackupOutputStream;
import java.io.File;
import java.io.IOException;
import java.nio.file.Path;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Base64;
import java.util.HashMap;

/* loaded from: classes.dex */
public class OculusStorageFullBackupPlugin implements FullBackupPlugin {
    public static final String BACKUP_TYPE_FULL = "full";
    private static final boolean DEBUG = false;
    private static final String TAG = "OculusStorageFullBackupPlugin";
    private HashMap<String, MessageDigest> mDigestMap = new HashMap<>();
    private final LocalStorage mLocalStorage;
    private final OculusStorageServerProxy mOculusStorageServerProxy;
    private final SettingsService mSettingsService;
    private final TelemetryService mTelemetryService;
    private final ZipUtils mZipUtils;

    public OculusStorageFullBackupPlugin(LocalStorage localStorage, ZipUtils zipUtils, OculusStorageServerProxy oculusStorageServerProxy, SettingsService settingsService, TelemetryService telemetryService) {
        this.mLocalStorage = localStorage;
        this.mZipUtils = zipUtils;
        this.mOculusStorageServerProxy = oculusStorageServerProxy;
        this.mSettingsService = settingsService;
        this.mTelemetryService = telemetryService;
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin
    public long getQuota() {
        return AppQuotas.getFullBackupQuota();
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin
    public long getAvailableSpace() {
        return this.mLocalStorage.getAvailableSpace();
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin
    public FullBackupOutputStream getOutputStream(PackageInfo packageInfo) throws IOException {
        Path packageZipFilePath = getPackageZipFilePath(packageInfo);
        if (packageZipFilePath == null) {
            return null;
        }
        File file = packageZipFilePath.toFile();
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            this.mDigestMap.put(packageInfo.packageName, messageDigest);
            return new FullBackupOutputStream(packageInfo, file, this.mZipUtils, messageDigest);
        } catch (NoSuchAlgorithmException e) {
            Log.e(TAG, "Could not get MD5 digest. This is never expected", e);
            return new FullBackupOutputStream(packageInfo, file, this.mZipUtils);
        }
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin
    public void clearBackupData(PackageInfo packageInfo) throws IOException {
        Path packageZipFilePath = getPackageZipFilePath(packageInfo);
        if (packageZipFilePath != null) {
            this.mLocalStorage.deleteFile(packageZipFilePath);
        }
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.FullBackupPlugin
    public void packageFinished(PackageInfo packageInfo) throws IOException, TransportFailedException {
        Path path;
        try {
            path = getPackageDir(packageInfo);
            try {
                Path packageZipFilePath = getPackageZipFilePath(packageInfo);
                String digestToB64 = digestToB64(this.mDigestMap.get(packageInfo.packageName));
                if (this.mSettingsService.doesPackageChecksumMatch(packageInfo, digestToB64) && this.mSettingsService.isLastBackupLessThanOneWeekOld(packageInfo)) {
                    this.mTelemetryService.logEvent(new BackupUploadSkippedEvent().builder().packageName(packageInfo.packageName).backupType(BackupType.full).result("checksums matched").build());
                    this.mLocalStorage.deleteFileIfExists(packageZipFilePath);
                    this.mLocalStorage.deleteDirectory(path);
                    this.mOculusStorageServerProxy.clear();
                    return;
                }
                this.mOculusStorageServerProxy.backup(packageZipFilePath.toFile(), packageInfo.packageName, packageZipFilePath.toFile().getName(), "full", packageInfo.versionCode);
                this.mSettingsService.rememberPackageChecksum(packageInfo, digestToB64);
                this.mSettingsService.savePackageBackupTime(packageInfo);
                this.mLocalStorage.deleteFileIfExists(packageZipFilePath);
                this.mLocalStorage.deleteDirectory(path);
                this.mOculusStorageServerProxy.clear();
            } catch (Throwable th) {
                th = th;
                this.mLocalStorage.deleteFileIfExists(null);
                this.mLocalStorage.deleteDirectory(path);
                this.mOculusStorageServerProxy.clear();
                throw th;
            }
        } catch (Throwable th2) {
            th = th2;
            path = null;
        }
    }

    private Path getPackageZipFilePath(PackageInfo packageInfo) throws IOException {
        return this.mLocalStorage.createOrGetFile(getPackageDir(packageInfo).toAbsolutePath().toString(), packageInfo.packageName + ".zip");
    }

    private Path getPackageDir(PackageInfo packageInfo) throws IOException {
        LocalStorage localStorage = this.mLocalStorage;
        return localStorage.createOrGetDirectory(localStorage.getCurrentZipBackupDirectory().toAbsolutePath().toString(), packageInfo.packageName);
    }

    private String digestToB64(MessageDigest messageDigest) {
        return messageDigest == null ? "" : Base64.getEncoder().encodeToString(messageDigest.digest());
    }
}

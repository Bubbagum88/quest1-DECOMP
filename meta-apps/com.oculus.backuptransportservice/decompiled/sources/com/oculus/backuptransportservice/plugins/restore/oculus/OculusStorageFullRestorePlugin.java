package com.oculus.backuptransportservice.plugins.restore.oculus;

import android.content.pm.PackageInfo;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.common.AppQuotas;
import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import java.io.IOException;
import java.io.InputStream;
import java.nio.file.Path;

/* loaded from: classes.dex */
public class OculusStorageFullRestorePlugin implements FullRestorePlugin {
    public static final String BACKUP_TYPE_FULL = "full";
    private static final boolean DEBUG = false;
    private static final String TAG = "OculusStorageFullRestor";
    private final InputFactory mInputFactory;
    private final LocalStorage mLocalStorage;
    private final OculusStorageServerProxy mOculusStorageServerProxy;
    private final ZipUtils mZipUtils;

    public OculusStorageFullRestorePlugin(LocalStorage localStorage, InputFactory inputFactory, ZipUtils zipUtils, OculusStorageServerProxy oculusStorageServerProxy) {
        this.mLocalStorage = localStorage;
        this.mInputFactory = inputFactory;
        this.mZipUtils = zipUtils;
        this.mOculusStorageServerProxy = oculusStorageServerProxy;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin
    public long getQuota() {
        return AppQuotas.getFullBackupQuota();
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin
    public boolean hasDataForPackage(Long l, PackageInfo packageInfo) throws TransportFailedException {
        boolean z;
        Path path = null;
        try {
            try {
                path = getZipFile(l, packageInfo);
                Path zipDirectory = getZipDirectory(l, packageInfo);
                if (this.mOculusStorageServerProxy.restore(path.toFile(), packageInfo.packageName, packageInfo.packageName + ".zip", "full", packageInfo.versionCode)) {
                    this.mZipUtils.unzip(path.toFile(), zipDirectory.toFile());
                    z = true;
                } else {
                    z = DEBUG;
                }
                return z;
            } catch (IOException e) {
                throw new TransportFailedException("Error while processing full zip file for package: " + packageInfo.packageName + " " + e.getMessage(), e);
            }
        } finally {
            this.mLocalStorage.deleteFileIfExists(path);
        }
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin
    public InputStream getInputStreamForPackage(Long l, PackageInfo packageInfo) throws IOException {
        Path zipDirectory = getZipDirectory(l, packageInfo);
        if (zipDirectory == null || packageInfo == null) {
            return null;
        }
        return this.mLocalStorage.getInputStream(zipDirectory.toAbsolutePath().toString(), packageInfo.packageName);
    }

    private Path getZipFile(Long l, PackageInfo packageInfo) throws TransportFailedException {
        try {
            Path zipDirectory = getZipDirectory(l, packageInfo);
            return this.mLocalStorage.createOrGetFile(zipDirectory.toAbsolutePath().toString(), packageInfo.packageName + ".zip");
        } catch (IOException e) {
            Log.e(TAG, "Error while getting zip file for package: " + packageInfo.packageName, e);
            throw new TransportFailedException("Couldn't get zipfile for package: " + packageInfo.packageName + " " + e.getMessage(), e);
        }
    }

    private Path getZipDirectory(Long l, PackageInfo packageInfo) throws IOException {
        LocalStorage localStorage = this.mLocalStorage;
        return localStorage.createOrGetDirectory(localStorage.getZipRestoreDirectory(l).toAbsolutePath().toString(), packageInfo.packageName);
    }
}

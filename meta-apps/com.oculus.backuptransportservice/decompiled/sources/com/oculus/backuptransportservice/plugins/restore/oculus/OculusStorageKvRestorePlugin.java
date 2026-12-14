package com.oculus.backuptransportservice.plugins.restore.oculus;

import android.content.pm.PackageInfo;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.common.AppQuotas;
import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusStorageServerProxy;
import com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import java.io.IOException;
import java.io.InputStream;
import java.nio.file.Path;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class OculusStorageKvRestorePlugin implements KvRestorePlugin {
    private static final String BACKUP_TYPE_KEY_VALUE = "key_value";
    private static final Boolean DEBUG = false;
    private static final String PM_PACKAGE_NAME = "@pm@";
    private static final String TAG = "OculusStorageKvRestoreP";
    private final LocalStorage mLocalStorage;
    private final OculusStorageServerProxy mOculusStorageServerProxy;
    private final ZipUtils mZipUtils;

    public OculusStorageKvRestorePlugin(LocalStorage localStorage, OculusStorageServerProxy oculusStorageServerProxy, ZipUtils zipUtils) {
        this.mLocalStorage = localStorage;
        this.mOculusStorageServerProxy = oculusStorageServerProxy;
        this.mZipUtils = zipUtils;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public long getQuota() {
        return AppQuotas.getKvBackupQuota();
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public boolean hasDataForPackage(Long l, PackageInfo packageInfo) throws TransportFailedException {
        boolean z = false;
        if (packageInfo == null || !"@pm@".equals(packageInfo.packageName)) {
            return false;
        }
        Path path = null;
        try {
            try {
                path = getZipFile(l, packageInfo);
                Path zipDirectory = getZipDirectory(l, packageInfo);
                if (DEBUG.booleanValue()) {
                    Log.d(TAG, "hasDataForPackage: zip file = " + path + " zip directory = " + zipDirectory);
                }
                if (this.mOculusStorageServerProxy.restore(path.toFile(), packageInfo.packageName, packageInfo.packageName + ".zip", "key_value", packageInfo.versionCode)) {
                    this.mZipUtils.unzip(path.toFile(), zipDirectory.toFile());
                    List<String> listFiles = this.mLocalStorage.listFiles(zipDirectory);
                    if (DEBUG.booleanValue()) {
                        Log.d(TAG, "hasDataForPackage: direct children = " + listFiles);
                    }
                    if (listFiles != null) {
                        if (!listFiles.isEmpty()) {
                            z = true;
                        }
                    }
                }
                return z;
            } catch (IOException e) {
                throw new TransportFailedException("Error while processing KV zip file for package: " + packageInfo.packageName + " " + e.getMessage(), e);
            }
        } finally {
            this.mLocalStorage.deleteFileIfExists(path);
        }
    }

    private Path getZipDirectory(Long l, PackageInfo packageInfo) throws IOException {
        LocalStorage localStorage = this.mLocalStorage;
        return localStorage.createOrGetDirectory(localStorage.getZipRestoreDirectory(l).toAbsolutePath().toString(), packageInfo.packageName);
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

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public List<String> listKeys(Long l, PackageInfo packageInfo) throws IOException {
        Path zipDirectory = getZipDirectory(l, packageInfo);
        if (zipDirectory != null) {
            return this.mLocalStorage.listFiles(zipDirectory);
        }
        return Collections.EMPTY_LIST;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public InputStream getInputStreamForKey(Long l, PackageInfo packageInfo, String str) throws IOException {
        Path zipDirectory = getZipDirectory(l, packageInfo);
        if (zipDirectory == null || str == null) {
            return null;
        }
        return this.mLocalStorage.getInputStream(zipDirectory.toAbsolutePath().toString(), str);
    }
}

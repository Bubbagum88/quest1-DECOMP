package com.oculus.backuptransportservice.plugins.restore.local;

import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.common.AppQuotas;
import com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import java.io.IOException;
import java.io.InputStream;
import java.nio.file.Path;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class LocalStorageKvRestorePlugin implements KvRestorePlugin {
    private final LocalStorage mLocalStorage;

    public LocalStorageKvRestorePlugin(LocalStorage localStorage) {
        this.mLocalStorage = localStorage;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public long getQuota() {
        return AppQuotas.getKvBackupQuota();
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public boolean hasDataForPackage(Long l, PackageInfo packageInfo) throws TransportFailedException {
        try {
            if (getPackageDirectory(packageInfo, l) == null) {
                return false;
            }
            return !this.mLocalStorage.listFiles(r1).isEmpty();
        } catch (IOException e) {
            throw new TransportFailedException("Error on hasDataForPackage", e);
        }
    }

    private Path getPackageDirectory(PackageInfo packageInfo, Long l) throws IOException {
        return this.mLocalStorage.getDirectory(this.mLocalStorage.getKvRestoreDirectory(l).toAbsolutePath().toString(), packageInfo.packageName);
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public List<String> listKeys(Long l, PackageInfo packageInfo) throws IOException {
        Path packageDirectory = getPackageDirectory(packageInfo, l);
        if (packageDirectory != null) {
            return this.mLocalStorage.listFiles(packageDirectory);
        }
        return Collections.EMPTY_LIST;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.KvRestorePlugin
    public InputStream getInputStreamForKey(Long l, PackageInfo packageInfo, String str) throws IOException {
        Path packageDirectory = getPackageDirectory(packageInfo, l);
        if (packageDirectory != null) {
            return this.mLocalStorage.getInputStream(packageDirectory.toAbsolutePath().toString(), str);
        }
        return null;
    }
}

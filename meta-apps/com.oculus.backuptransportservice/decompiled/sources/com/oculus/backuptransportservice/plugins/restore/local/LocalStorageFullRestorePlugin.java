package com.oculus.backuptransportservice.plugins.restore.local;

import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.plugins.TransportFailedException;
import com.oculus.backuptransportservice.plugins.common.AppQuotas;
import com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.transport.backup.kv.InputFactory;
import java.io.IOException;
import java.io.InputStream;
import java.nio.file.Path;

/* loaded from: classes.dex */
public class LocalStorageFullRestorePlugin implements FullRestorePlugin {
    private final InputFactory mInputFactory;
    private final LocalStorage mLocalStorage;

    public LocalStorageFullRestorePlugin(LocalStorage localStorage, InputFactory inputFactory) {
        this.mLocalStorage = localStorage;
        this.mInputFactory = inputFactory;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin
    public long getQuota() {
        return AppQuotas.getFullBackupQuota();
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin
    public boolean hasDataForPackage(Long l, PackageInfo packageInfo) throws TransportFailedException {
        try {
            return getPackageFile(packageInfo, l) != null;
        } catch (IOException e) {
            throw new TransportFailedException("Error on hasDataForPackage", e);
        }
    }

    private Path getPackageFile(PackageInfo packageInfo, Long l) throws IOException {
        return this.mLocalStorage.getFile(this.mLocalStorage.getFullRestoreDirectory(l).toAbsolutePath().toString(), packageInfo.packageName);
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.FullRestorePlugin
    public InputStream getInputStreamForPackage(Long l, PackageInfo packageInfo) throws IOException {
        Path packageFile = getPackageFile(packageInfo, l);
        if (packageFile == null) {
            return null;
        }
        InputFactory inputFactory = this.mInputFactory;
        return inputFactory.createBufferedInputStream(inputFactory.createFileInputStream(packageFile.toFile()));
    }
}

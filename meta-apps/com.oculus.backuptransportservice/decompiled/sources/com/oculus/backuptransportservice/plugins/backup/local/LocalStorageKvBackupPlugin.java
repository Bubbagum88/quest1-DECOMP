package com.oculus.backuptransportservice.plugins.backup.local;

import android.content.pm.PackageInfo;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin;
import com.oculus.backuptransportservice.plugins.common.AppQuotas;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import com.oculus.backuptransportservice.storage.local.filesystem.PathsWrapper;
import com.oculus.backuptransportservice.transport.backup.kv.KvOperation;
import java.io.IOException;
import java.io.OutputStream;
import java.nio.file.Path;
import java.util.Collections;
import java.util.List;
import java.util.Optional;
import java.util.function.Predicate;

/* loaded from: classes.dex */
public class LocalStorageKvBackupPlugin implements KvBackupPlugin {
    public static final long MAX_KEY_LENGTH = 255;
    private static final String TAG = "LocalStorageKvBackupPlugin";
    private final LocalStorage mLocalStorage;
    private final PathsWrapper mPathWrapper;

    @Override // com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin
    public void packageFinished(PackageInfo packageInfo) {
    }

    public LocalStorageKvBackupPlugin(LocalStorage localStorage, PathsWrapper pathsWrapper) {
        this.mLocalStorage = localStorage;
        this.mPathWrapper = pathsWrapper;
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin
    public long getQuota() {
        return AppQuotas.getKvBackupQuota();
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin
    public long getAvailableSpace() {
        return this.mLocalStorage.getAvailableSpace();
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin
    public boolean hasDataForPackage(PackageInfo packageInfo) throws IOException {
        return !this.mLocalStorage.listFiles(getPackageDirectory(packageInfo)).isEmpty();
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin
    public void clearBackupData(PackageInfo packageInfo) throws IOException {
        this.mLocalStorage.deleteDirectory(getPackageDirectory(packageInfo));
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin
    public void deleteKvEntry(PackageInfo packageInfo, final KvOperation kvOperation) throws IOException {
        List<String> keyFilesForPackage = getKeyFilesForPackage(packageInfo);
        if (keyFilesForPackage != null) {
            Optional<String> findFirst = keyFilesForPackage.stream().filter(new Predicate() { // from class: com.oculus.backuptransportservice.plugins.backup.local.-$$Lambda$LocalStorageKvBackupPlugin$kgkJbHo_dkyp_HB_z-4AawTn3TM
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    boolean equals;
                    equals = ((String) obj).equals(KvOperation.this.getBase64Key());
                    return equals;
                }
            }).findFirst();
            if (findFirst.isPresent()) {
                this.mLocalStorage.deleteFile(this.mPathWrapper.get(getPackageDirectory(packageInfo).toAbsolutePath().toString(), findFirst.get()));
            }
        }
    }

    private List<String> getKeyFilesForPackage(PackageInfo packageInfo) throws IOException {
        Path packageDirectory = getPackageDirectory(packageInfo);
        if (packageDirectory != null) {
            return this.mLocalStorage.listFiles(packageDirectory.toAbsolutePath());
        }
        return Collections.EMPTY_LIST;
    }

    private Path getPackageDirectory(PackageInfo packageInfo) throws IOException {
        return this.mLocalStorage.createOrGetDirectory(this.mLocalStorage.getCurrentKvBackupDirectory().toAbsolutePath().toString(), packageInfo.packageName);
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.KvBackupPlugin
    public OutputStream getOutputStreamFor(PackageInfo packageInfo, KvOperation kvOperation) throws IOException {
        Path createOrGetFile;
        final String base64Key = kvOperation.getBase64Key();
        if (base64Key.length() > 255) {
            Log.w(TAG, "getOutputStreamFor: Key length for key: " + base64Key + " exceeds max length: 255");
            return null;
        }
        List<String> keyFilesForPackage = getKeyFilesForPackage(packageInfo);
        if (doesKeyFileAlreadyExist(base64Key, keyFilesForPackage)) {
            Optional<String> findFirst = keyFilesForPackage.stream().filter(new Predicate() { // from class: com.oculus.backuptransportservice.plugins.backup.local.-$$Lambda$LocalStorageKvBackupPlugin$Ouj5CMJu89qz4Fdsh6DVvbttgvQ
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    boolean equals;
                    equals = ((String) obj).equals(base64Key);
                    return equals;
                }
            }).findFirst();
            if (findFirst.isPresent()) {
                return this.mLocalStorage.getOutputStream(getPackageDirectory(packageInfo).toAbsolutePath().toString(), findFirst.get());
            }
        } else {
            Path packageDirectory = getPackageDirectory(packageInfo);
            if (packageDirectory != null && (createOrGetFile = this.mLocalStorage.createOrGetFile(packageDirectory.toAbsolutePath().toString(), base64Key)) != null) {
                return this.mLocalStorage.getOutputStream(createOrGetFile.toAbsolutePath().toString(), new String[0]);
            }
        }
        return null;
    }

    private boolean doesKeyFileAlreadyExist(String str, List<String> list) {
        return list != null && list.contains(str);
    }
}

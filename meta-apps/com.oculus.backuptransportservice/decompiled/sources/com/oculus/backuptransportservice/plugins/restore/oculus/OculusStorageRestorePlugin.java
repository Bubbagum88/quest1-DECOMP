package com.oculus.backuptransportservice.plugins.restore.oculus;

import com.oculus.backuptransportservice.plugins.restore.RestorePlugin;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import java.nio.file.Path;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class OculusStorageRestorePlugin implements RestorePlugin {
    private final LocalStorage mLocalStorage;

    public OculusStorageRestorePlugin(LocalStorage localStorage) {
        this.mLocalStorage = localStorage;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.RestorePlugin
    public List<Long> getAvailableBackups() {
        ArrayList arrayList = new ArrayList();
        Iterator<String> it = this.mLocalStorage.listDirectories(this.mLocalStorage.getRootBackupDirectory()).iterator();
        while (it.hasNext()) {
            try {
                arrayList.add(Long.valueOf(Long.parseLong(it.next())));
            } catch (NumberFormatException unused) {
            }
        }
        return arrayList;
    }

    @Override // com.oculus.backuptransportservice.plugins.restore.RestorePlugin
    public void finishRestore() {
        try {
            Path currentZipRestoreDirectory = this.mLocalStorage.getCurrentZipRestoreDirectory();
            this.mLocalStorage.deleteDirectory(currentZipRestoreDirectory);
            this.mLocalStorage.createOrGetDirectory(currentZipRestoreDirectory.toAbsolutePath().toString(), new String[0]);
        } catch (Exception unused) {
        }
    }
}

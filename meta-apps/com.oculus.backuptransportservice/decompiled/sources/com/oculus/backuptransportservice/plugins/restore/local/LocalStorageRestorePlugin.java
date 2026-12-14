package com.oculus.backuptransportservice.plugins.restore.local;

import com.oculus.backuptransportservice.plugins.restore.RestorePlugin;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public class LocalStorageRestorePlugin implements RestorePlugin {
    private final LocalStorage mLocalStorage;

    @Override // com.oculus.backuptransportservice.plugins.restore.RestorePlugin
    public void finishRestore() {
    }

    public LocalStorageRestorePlugin(LocalStorage localStorage) {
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
}

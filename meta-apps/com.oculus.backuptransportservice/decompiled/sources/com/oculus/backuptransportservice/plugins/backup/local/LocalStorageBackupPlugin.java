package com.oculus.backuptransportservice.plugins.backup.local;

import com.oculus.backuptransportservice.plugins.backup.BackupPlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import java.io.IOException;

/* loaded from: classes.dex */
public class LocalStorageBackupPlugin implements BackupPlugin {
    private static final String TAG = "LocalStorageBackupPlugin";
    private final LocalStorage mLocalStorage;
    private final SettingsService mSettingsService;

    public LocalStorageBackupPlugin(LocalStorage localStorage, SettingsService settingsService) {
        this.mLocalStorage = localStorage;
        this.mSettingsService = settingsService;
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.BackupPlugin
    public void startNewRestoreSet() throws IOException {
        this.mLocalStorage.deleteDirectory(this.mLocalStorage.getCurrentSetBackupDirectory());
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.BackupPlugin
    public void initializeDevice(Long l) throws IOException {
        this.mSettingsService.setToken(l.longValue());
    }
}

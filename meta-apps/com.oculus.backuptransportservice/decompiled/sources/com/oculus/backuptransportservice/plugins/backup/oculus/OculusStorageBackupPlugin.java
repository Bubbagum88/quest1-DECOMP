package com.oculus.backuptransportservice.plugins.backup.oculus;

import com.oculus.backuptransportservice.plugins.backup.BackupPlugin;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.LocalStorage;
import java.io.IOException;

/* loaded from: classes.dex */
public class OculusStorageBackupPlugin implements BackupPlugin {
    private final LocalStorage mLocalStorage;
    private final SettingsService mSettingsService;

    public OculusStorageBackupPlugin(LocalStorage localStorage, SettingsService settingsService) {
        this.mLocalStorage = localStorage;
        this.mSettingsService = settingsService;
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.BackupPlugin
    public void startNewRestoreSet() throws IOException {
        this.mLocalStorage.deleteDirectory(this.mLocalStorage.getCurrentSetBackupDirectory());
        this.mLocalStorage.deleteDirectory(this.mLocalStorage.getCurrentSetRestoreDirectory());
    }

    @Override // com.oculus.backuptransportservice.plugins.backup.BackupPlugin
    public void initializeDevice(Long l) throws IOException {
        this.mSettingsService.setToken(l.longValue());
    }
}

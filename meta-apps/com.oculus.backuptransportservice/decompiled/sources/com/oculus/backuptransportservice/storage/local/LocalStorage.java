package com.oculus.backuptransportservice.storage.local;

import android.content.Context;
import android.util.Log;
import com.oculus.backuptransportservice.plugins.common.PathNames;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.storage.local.filesystem.LocalFileSystem;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.nio.file.Path;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public class LocalStorage {
    private static final String TAG = "LocalStorage";
    private final Context mContext;
    private final LocalFileSystem mLocalFileSystem;
    private final SettingsService mSettingsService;

    public LocalStorage(Context context, LocalFileSystem localFileSystem, SettingsService settingsService) {
        this.mContext = context;
        this.mLocalFileSystem = localFileSystem;
        this.mSettingsService = settingsService;
    }

    public Path getRootBackupDirectory() {
        try {
            return this.mLocalFileSystem.createOrGetDirectory(this.mContext.getFilesDir().getAbsolutePath().toString(), PathNames.BACKUPS_PATH);
        } catch (IOException e) {
            Log.e(TAG, "Error while trying to get the root backup directory", e);
            return null;
        }
    }

    public Path getCurrentSetBackupDirectory() throws IOException {
        Long token;
        Path rootBackupDirectory = getRootBackupDirectory();
        if (rootBackupDirectory != null && (token = this.mSettingsService.getToken()) != null) {
            return this.mLocalFileSystem.createOrGetDirectory(rootBackupDirectory.toAbsolutePath().toString(), String.valueOf(token));
        }
        throw new IOException("IOException while getting BackupDirectory");
    }

    public Path getCurrentFullBackupDirectory() throws IOException {
        return this.mLocalFileSystem.createOrGetDirectory(getCurrentSetBackupDirectory().toAbsolutePath().toString(), "full");
    }

    public Path getCurrentKvBackupDirectory() throws IOException {
        return this.mLocalFileSystem.createOrGetDirectory(getCurrentSetBackupDirectory().toAbsolutePath().toString(), PathNames.KEY_VALUE_PATH);
    }

    public Path getRootRestoreDirectory() {
        try {
            return this.mLocalFileSystem.createOrGetDirectory(this.mContext.getFilesDir().getAbsolutePath(), PathNames.RESTORE_PATH);
        } catch (IOException e) {
            Log.e(TAG, "Error while trying to get the root restore directory", e);
            return null;
        }
    }

    public Path getCurrentSetRestoreDirectory() throws IOException {
        Long token;
        Path rootRestoreDirectory = getRootRestoreDirectory();
        if (rootRestoreDirectory != null && (token = this.mSettingsService.getToken()) != null) {
            return this.mLocalFileSystem.createOrGetDirectory(rootRestoreDirectory.toAbsolutePath().toString(), String.valueOf(token));
        }
        throw new IOException("IOException while getting RestoreDirectory");
    }

    public Path getRestoreDirectory(Long l) {
        if (l == null) {
            l = this.mSettingsService.getToken();
        }
        if (l == null) {
            return null;
        }
        try {
            Path rootRestoreDirectory = getRootRestoreDirectory();
            if (rootRestoreDirectory != null) {
                return this.mLocalFileSystem.createOrGetDirectory(rootRestoreDirectory.toAbsolutePath().toString(), String.valueOf(l));
            }
            return null;
        } catch (IOException e) {
            Log.e(TAG, "Error while getting the current restore directory", e);
            return null;
        }
    }

    public Path getCurrentKvRestoreDirectory() {
        return getKvRestoreDirectory(null);
    }

    public Path getKvRestoreDirectory(Long l) {
        Path restoreDirectory = getRestoreDirectory(l);
        if (restoreDirectory == null) {
            return null;
        }
        try {
            return this.mLocalFileSystem.createOrGetDirectory(restoreDirectory.toAbsolutePath().toString(), PathNames.KEY_VALUE_PATH);
        } catch (IOException e) {
            Log.e(TAG, "Error while getting the kv restore path", e);
            return null;
        }
    }

    public Path getCurrentFullRestoreDirectory() {
        return getFullRestoreDirectory(null);
    }

    public Path getFullRestoreDirectory(Long l) {
        Path restoreDirectory = getRestoreDirectory(l);
        if (restoreDirectory == null) {
            return null;
        }
        try {
            return this.mLocalFileSystem.createOrGetDirectory(restoreDirectory.toAbsolutePath().toString(), "full");
        } catch (IOException e) {
            Log.e(TAG, "Error while getting the full restore path", e);
            return null;
        }
    }

    public Path getCurrentZipBackupDirectory() throws IOException {
        return this.mLocalFileSystem.createOrGetDirectory(getCurrentSetBackupDirectory().toAbsolutePath().toString(), PathNames.ZIP_PATH);
    }

    public Path getCurrentZipRestoreDirectory() {
        return getZipRestoreDirectory(null);
    }

    public Path getZipRestoreDirectory(Long l) {
        Path restoreDirectory = getRestoreDirectory(l);
        if (restoreDirectory == null) {
            return null;
        }
        try {
            return this.mLocalFileSystem.createOrGetDirectory(restoreDirectory.toAbsolutePath().toString(), PathNames.ZIP_PATH);
        } catch (IOException e) {
            Log.e(TAG, "Error while getting the zip path", e);
            return null;
        }
    }

    public void reset(Long l) {
        this.mSettingsService.setToken(l.longValue());
    }

    public List<String> listDirectories(Path path) {
        if (path != null) {
            return this.mLocalFileSystem.getImmediateChildDirectories(path.toAbsolutePath().toString(), new String[0]);
        }
        return Collections.EMPTY_LIST;
    }

    public List<String> listFiles(Path path) {
        if (path != null) {
            return this.mLocalFileSystem.getImmediateChildFiles(path.toAbsolutePath().toString(), new String[0]);
        }
        return Collections.EMPTY_LIST;
    }

    public Path createOrGetDirectory(String str, String... strArr) throws IOException {
        return this.mLocalFileSystem.createOrGetDirectory(str, strArr);
    }

    public Path createOrGetFile(String str, String... strArr) throws IOException {
        return this.mLocalFileSystem.createOrGetFile(str, strArr);
    }

    public Path getDirectory(String str, String... strArr) throws IOException {
        return this.mLocalFileSystem.getExistingPathFor(str, strArr);
    }

    public Path getFile(String str, String... strArr) throws IOException {
        return this.mLocalFileSystem.getExistingPathFor(str, strArr);
    }

    public void deleteDirectory(Path path) throws IOException {
        this.mLocalFileSystem.deleteDirectory(path);
    }

    public void deleteFile(Path path) throws IOException {
        this.mLocalFileSystem.deleteFile(path);
    }

    public void deleteFileIfExists(Path path) {
        if (path == null) {
            return;
        }
        try {
            this.mLocalFileSystem.deleteFile(path);
        } catch (IOException e) {
            Log.e(TAG, "IOException while cleaning up, this may be fine", e);
        }
    }

    public OutputStream getOutputStream(String str, String... strArr) throws IOException {
        return this.mLocalFileSystem.getOutputStream(str, strArr);
    }

    public InputStream getInputStream(String str, String... strArr) throws IOException {
        return this.mLocalFileSystem.getInputStream(str, strArr);
    }

    public long getAvailableSpace() {
        return this.mContext.getDataDir().getUsableSpace();
    }
}

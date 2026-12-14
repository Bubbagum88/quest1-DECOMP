package com.oculus.backuptransportservice.transport.backup.full;

import android.content.pm.PackageInfo;
import android.os.FileUtils;
import android.os.ParcelFileDescriptor;
import java.io.IOException;
import java.io.InputStream;

/* loaded from: classes.dex */
public class FullBackupState {
    private final InputStream mInputStream;
    private FullBackupOutputStream mOutputStream;
    private final PackageInfo mPackageInfo;
    private long mSize;
    private final ParcelFileDescriptor mSocket;

    public FullBackupState(PackageInfo packageInfo, ParcelFileDescriptor parcelFileDescriptor, InputStream inputStream) {
        this.mPackageInfo = packageInfo;
        this.mSocket = parcelFileDescriptor;
        this.mInputStream = inputStream;
    }

    public void setOutputStream(FullBackupOutputStream fullBackupOutputStream) {
        this.mOutputStream = fullBackupOutputStream;
    }

    public PackageInfo getPackageInfo() {
        return this.mPackageInfo;
    }

    public InputStream getInputStream() {
        return this.mInputStream;
    }

    public FullBackupOutputStream getOutputStream() {
        return this.mOutputStream;
    }

    public void incrementSizeBy(int i) {
        this.mSize += i;
    }

    public long getSize() {
        return this.mSize;
    }

    public void clear() throws IOException {
        this.mOutputStream.close();
        FileUtils.closeQuietly(this.mInputStream);
        FileUtils.closeQuietly(this.mSocket);
    }
}

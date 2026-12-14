package com.oculus.backuptransportservice.transport.backup.kv;

import android.app.backup.BackupDataInput;
import android.os.ParcelFileDescriptor;
import java.io.BufferedInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.InputStream;

/* loaded from: classes.dex */
public class InputFactory {
    public BackupDataInput createBackupDataInput(ParcelFileDescriptor parcelFileDescriptor) {
        return new BackupDataInput(parcelFileDescriptor.getFileDescriptor());
    }

    public InputStream createInputStream(ParcelFileDescriptor parcelFileDescriptor) {
        return new FileInputStream(parcelFileDescriptor.getFileDescriptor());
    }

    public InputStream createFileInputStream(File file) throws FileNotFoundException {
        return new FileInputStream(file);
    }

    public BufferedInputStream createBufferedInputStream(InputStream inputStream) {
        return new BufferedInputStream(inputStream);
    }
}

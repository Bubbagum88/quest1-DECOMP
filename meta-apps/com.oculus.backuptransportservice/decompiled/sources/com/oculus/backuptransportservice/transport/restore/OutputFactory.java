package com.oculus.backuptransportservice.transport.restore;

import android.app.backup.BackupDataOutput;
import android.os.ParcelFileDescriptor;
import java.io.FileOutputStream;
import java.io.OutputStream;

/* loaded from: classes.dex */
public class OutputFactory {
    public BackupDataOutput getBackupDataOutput(ParcelFileDescriptor parcelFileDescriptor) {
        return new BackupDataOutput(parcelFileDescriptor.getFileDescriptor());
    }

    public OutputStream getOutputStream(ParcelFileDescriptor parcelFileDescriptor) {
        return new FileOutputStream(parcelFileDescriptor.getFileDescriptor());
    }
}

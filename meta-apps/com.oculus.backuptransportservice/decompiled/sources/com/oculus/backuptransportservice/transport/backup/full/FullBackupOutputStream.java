package com.oculus.backuptransportservice.transport.backup.full;

import android.content.pm.PackageInfo;
import com.oculus.backuptransportservice.plugins.common.ZipUtils;
import java.io.File;
import java.io.IOException;
import java.io.OutputStream;
import java.security.DigestOutputStream;
import java.security.MessageDigest;
import java.util.zip.ZipEntry;
import java.util.zip.ZipOutputStream;

/* loaded from: classes.dex */
public class FullBackupOutputStream {
    private OutputStream mOutputStream;
    private ZipOutputStream mZipOutputStream;

    public FullBackupOutputStream(PackageInfo packageInfo, File file, ZipUtils zipUtils, MessageDigest messageDigest) throws IOException {
        this.mZipOutputStream = zipUtils.getZipOutputStream(file);
        this.mZipOutputStream.putNextEntry(new ZipEntry(packageInfo.packageName));
        this.mOutputStream = new DigestOutputStream(this.mZipOutputStream, messageDigest);
    }

    public FullBackupOutputStream(PackageInfo packageInfo, File file, ZipUtils zipUtils) throws IOException {
        this.mZipOutputStream = zipUtils.getZipOutputStream(file);
        this.mZipOutputStream.putNextEntry(new ZipEntry(packageInfo.packageName));
    }

    public OutputStream getOutputStream() {
        OutputStream outputStream = this.mOutputStream;
        return outputStream != null ? outputStream : this.mZipOutputStream;
    }

    public void write(byte[] bArr, int i, int i2) throws IOException {
        OutputStream outputStream = this.mOutputStream;
        if (outputStream == null) {
            outputStream = this.mZipOutputStream;
        }
        outputStream.write(bArr, i, i2);
    }

    public void close() throws IOException {
        this.mZipOutputStream.closeEntry();
        OutputStream outputStream = this.mOutputStream;
        if (outputStream != null) {
            outputStream.close();
        } else {
            this.mZipOutputStream.close();
        }
    }
}

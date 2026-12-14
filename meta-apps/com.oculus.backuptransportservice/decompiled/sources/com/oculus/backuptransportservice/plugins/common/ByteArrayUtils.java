package com.oculus.backuptransportservice.plugins.common;

import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;

/* loaded from: classes.dex */
public class ByteArrayUtils {
    private static final int BUF_SIZE = 8192;

    public byte[] readByteArrayFrom(InputStream inputStream, long j) throws IOException {
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        copy(inputStream, byteArrayOutputStream, j);
        return byteArrayOutputStream.toByteArray();
    }

    private long copy(InputStream inputStream, OutputStream outputStream, long j) throws IOException {
        if (inputStream == null) {
            throw new IOException("No input stream");
        }
        if (outputStream == null) {
            throw new IOException("No output stream");
        }
        byte[] bArr = new byte[BUF_SIZE];
        long j2 = 0;
        do {
            int read = inputStream.read(bArr);
            if (read == -1) {
                return j2;
            }
            outputStream.write(bArr, 0, read);
            j2 += read;
        } while (j2 <= j);
        throw new IOException("Exceeded max bytes to read");
    }
}

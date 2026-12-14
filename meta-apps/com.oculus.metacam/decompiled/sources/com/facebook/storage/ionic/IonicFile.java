package com.facebook.storage.ionic;

import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedOutputStream;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.OutputStream;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class IonicFile extends File {
    public IonicFile(File file) {
        super(file.getPath());
    }

    public IonicFile(File file, String str) {
        super(file, str);
    }

    public static IonicFile fromFile(File file) {
        return file instanceof IonicFile ? (IonicFile) file : new IonicFile(file);
    }

    public BufferedOutputStream getBufferedWritableStream() throws IOException {
        OutputStream fileOutputStream;
        boolean z = false;
        if (IonicFileAppConnection.sSampleRate > 0 && IonicFileAppConnection.sRandom.nextInt() % IonicFileAppConnection.sSampleRate == 0 && IonicFileAppConnection.sEnabled) {
            z = true;
        }
        if (z) {
            fileOutputStream = new IonicFileOutputStream(this, false);
        } else {
            fileOutputStream = new FileOutputStream((File) this, false);
        }
        return new BufferedOutputStream(fileOutputStream);
    }
}

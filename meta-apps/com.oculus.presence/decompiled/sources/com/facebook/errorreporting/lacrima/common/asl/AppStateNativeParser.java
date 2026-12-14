package com.facebook.errorreporting.lacrima.common.asl;

import X.C0Ki;
import java.io.File;
import java.io.IOException;
import java.io.RandomAccessFile;

/* loaded from: classes.dex */
public class AppStateNativeParser {
    public static final String TAG = "lacrima";
    public File mFile;

    public char readStatusSymbol() {
        LogFileState logFileState;
        RandomAccessFile randomAccessFile;
        if (this.mFile.exists()) {
            try {
                randomAccessFile = new RandomAccessFile(this.mFile, "rw");
                try {
                } catch (Throwable th) {
                    try {
                        randomAccessFile.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Reading AppStateNativeParser failed", e);
            }
            if (randomAccessFile.length() != 0) {
                char readByte = (char) randomAccessFile.readByte();
                randomAccessFile.close();
                return readByte;
            }
            randomAccessFile.close();
            logFileState = LogFileState.INITIAL;
        } else {
            logFileState = LogFileState.NO_STATUS;
        }
        return logFileState.getSymbol();
    }

    public AppStateNativeParser(File file) {
        this.mFile = file;
    }
}

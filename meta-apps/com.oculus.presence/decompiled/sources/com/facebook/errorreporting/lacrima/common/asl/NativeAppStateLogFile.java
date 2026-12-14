package com.facebook.errorreporting.lacrima.common.asl;

import X.C0Ki;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.PrintWriter;

/* loaded from: classes.dex */
public class NativeAppStateLogFile {
    public static final String TAG = "lacrima";
    public File mFile;

    public void forceUpdateStatus(LogFileState logFileState) {
        try {
            PrintWriter printWriter = new PrintWriter(this.mFile);
            printWriter.write(logFileState.getSymbol());
            printWriter.flush();
            printWriter.close();
        } catch (FileNotFoundException e) {
            C0Ki.A05("lacrima", "Failed to force update app state log file.", e);
        }
    }

    public NativeAppStateLogFile(File file) {
        this.mFile = file;
    }
}

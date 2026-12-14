package com.facebook.errorreporting.lacrima.common.minidump;

import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C0Ki;
import android.content.Context;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import java.io.FileFilter;
import java.io.RandomAccessFile;

/* loaded from: classes.dex */
public class MinidumpHelper {
    public static final String MINIDUMPS_DIR = "minidumps";
    public static final String TAG = "lacrima";

    public static File extractLogcatInterceptorFile(File file) {
        if (file == null || file.length() == 0) {
            C0Ki.A02("lacrima", "The minidump file is empty!");
            return null;
        }
        try {
            RandomAccessFile randomAccessFile = new RandomAccessFile(file, "r");
            try {
                String customData = new MinidumpReader(randomAccessFile).getCustomData(ReportField.LOGCAT_INTERCEPTOR_FILE_NAME.mName);
                if (customData != null && !customData.isEmpty()) {
                    File A0d = AnonymousClass002.A0d(customData);
                    if (A0d.isFile()) {
                        return A0d;
                    }
                }
                randomAccessFile.close();
                return null;
            } finally {
                try {
                    randomAccessFile.close();
                } catch (Throwable unused) {
                }
            }
        } catch (Throwable th) {
            C0Ki.A06("lacrima", "Could not extract LogcatInterceptor File", th);
            return null;
        }
    }

    /* JADX WARN: Finally extract failed */
    public static File findMatchingMinidump(Context context, String str) {
        File[] listFiles = context.getDir("minidumps", 0).listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.common.minidump.MinidumpHelper.1
            @Override // java.io.FileFilter
            public boolean accept(File file) {
                return file.getName().endsWith(".dmp");
            }
        });
        if (listFiles != null) {
            String A0R = AnonymousClass003.A0R(str.indexOf(45), str);
            int length = listFiles.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                File file = listFiles[i];
                String name = file.getName();
                if (file.length() == 0) {
                    C0Ki.A02("lacrima", "The minidump file is empty during matching!");
                    break;
                }
                if (name.contains(A0R)) {
                    return file;
                }
                if (name.startsWith(SessionManager.SEPARATOR)) {
                    try {
                        RandomAccessFile randomAccessFile = new RandomAccessFile(file, "r");
                        try {
                            String customData = new MinidumpReader(randomAccessFile).getCustomData(ReportField.ASL_SESSION_ID.mName);
                            if (customData != null && str.contains(customData)) {
                                randomAccessFile.close();
                                return file;
                            }
                            randomAccessFile.close();
                        } catch (Throwable th) {
                            try {
                                randomAccessFile.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } catch (Throwable th2) {
                        C0Ki.A0B("lacrima", "Could not read minidump, file size: %d.", Long.valueOf(file.length()), th2);
                    }
                }
                i++;
            }
        }
        return null;
    }
}

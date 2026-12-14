package com.facebook.stetho.common;

import java.io.FileInputStream;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class ProcessUtil {
    public static String sProcessName;
    public static boolean sProcessNameRead;

    @Nullable
    public static synchronized String getProcessName() {
        String str;
        synchronized (ProcessUtil.class) {
            if (!sProcessNameRead) {
                sProcessNameRead = true;
                try {
                    sProcessName = readProcessName();
                } catch (IOException unused) {
                }
            }
            str = sProcessName;
        }
        return str;
    }

    public static String readProcessName() throws IOException {
        byte[] bArr = new byte[64];
        FileInputStream fileInputStream = new FileInputStream("/proc/self/cmdline");
        boolean z = false;
        try {
            int read = fileInputStream.read(bArr);
            int i = 0;
            while (true) {
                if (i >= 64) {
                    i = -1;
                    break;
                }
                try {
                    if (bArr[i] == 0) {
                        break;
                    }
                    i++;
                } catch (Throwable th) {
                    th = th;
                    z = true;
                    Util.close(fileInputStream, true ^ z);
                    throw th;
                }
            }
            if (i > 0) {
                read = i;
            }
            String str = new String(bArr, 0, read);
            fileInputStream.close();
            return str;
        } catch (Throwable th2) {
            th = th2;
        }
    }
}

package com.facebook.acra.util;

import X.AnonymousClass001;
import X.AnonymousClass003;
import java.io.InputStreamReader;

/* loaded from: classes.dex */
public class CommandOutputCollector {
    public static String collect(String... strArr) {
        StringBuilder A0z = AnonymousClass001.A0z();
        Process start = new ProcessBuilder(strArr).redirectErrorStream(true).start();
        try {
            if (start.getOutputStream() != null) {
                start.getOutputStream().close();
            }
            InputStreamReader inputStreamReader = new InputStreamReader(start.getInputStream());
            try {
                char[] cArr = new char[4096];
                while (true) {
                    int read = inputStreamReader.read(cArr, 0, 4096);
                    if (read == -1) {
                        break;
                    }
                    A0z.append(cArr, 0, read);
                }
                inputStreamReader.close();
                try {
                    start.waitFor();
                } catch (InterruptedException unused) {
                    AnonymousClass003.A0e();
                }
                start.destroy();
                return A0z.toString();
            } catch (Throwable th) {
                try {
                    inputStreamReader.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } catch (Throwable th2) {
            start.destroy();
            throw th2;
        }
    }
}

package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStreamReader;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CommandOutputCollector {
    public static String collect(String... strArr) throws IOException {
        StringBuilder sb = new StringBuilder();
        Process processStart = new ProcessBuilder(strArr).redirectErrorStream(true).start();
        try {
            if (processStart.getOutputStream() != null) {
                processStart.getOutputStream().close();
            }
            InputStreamReader inputStreamReader = new InputStreamReader(processStart.getInputStream());
            try {
                char[] cArr = new char[4096];
                while (true) {
                    int i = inputStreamReader.read(cArr, 0, cArr.length);
                    if (i == -1) {
                        break;
                    }
                    sb.append(cArr, 0, i);
                }
                inputStreamReader.close();
                try {
                    processStart.waitFor();
                } catch (InterruptedException unused) {
                    Thread.currentThread().interrupt();
                }
                processStart.destroy();
                return sb.toString();
            } catch (Throwable th) {
                try {
                    inputStreamReader.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } catch (Throwable th2) {
            processStart.destroy();
            throw th2;
        }
    }
}

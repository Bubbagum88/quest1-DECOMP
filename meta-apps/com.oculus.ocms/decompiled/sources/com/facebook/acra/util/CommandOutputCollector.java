package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStreamReader;
import kotlin.AnonymousClass000;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommandOutputCollector {
    public static String collect(String... strArr) throws IOException {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        Process processStart = new ProcessBuilder(strArr).redirectErrorStream(true).start();
        try {
            if (processStart.getOutputStream() != null) {
                processStart.getOutputStream().close();
            }
            InputStreamReader inputStreamReader = new InputStreamReader(processStart.getInputStream());
            try {
                char[] cArr = new char[4096];
                while (true) {
                    int i = inputStreamReader.read(cArr, 0, 4096);
                    if (i == -1) {
                        break;
                    }
                    sbA0U.append(cArr, 0, i);
                }
                inputStreamReader.close();
                try {
                    processStart.waitFor();
                } catch (InterruptedException unused) {
                    Thread.currentThread().interrupt();
                }
                processStart.destroy();
                return sbA0U.toString();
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

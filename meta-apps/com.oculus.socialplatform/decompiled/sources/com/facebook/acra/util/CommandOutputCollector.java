package com.facebook.acra.util;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.io.InputStreamReader;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CommandOutputCollector {
    public static String collect(String... strArr) throws IOException {
        StringBuilder A0g = AnonymousClass001.A0g();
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
                    A0g.append(cArr, 0, read);
                }
                inputStreamReader.close();
                try {
                    start.waitFor();
                } catch (InterruptedException unused) {
                    AnonymousClass001.A13();
                }
                start.destroy();
                return A0g.toString();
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

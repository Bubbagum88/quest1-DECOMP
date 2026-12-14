package com.facebook.systrace;

import android.os.Build;
import android.os.Trace;
import com.facebook.androidinternals.android.os.TraceInternal;
import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystraceEnabledDetector {
    public static boolean computeIsTracing() {
        if (Build.VERSION.SDK_INT < 30) {
            if (Build.VERSION.SDK_INT < 18) {
                if (Build.VERSION.SDK_INT >= 16) {
                    return TraceConfigJB.isTracing();
                }
                return false;
            }
            return TraceInternal.isTagEnabled(TraceInternal.TRACE_TAG_APP);
        }
        return Trace.isEnabled();
    }

    public static String getMyCommandLine() {
        try {
            FileReader fileReader = new FileReader("/proc/self/cmdline");
            try {
                BufferedReader bufferedReader = new BufferedReader(fileReader);
                try {
                    String readLine = bufferedReader.readLine();
                    int indexOf = readLine.indexOf(0);
                    if (indexOf >= 0) {
                        readLine = readLine.substring(0, indexOf);
                    }
                    bufferedReader.close();
                    fileReader.close();
                    return readLine;
                } catch (Throwable th) {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                try {
                    fileReader.close();
                } catch (Throwable unused2) {
                }
                throw th2;
            }
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
    }
}

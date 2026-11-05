package com.facebook.systrace;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Trace;
import com.facebook.androidinternals.android.os.TraceInternal;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystraceEnabledDetector {
    public static boolean computeIsTracing() {
        if (Build.VERSION.SDK_INT >= 30) {
            return Api30Utils.isTracing();
        }
        if (Build.VERSION.SDK_INT >= 18) {
            return Api18Utils.isTracing();
        }
        if (Build.VERSION.SDK_INT >= 16) {
            return Api16Utils.isTracing();
        }
        return false;
    }

    public static String getMyCommandLine() {
        try {
            FileReader fileReader = new FileReader("/proc/self/cmdline");
            try {
                BufferedReader bufferedReader = new BufferedReader(fileReader);
                try {
                    String line = bufferedReader.readLine();
                    int iIndexOf = line.indexOf(0);
                    if (iIndexOf >= 0) {
                        line = line.substring(0, iIndexOf);
                    }
                    bufferedReader.close();
                    fileReader.close();
                    return line;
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

    @TargetApi(30)
    @DoNotOptimize
    private static class Api30Utils {
        private Api30Utils() {
        }

        static boolean isTracing() {
            return Trace.isEnabled();
        }
    }

    @TargetApi(18)
    @DoNotOptimize
    private static class Api18Utils {
        private Api18Utils() {
        }

        static boolean isTracing() {
            return TraceInternal.isTagEnabled(TraceInternal.TRACE_TAG_APP);
        }
    }

    @TargetApi(16)
    @DoNotOptimize
    private static class Api16Utils {
        private Api16Utils() {
        }

        static boolean isTracing() {
            return TraceConfigJB.isTracing();
        }
    }
}

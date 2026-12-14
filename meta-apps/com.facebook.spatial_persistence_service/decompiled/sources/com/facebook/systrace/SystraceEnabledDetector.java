package com.facebook.systrace;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Trace;
import androidx.core.view.MotionEventCompat;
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

    public static boolean shouldLoadTracingLibrary() {
        return computeIsTracing() || TraceConfig.computeTraceTags() != 0;
    }

    public static String getMyCommandLine() {
        try {
            FileReader fw = new FileReader("/proc/self/cmdline");
            try {
                BufferedReader br = new BufferedReader(fw);
                try {
                    String res = br.readLine();
                    int indexOfNullTerminator = res.indexOf(0);
                    if (indexOfNullTerminator >= 0) {
                        res = res.substring(0, indexOfNullTerminator);
                    }
                    br.close();
                    fw.close();
                    return res;
                } catch (Throwable th) {
                    try {
                        br.close();
                    } catch (Throwable th2) {
                    }
                    throw th;
                }
            } catch (Throwable th3) {
                try {
                    fw.close();
                } catch (Throwable th4) {
                }
                throw th3;
            }
        } catch (IOException ex) {
            throw new RuntimeException(ex);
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

    @TargetApi(MotionEventCompat.AXIS_RTRIGGER)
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

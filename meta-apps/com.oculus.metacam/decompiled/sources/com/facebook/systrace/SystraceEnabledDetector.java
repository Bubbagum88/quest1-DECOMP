package com.facebook.systrace;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Trace;
import com.facebook.androidinternals.android.os.TraceInternal;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedReader;
import java.io.FileReader;
import java.io.IOException;
import java.lang.reflect.Method;
import org.webrtc.EglBase14Impl;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystraceEnabledDetector {

    @TargetApi(16)
    @DoNotOptimize
    public static class Api16Utils {
    }

    @TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
    @DoNotOptimize
    public static class Api18Utils {
    }

    @TargetApi(30)
    @DoNotOptimize
    public static class Api30Utils {
        public static boolean isTracing() {
            return Trace.isEnabled();
        }
    }

    public static boolean computeIsTracing() {
        int i = Build.VERSION.SDK_INT;
        if (i >= 30) {
            return Api30Utils.isTracing();
        }
        if (i >= 18) {
            long j = TraceInternal.TRACE_TAG_APP;
            if (!TraceInternal.sHiddenMembersEnabled) {
                return false;
            }
            Method method = TraceInternal.sIsTagEnabled;
            Assertions.assertNotNull(method);
            Boolean bool = (Boolean) TraceInternal.invoke(method, Long.valueOf(j));
            if (bool != null) {
                return bool.booleanValue();
            }
            return false;
        }
        if (i < 16) {
            return false;
        }
        if (TraceConfigJB.sIsTracing == null) {
            TraceConfigJB.cacheEnabledTags();
        }
        return TraceConfigJB.sIsTracing.booleanValue();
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

package com.facebook.systrace;

import android.os.Build;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.systrace.TraceConfig;
import com.oculus.common.build.BuildConfig;
import java.util.Stack;
import java.util.concurrent.atomic.AtomicInteger;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Systrace {
    private static boolean debugEnabled;
    private static final String[][] sAuthorizedStartStopPairs;
    private static final AtomicInteger sDebugCount;
    private static final ThreadLocal<DebugData> sDebugData;
    private static final String[] sExcludedClasses;
    private static long sForcedTags;

    public enum EventScope {
        THREAD('t'),
        PROCESS('p'),
        GLOBAL('g');

        final char mCode;

        EventScope(char c) {
            this.mCode = c;
        }
    }

    static {
        TraceConfig.setAppTracingAllowed(true);
        SystraceMetadata.init();
        sForcedTags = 0L;
        sDebugCount = new AtomicInteger();
        sDebugData = new ThreadLocal<DebugData>() { // from class: com.facebook.systrace.Systrace.1
            @Override // java.lang.ThreadLocal
            protected final /* bridge */ /* synthetic */ DebugData initialValue() {
                return new DebugData((byte) 0);
            }
        };
        sExcludedClasses = new String[]{"dalvik.system.VMStack", "java.lang.Thread", "com.facebook.systrace.Systrace", "com.facebook.systrace.SystraceMessage", "com.facebook.litho.FbComponentsSystrace", "com.facebook.litho.ComponentsSystrace", "com.facebook.debug.tracer.Tracer"};
        sAuthorizedStartStopPairs = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    static class DebugData {
        Stack<StackTraceElement> callers;
        boolean isEnabled;

        private DebugData() {
        }

        /* synthetic */ DebugData(byte b) {
            this();
        }
    }

    public static void beginSection(long j, String str) {
        DebugData debugData;
        if (Build.VERSION.SDK_INT >= 30) {
            TraceConfig.Api30Utils.updateTraceConfigIfNeeded();
        }
        if (isTracing(j)) {
            if (debugEnabled && (debugData = sDebugData.get()) != null && debugData.isEnabled) {
                debugData.callers.push(getCallingStackTraceElement());
            }
            TraceDirect.beginSection(str);
        }
    }

    public static void endSection(long j) {
        DebugData debugData;
        boolean z;
        if (Build.VERSION.SDK_INT >= 30) {
            TraceConfig.Api30Utils.updateTraceConfigIfNeeded();
        }
        if (isTracing(j)) {
            if (debugEnabled && (debugData = sDebugData.get()) != null && debugData.isEnabled) {
                StackTraceElement pop = debugData.callers.pop();
                String className = pop.getClassName();
                StackTraceElement callingStackTraceElement = getCallingStackTraceElement();
                if (!className.equals(callingStackTraceElement.getClassName())) {
                    BLog.e("Systrace", "stopTracer called from a different class (%s) than startTracer : %s", callingStackTraceElement, pop);
                } else if (!pop.getMethodName().equals(callingStackTraceElement.getMethodName())) {
                    String str = className + "." + pop.getMethodName();
                    String str2 = callingStackTraceElement.getClassName() + "." + callingStackTraceElement.getMethodName();
                    int i = 0;
                    while (true) {
                        String[][] strArr = sAuthorizedStartStopPairs;
                        if (i >= strArr.length) {
                            z = false;
                            break;
                        } else {
                            if (strArr[i][0].equals(str) && sAuthorizedStartStopPairs[i][1].equals(str2)) {
                                z = true;
                                break;
                            }
                            i++;
                        }
                    }
                    if (!z) {
                        BLog.w("Systrace", "stopTracer called from a different method (%s) than startTracer : %s", callingStackTraceElement, pop);
                    }
                }
            }
            TraceDirect.endSection();
        }
    }

    public static boolean isTracing(long j) {
        return TraceConfig.isTracing(j) || (j & sForcedTags) != 0;
    }

    public static void traceMetadata(long j, String str, String str2, int i) {
        if (Build.VERSION.SDK_INT >= 30) {
            TraceConfig.Api30Utils.updateTraceConfigIfNeeded();
        }
        if (isTracing(64L)) {
            TraceDirect.traceMetadata(str, str2, i);
        }
    }

    public static void traceInstant(long j, String str, EventScope eventScope) {
        if (Build.VERSION.SDK_INT >= 30) {
            TraceConfig.Api30Utils.updateTraceConfigIfNeeded();
        }
        if (isTracing(256L)) {
            TraceDirect.traceInstant(BuildConfig.PROVIDER_SUFFIX, str, eventScope.mCode);
        }
    }

    private static StackTraceElement getCallingStackTraceElement() {
        boolean z;
        StackTraceElement[] stackTrace = Thread.currentThread().getStackTrace();
        for (int i = 0; i < stackTrace.length; i++) {
            String className = stackTrace[i].getClassName();
            int i2 = 0;
            while (true) {
                String[] strArr = sExcludedClasses;
                if (i2 >= strArr.length) {
                    z = true;
                    break;
                }
                if (className.startsWith(strArr[i2])) {
                    z = false;
                    break;
                }
                i2++;
            }
            if (z) {
                return stackTrace[i];
            }
        }
        return new StackTraceElement("<unknown>", "<unknown>", "<unknown>", 0);
    }
}

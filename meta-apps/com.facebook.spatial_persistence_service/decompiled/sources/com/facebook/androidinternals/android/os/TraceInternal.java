package com.facebook.androidinternals.android.os;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Trace;
import androidx.core.view.MotionEventCompat;
import com.facebook.androidinternals.ReflectionHelper;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TraceInternal {
    public static final boolean ANDROID_OS_TRACE_SUPPORTED;
    public static final int MAX_SECTION_NAME_LEN = 127;
    public static final long TRACE_TAG_APP;
    private static volatile boolean sHiddenMembersEnabled;

    @Nullable
    private static final Method sIsTagEnabled;

    @Nullable
    private static final Method sSetAppTracingAllowed;

    static {
        ANDROID_OS_TRACE_SUPPORTED = Build.VERSION.SDK_INT >= 18;
        SystraceHiddenMembers hiddenMembers = null;
        if (ANDROID_OS_TRACE_SUPPORTED) {
            hiddenMembers = SystraceHiddenMembers.newInstance();
        }
        if (hiddenMembers != null) {
            sIsTagEnabled = hiddenMembers.isTagEnabled;
            sSetAppTracingAllowed = hiddenMembers.setAppTracingAllowed;
            TRACE_TAG_APP = hiddenMembers.TRACE_TAG_APP;
            sHiddenMembersEnabled = true;
            return;
        }
        sIsTagEnabled = null;
        sSetAppTracingAllowed = null;
        TRACE_TAG_APP = 0L;
        sHiddenMembersEnabled = false;
    }

    private static class SystraceHiddenMembers {
        public final long TRACE_TAG_APP;
        public final Method isTagEnabled;
        public final Method setAppTracingAllowed;

        @Nullable
        @TargetApi(MotionEventCompat.AXIS_RTRIGGER)
        public static SystraceHiddenMembers newInstance() {
            try {
                Method isTagEnabled = Trace.class.getMethod("isTagEnabled", Long.TYPE);
                Method setAppTracingAllowed = Trace.class.getMethod("setAppTracingAllowed", Boolean.TYPE);
                Field appTraceTagField = Trace.class.getField("TRACE_TAG_APP");
                if (appTraceTagField.getType() != Long.TYPE) {
                    return null;
                }
                long traceTagApp = appTraceTagField.getLong(null);
                return new SystraceHiddenMembers(isTagEnabled, setAppTracingAllowed, traceTagApp);
            } catch (IllegalAccessException e) {
                return null;
            } catch (NoSuchFieldException e2) {
                return null;
            } catch (NoSuchMethodException e3) {
                return null;
            }
        }

        public SystraceHiddenMembers(Method isTagEnabled, Method setAppTracingAllowed, long traceTagApp) {
            this.isTagEnabled = isTagEnabled;
            this.setAppTracingAllowed = setAppTracingAllowed;
            this.TRACE_TAG_APP = traceTagApp;
        }
    }

    private TraceInternal() {
    }

    public static boolean isTagEnabled(long traceTag) {
        Boolean result;
        if (sHiddenMembersEnabled && (result = (Boolean) invoke((Method) Assertions.assertNotNull(sIsTagEnabled), Long.valueOf(traceTag))) != null) {
            return result.booleanValue();
        }
        return false;
    }

    public static void setAppTracingAllowed(boolean allowed) {
        if (!sHiddenMembersEnabled) {
            return;
        }
        invoke((Method) Assertions.assertNotNull(sSetAppTracingAllowed), Boolean.valueOf(allowed));
    }

    @Nullable
    private static Object invoke(Method method, Object... args) {
        try {
            return method.invoke(null, args);
        } catch (IllegalAccessException e) {
            sHiddenMembersEnabled = false;
            return null;
        } catch (InvocationTargetException e2) {
            ReflectionHelper.rethrowRuntimeExceptions(e2);
            return null;
        }
    }
}

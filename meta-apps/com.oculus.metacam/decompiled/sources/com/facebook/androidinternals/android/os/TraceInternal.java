package com.facebook.androidinternals.android.os;

import android.os.Build;
import android.os.Trace;
import com.facebook.androidinternals.ReflectionHelper;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class TraceInternal {
    public static final boolean ANDROID_OS_TRACE_SUPPORTED;
    public static final long TRACE_TAG_APP;
    public static volatile boolean sHiddenMembersEnabled;

    @Nullable
    public static final Method sIsTagEnabled;

    @Nullable
    public static final Method sSetAppTracingAllowed;

    public static class SystraceHiddenMembers {
        public final long TRACE_TAG_APP;
        public final Method isTagEnabled;
        public final Method setAppTracingAllowed;

        public SystraceHiddenMembers(Method method, Method method2, long j) {
            this.isTagEnabled = method;
            this.setAppTracingAllowed = method2;
            this.TRACE_TAG_APP = j;
        }
    }

    static {
        SystraceHiddenMembers systraceHiddenMembers;
        boolean z = Build.VERSION.SDK_INT >= 18;
        ANDROID_OS_TRACE_SUPPORTED = z;
        if (z) {
            try {
                Method method = Trace.class.getMethod("isTagEnabled", Long.TYPE);
                Method method2 = Trace.class.getMethod("setAppTracingAllowed", Boolean.TYPE);
                Field field = Trace.class.getField("TRACE_TAG_APP");
                if (field.getType() != Long.TYPE) {
                    systraceHiddenMembers = null;
                } else {
                    systraceHiddenMembers = new SystraceHiddenMembers(method, method2, field.getLong(null));
                }
            } catch (IllegalAccessException | NoSuchFieldException | NoSuchMethodException unused) {
                systraceHiddenMembers = null;
            }
        } else {
            systraceHiddenMembers = null;
        }
        if (systraceHiddenMembers != null) {
            sIsTagEnabled = systraceHiddenMembers.isTagEnabled;
            sSetAppTracingAllowed = systraceHiddenMembers.setAppTracingAllowed;
            TRACE_TAG_APP = systraceHiddenMembers.TRACE_TAG_APP;
            sHiddenMembersEnabled = true;
            return;
        }
        sIsTagEnabled = null;
        sSetAppTracingAllowed = null;
        TRACE_TAG_APP = 0L;
        sHiddenMembersEnabled = false;
    }

    @Nullable
    public static Object invoke(Method method, Object... objArr) {
        try {
            return method.invoke(null, objArr);
        } catch (IllegalAccessException unused) {
            sHiddenMembersEnabled = false;
            return null;
        } catch (InvocationTargetException e) {
            ReflectionHelper.rethrowRuntimeExceptions(e);
            return null;
        }
    }
}

package com.facebook.androidinternals.android.os;

import android.os.Build;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystemPropertiesInternal {
    private static final Method sAddChangeCallback;
    private static final Method sGetBoolean;
    private static final Method sGetEmptyDefault;
    public static final Method sGetLong;
    public static volatile boolean sHiddenMembersEnabled;
    private static final Method sSet;

    static class SystemPropertiesHiddenMembers {
        public final Method addChangeCallback;
        public final Method getBoolean;
        public final Method getEmptyDefault;
        public final Method getLong;
        public final Method set;

        public static SystemPropertiesHiddenMembers newInstance() throws NoSuchMethodException, ClassNotFoundException, SecurityException {
            try {
                Class<?> cls = Class.forName("android.os.SystemProperties");
                return new SystemPropertiesHiddenMembers(Build.VERSION.SDK_INT >= 16 ? cls.getMethod("addChangeCallback", Runnable.class) : null, cls.getMethod("get", String.class), cls.getMethod("getBoolean", String.class, Boolean.TYPE), cls.getMethod("getLong", String.class, Long.TYPE), cls.getMethod("set", String.class, String.class));
            } catch (ClassNotFoundException | NoSuchMethodException unused) {
                return null;
            }
        }

        private SystemPropertiesHiddenMembers(Method method, Method method2, Method method3, Method method4, Method method5) {
            this.addChangeCallback = method;
            this.getEmptyDefault = method2;
            this.getBoolean = method3;
            this.getLong = method4;
            this.set = method5;
        }
    }

    static {
        SystemPropertiesHiddenMembers systemPropertiesHiddenMembersNewInstance = SystemPropertiesHiddenMembers.newInstance();
        if (systemPropertiesHiddenMembersNewInstance != null) {
            sAddChangeCallback = systemPropertiesHiddenMembersNewInstance.addChangeCallback;
            sGetEmptyDefault = systemPropertiesHiddenMembersNewInstance.getEmptyDefault;
            sGetBoolean = systemPropertiesHiddenMembersNewInstance.getBoolean;
            sGetLong = systemPropertiesHiddenMembersNewInstance.getLong;
            sSet = systemPropertiesHiddenMembersNewInstance.set;
            sHiddenMembersEnabled = true;
            return;
        }
        sAddChangeCallback = null;
        sGetEmptyDefault = null;
        sGetBoolean = null;
        sGetLong = null;
        sSet = null;
        sHiddenMembersEnabled = false;
    }

    public static Object invoke(Method method, Object... objArr) {
        if (method == null) {
            return null;
        }
        try {
            return method.invoke(null, objArr);
        } catch (IllegalAccessException unused) {
            sHiddenMembersEnabled = false;
            return null;
        } catch (InvocationTargetException e) {
            Throwable targetException = e.getTargetException();
            if (targetException instanceof RuntimeException) {
                throw ((RuntimeException) targetException);
            }
            if (targetException instanceof Error) {
                throw ((Error) targetException);
            }
            return null;
        }
    }
}

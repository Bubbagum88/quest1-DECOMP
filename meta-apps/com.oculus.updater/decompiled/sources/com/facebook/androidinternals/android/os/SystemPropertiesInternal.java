package com.facebook.androidinternals.android.os;

import android.os.Build;
import com.facebook.androidinternals.ReflectionHelper;
import com.facebook.infer.annotation.Nullsafe;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SystemPropertiesInternal {

    @Nullable
    private static final Method sAddChangeCallback;

    @Nullable
    private static final Method sGetBoolean;

    @Nullable
    private static final Method sGetEmptyDefault;

    @Nullable
    private static final Method sGetLong;
    private static volatile boolean sHiddenMembersEnabled;

    @Nullable
    private static final Method sSet;

    private static class SystemPropertiesHiddenMembers {

        @Nullable
        public final Method addChangeCallback;
        public final Method getBoolean;
        public final Method getEmptyDefault;
        public final Method getLong;
        public final Method set;

        @Nullable
        public static SystemPropertiesHiddenMembers newInstance() throws NoSuchMethodException, ClassNotFoundException, SecurityException {
            try {
                Class<?> cls = Class.forName("android.os.SystemProperties");
                return new SystemPropertiesHiddenMembers(Build.VERSION.SDK_INT >= 16 ? cls.getMethod("addChangeCallback", Runnable.class) : null, cls.getMethod("get", String.class), cls.getMethod("getBoolean", String.class, Boolean.TYPE), cls.getMethod("getLong", String.class, Long.TYPE), cls.getMethod("set", String.class, String.class));
            } catch (ClassNotFoundException | NoSuchMethodException unused) {
                return null;
            }
        }

        private SystemPropertiesHiddenMembers(@Nullable Method method, Method method2, Method method3, Method method4, Method method5) {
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

    private SystemPropertiesInternal() {
    }

    public static String get(String str) {
        String str2;
        return (sHiddenMembersEnabled && (str2 = (String) invoke(sGetEmptyDefault, str)) != null) ? str2 : "";
    }

    public static String get(String str, String str2) {
        String str3 = get(str);
        return (str3 == null || str3.isEmpty()) ? str2 : str3;
    }

    public static long getLong(String str, long j) {
        Long l;
        return (sHiddenMembersEnabled && (l = (Long) invoke(sGetLong, str, Long.valueOf(j))) != null) ? l.longValue() : j;
    }

    public static void addChangeCallback(Runnable runnable) {
        if (sHiddenMembersEnabled) {
            invoke(sAddChangeCallback, runnable);
        }
    }

    @Nullable
    private static Object invoke(@Nullable Method method, Object... objArr) {
        if (method == null) {
            return null;
        }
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

package com.facebook.systrace;

import java.util.Stack;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public final class a {
    private static long a;
    private static final AtomicInteger b;
    private static boolean c;
    private static final ThreadLocal d;
    private static final String[] e;
    private static final String[][] f;

    /* renamed from: com.facebook.systrace.a$a, reason: collision with other inner class name */
    static class C0013a {
        boolean a;
        Stack b;

        private C0013a() {
        }

        /* synthetic */ C0013a(byte b) {
            this();
        }
    }

    public enum b {
        THREAD('t'),
        PROCESS('p'),
        GLOBAL('g');

        final char d;

        b(char c) {
            this.d = c;
        }
    }

    static {
        e.a(true);
        d.a();
        a = 0L;
        b = new AtomicInteger();
        d = new com.facebook.systrace.b();
        e = new String[]{"dalvik.system.VMStack", "java.lang.Thread", "com.facebook.systrace.Systrace", "com.facebook.systrace.SystraceMessage", "com.facebook.litho.FbComponentsSystrace", "com.facebook.litho.ComponentsSystrace", "com.facebook.debug.tracer.Tracer"};
        f = new String[][]{new String[]{"com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onActivate", "com.facebook.common.fury.FBSystraceReqContextLifecycleCallbacks.onDeactivate"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.pluginMarkerEnd"}, new String[]{"com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsStart", "com.facebook.common.plugins.fblogging.FbPluginsLogger.onSocketGetPluginsEnd"}};
    }

    private static StackTraceElement a() {
        boolean z;
        StackTraceElement[] stackTrace = Thread.currentThread().getStackTrace();
        for (int i = 0; i < stackTrace.length; i++) {
            String className = stackTrace[i].getClassName();
            int i2 = 0;
            while (true) {
                String[] strArr = e;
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

    public static void a(long j) {
        C0013a c0013a;
        boolean z;
        if (b(j)) {
            if (c && (c0013a = (C0013a) d.get()) != null && c0013a.a) {
                StackTraceElement stackTraceElement = (StackTraceElement) c0013a.b.pop();
                String className = stackTraceElement.getClassName();
                StackTraceElement a2 = a();
                if (!className.equals(a2.getClassName())) {
                    com.facebook.c.a.b.b("Systrace", "stopTracer called from a different class (%s) than startTracer : %s", a2, stackTraceElement);
                } else if (!stackTraceElement.getMethodName().equals(a2.getMethodName())) {
                    String str = className + "." + stackTraceElement.getMethodName();
                    String str2 = a2.getClassName() + "." + a2.getMethodName();
                    int i = 0;
                    while (true) {
                        String[][] strArr = f;
                        if (i >= strArr.length) {
                            z = false;
                            break;
                        } else {
                            if (strArr[i][0].equals(str) && f[i][1].equals(str2)) {
                                z = true;
                                break;
                            }
                            i++;
                        }
                    }
                    if (!z) {
                        com.facebook.c.a.b.a("Systrace", "stopTracer called from a different method (%s) than startTracer : %s", a2, stackTraceElement);
                    }
                }
            }
            TraceDirect.a();
        }
    }

    public static void a(long j, String str) {
        C0013a c0013a;
        if (b(j)) {
            if (c && (c0013a = (C0013a) d.get()) != null && c0013a.a) {
                c0013a.b.push(a());
            }
            TraceDirect.a(str);
        }
    }

    public static void a(long j, String str, b bVar) {
        if (b(256L)) {
            TraceDirect.a(com.oculus.d.a.a.e, str, bVar.d);
        }
    }

    public static void a(long j, String str, String str2, int i) {
        if (b(64L)) {
            TraceDirect.a(str, str2, i);
        }
    }

    public static boolean b(long j) {
        return e.a(j) || (j & a) != 0;
    }
}

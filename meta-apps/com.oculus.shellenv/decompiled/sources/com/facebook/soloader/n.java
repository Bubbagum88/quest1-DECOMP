package com.facebook.soloader;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.os.Build;
import android.os.Bundle;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.SysUtil;
import java.io.File;
import java.io.IOException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* loaded from: classes.dex */
public class n {

    /* renamed from: a, reason: collision with root package name */
    static final boolean f69a;
    static m b;
    private static q[] f;
    private static b g;
    private static int n;
    private static final ReentrantReadWriteLock c = new ReentrantReadWriteLock();
    private static volatile p[] d = null;
    private static final AtomicInteger e = new AtomicInteger(0);
    private static final HashSet h = new HashSet();
    private static final Map i = new HashMap();
    private static final Set j = Collections.newSetFromMap(new ConcurrentHashMap());
    private static com.facebook.d.a.a.a k = null;
    private static boolean l = true;
    private static final String[] m = {System.mapLibraryName("breakpad")};
    private static int o = 0;

    public static final class a extends UnsatisfiedLinkError {
        a(Throwable th, String str) {
            super("APK was built for a different platform. Supported ABIs: " + Arrays.toString(SysUtil.a()) + " error: " + str);
            initCause(th);
        }
    }

    static {
        boolean z = false;
        try {
            if (Build.VERSION.SDK_INT >= 18) {
                z = true;
            }
        } catch (NoClassDefFoundError | UnsatisfiedLinkError unused) {
        }
        f69a = z;
    }

    private static Boolean a(String str) {
        Boolean valueOf;
        if (d != null) {
            return null;
        }
        c.readLock().lock();
        try {
            if (d == null) {
                if (!"http://www.android.com/".equals(System.getProperty("java.vendor.url"))) {
                    synchronized (n.class) {
                        boolean z = !h.contains(str);
                        if (z) {
                            System.loadLibrary(str);
                        }
                        valueOf = Boolean.valueOf(z);
                    }
                    return valueOf;
                }
                if (!e()) {
                    throw new IllegalStateException("SoLoader.init() not yet called");
                }
            }
            return null;
        } finally {
            c.readLock().unlock();
        }
    }

    private static void a() {
        if (d != null) {
            return;
        }
        c.writeLock().lock();
        try {
            if (d == null) {
                d = new p[0];
            }
        } finally {
            c.writeLock().unlock();
        }
    }

    public static void a(Context context, int i2) {
        com.facebook.soloader.a.b aVar;
        String[] strArr = m;
        if (e()) {
            return;
        }
        StrictMode.ThreadPolicy allowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
        try {
            boolean a2 = a(context);
            l = a2;
            if (a2) {
                int i3 = 1;
                if (o != 0) {
                    i3 = o;
                } else if (context != null) {
                    ApplicationInfo applicationInfo = context.getApplicationInfo();
                    if ((applicationInfo.flags & 1) != 0) {
                        i3 = (applicationInfo.flags & 128) != 0 ? 3 : 2;
                    }
                    if (Log.isLoggable("SoLoader", 3)) {
                        StringBuilder sb = new StringBuilder("ApplicationInfo.flags is: ");
                        sb.append(applicationInfo.flags);
                        sb.append(" appType is: ");
                        sb.append(i3);
                    }
                }
                o = i3;
                int i4 = Build.VERSION.SDK_INT >= 23 ? SysUtil.b.a(context, o) : false ? 74 : 2;
                a((m) null);
                a(context, i4, strArr);
                aVar = new com.facebook.mobileconfig.c.a();
            } else {
                a();
                aVar = new com.facebook.d.b.a();
            }
            com.facebook.soloader.a.a.a(aVar);
        } finally {
            StrictMode.setThreadPolicy(allowThreadDiskWrites);
        }
    }

    private static void a(Context context, int i2, ArrayList arrayList) {
        if (Build.VERSION.SDK_INT < 21 || context.getApplicationInfo().splitSourceDirs == null) {
            return;
        }
        Log.isLoggable("SoLoader", 3);
        String[] strArr = context.getApplicationInfo().splitSourceDirs;
        int length = strArr.length;
        int i3 = 0;
        int i4 = 0;
        while (i3 < length) {
            File file = new File(strArr[i3]);
            StringBuilder sb = new StringBuilder("lib-");
            int i5 = i4 + 1;
            sb.append(i4);
            com.facebook.soloader.a aVar = new com.facebook.soloader.a(context, file, sb.toString(), i2);
            if (Log.isLoggable("SoLoader", 3)) {
                new StringBuilder("adding backup source: ").append(aVar.toString());
            }
            arrayList.add(aVar);
            i3++;
            i4 = i5;
        }
    }

    private static void a(Context context, int i2, String[] strArr) {
        if (d != null) {
            return;
        }
        c.writeLock().lock();
        try {
            if (d == null) {
                n = i2;
                ArrayList arrayList = new ArrayList();
                a(arrayList, strArr);
                if (context != null) {
                    if ((i2 & 1) != 0) {
                        a(context, arrayList, b());
                        f = null;
                        Log.isLoggable("SoLoader", 3);
                        arrayList.add(0, new h(context, "lib-main"));
                    } else {
                        if ((i2 & 64) != 0) {
                            a(context, arrayList);
                        }
                        a(context, arrayList, b());
                        b(context, arrayList, 1);
                    }
                }
                p[] pVarArr = (p[]) arrayList.toArray(new p[arrayList.size()]);
                int c2 = c();
                int length = pVarArr.length;
                while (true) {
                    int i3 = length - 1;
                    if (length <= 0) {
                        break;
                    }
                    if (Log.isLoggable("SoLoader", 3)) {
                        new StringBuilder("Preparing SO source: ").append(pVarArr[i3]);
                    }
                    if (f69a) {
                        k.a("SoLoader", "_", pVarArr[i3].getClass().getSimpleName());
                    }
                    pVarArr[i3].a(c2);
                    if (f69a) {
                        Trace.endSection();
                    }
                    length = i3;
                }
                d = pVarArr;
                e.getAndIncrement();
                if (Log.isLoggable("SoLoader", 3)) {
                    StringBuilder sb = new StringBuilder("init finish: ");
                    sb.append(d.length);
                    sb.append(" SO sources prepared");
                }
            }
        } finally {
            c.writeLock().unlock();
        }
    }

    private static void a(Context context, ArrayList arrayList) {
        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
            for (String str : context.getApplicationInfo().splitSourceDirs) {
                c cVar = new c(new File(str));
                if (Log.isLoggable("SoLoader", 3)) {
                    new StringBuilder("validating/adding directApk source from splitApk: ").append(cVar.toString());
                }
                if (cVar.a()) {
                    arrayList.add(0, cVar);
                }
            }
        }
        c cVar2 = new c(context);
        if (Log.isLoggable("SoLoader", 3)) {
            new StringBuilder("validating/adding directApk source: ").append(cVar2.toString());
        }
        if (cVar2.a()) {
            arrayList.add(0, cVar2);
        }
    }

    private static void a(Context context, ArrayList arrayList, int i2) {
        if (Build.VERSION.SDK_INT <= 17) {
            i2 |= 1;
        }
        g = new b(context, i2);
        if (Log.isLoggable("SoLoader", 3)) {
            new StringBuilder("adding application source: ").append(g.toString());
        }
        arrayList.add(0, g);
    }

    private static synchronized void a(m mVar) {
        String join;
        synchronized (n.class) {
            if (mVar == null) {
                if (b != null) {
                    return;
                }
            }
            if (mVar != null) {
                b = mVar;
                return;
            }
            Runtime runtime = Runtime.getRuntime();
            Method d2 = d();
            boolean z = d2 != null;
            String a2 = z ? SysUtil.a.a() : null;
            if (a2 == null) {
                join = null;
            } else {
                String[] split = a2.split(":");
                ArrayList arrayList = new ArrayList(split.length);
                for (String str : split) {
                    if (!str.contains("!")) {
                        arrayList.add(str);
                    }
                }
                join = TextUtils.join(":", arrayList);
            }
            b = new o(z, a2, join, runtime, d2);
        }
    }

    static void a(String str, int i2, StrictMode.ThreadPolicy threadPolicy) {
        b(str, null, null, i2, threadPolicy);
    }

    private static void a(ArrayList arrayList, String[] strArr) {
        String str = SysUtil.b() ? "/system/lib64:/vendor/lib64" : "/system/lib:/vendor/lib";
        String str2 = System.getenv("LD_LIBRARY_PATH");
        if (str2 != null && !str2.equals("")) {
            str = str + ":" + str2;
        }
        for (String str3 : new HashSet(Arrays.asList(str.split(":")))) {
            if (Log.isLoggable("SoLoader", 3)) {
                new StringBuilder("adding system library source: ").append(str3);
            }
            arrayList.add(new d(new File(str3), 2, strArr));
        }
    }

    private static boolean a(Context context) {
        String str;
        if (Build.VERSION.SDK_INT < 23) {
            return true;
        }
        Bundle bundle = null;
        try {
            str = context.getPackageName();
        } catch (Exception e2) {
            e = e2;
            str = null;
        }
        try {
            bundle = context.getPackageManager().getApplicationInfo(str, 128).metaData;
        } catch (Exception e3) {
            e = e3;
            Log.w("SoLoader", "Unexpected issue with package manager (" + str + ")", e);
            if (bundle != null) {
            }
        }
        return bundle != null || bundle.getBoolean("com.facebook.soloader.enabled", true);
    }

    public static boolean a(String str, int i2) {
        Boolean a2 = a(str);
        return a2 != null ? a2.booleanValue() : !l ? com.facebook.soloader.a.a.a(str) : a(System.mapLibraryName(str), str, null, i2, null);
    }

    private static boolean a(String str, String str2, String str3, int i2, StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        boolean z2 = false;
        do {
            try {
                z2 = b(str, str2, str3, i2, null);
                z = false;
            } catch (UnsatisfiedLinkError e2) {
                int i3 = e.get();
                c.writeLock().lock();
                try {
                    try {
                        if (g == null || !g.a()) {
                            z = false;
                        } else {
                            Log.w("SoLoader", "sApplicationSoSource updated during load: " + str + ", attempting load again.");
                            e.getAndIncrement();
                            z = true;
                        }
                        c.writeLock().unlock();
                        if (e.get() == i3) {
                            throw e2;
                        }
                    } catch (IOException e3) {
                        throw new RuntimeException(e3);
                    }
                } catch (Throwable th) {
                    c.writeLock().unlock();
                    throw th;
                }
            }
        } while (z);
        return z2;
    }

    private static int b() {
        int i2 = o;
        if (i2 == 1) {
            return 0;
        }
        if (i2 == 2 || i2 == 3) {
            return 1;
        }
        throw new RuntimeException("Unsupported app type, we should not reach here");
    }

    private static void b(Context context, ArrayList arrayList, int i2) {
        if ((n & 8) != 0) {
            f = null;
            File a2 = q.a(context, "lib-main");
            try {
                SysUtil.a(a2);
                return;
            } catch (IOException e2) {
                Log.w("SoLoader", "Failed to delete " + a2.getCanonicalPath(), e2);
                return;
            }
        }
        File file = new File(context.getApplicationInfo().sourceDir);
        ArrayList arrayList2 = new ArrayList();
        com.facebook.soloader.a aVar = new com.facebook.soloader.a(context, file, "lib-main", 1);
        arrayList2.add(aVar);
        if (Log.isLoggable("SoLoader", 3)) {
            new StringBuilder("adding backup source from : ").append(aVar.toString());
        }
        a(context, 1, arrayList2);
        f = (q[]) arrayList2.toArray(new q[arrayList2.size()]);
        arrayList.addAll(0, arrayList2);
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x0113  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0118  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x012f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void b(java.lang.String r12, int r13, android.os.StrictMode.ThreadPolicy r14) {
        /*
            Method dump skipped, instructions count: 393
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.n.b(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    private static boolean b(String str, String str2, String str3, int i2, StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        Object obj;
        if (!TextUtils.isEmpty(str2) && j.contains(str2)) {
            return false;
        }
        synchronized (n.class) {
            if (!h.contains(str)) {
                z = false;
            } else {
                if (str3 == null) {
                    return false;
                }
                z = true;
            }
            if (i.containsKey(str)) {
                obj = i.get(str);
            } else {
                obj = new Object();
                i.put(str, obj);
            }
            c.readLock().lock();
            try {
                synchronized (obj) {
                    if (!z) {
                        synchronized (n.class) {
                            if (h.contains(str)) {
                                if (str3 == null) {
                                    return false;
                                }
                                z = true;
                            }
                            if (!z) {
                                try {
                                    if (Log.isLoggable("SoLoader", 3)) {
                                        new StringBuilder("About to load: ").append(str);
                                    }
                                    b(str, i2, threadPolicy);
                                    if (Log.isLoggable("SoLoader", 3)) {
                                        new StringBuilder("Loaded: ").append(str);
                                    }
                                    synchronized (n.class) {
                                        h.add(str);
                                    }
                                } catch (UnsatisfiedLinkError e2) {
                                    String message = e2.getMessage();
                                    if (message == null || !message.contains("unexpected e_machine:")) {
                                        throw e2;
                                    }
                                    throw new a(e2, message.substring(message.lastIndexOf("unexpected e_machine:")));
                                }
                            }
                        }
                    }
                    if ((i2 & 16) == 0) {
                        boolean z2 = !TextUtils.isEmpty(str2) && j.contains(str2);
                        if (str3 != null && !z2) {
                            if (f69a) {
                                k.a("MergedSoMapping.invokeJniOnload[", str2, "]");
                            }
                            try {
                                try {
                                    if (Log.isLoggable("SoLoader", 3)) {
                                        StringBuilder sb = new StringBuilder("About to merge: ");
                                        sb.append(str2);
                                        sb.append(" / ");
                                        sb.append(str);
                                    }
                                    throw new IllegalArgumentException("Unknown library: " + str2);
                                } catch (UnsatisfiedLinkError e3) {
                                    throw new RuntimeException("Failed to call JNI_OnLoad from '" + str2 + "', which has been merged into '" + str + "'.  See comment for details.", e3);
                                }
                            } catch (Throwable th) {
                                if (f69a) {
                                    Trace.endSection();
                                }
                                throw th;
                            }
                        }
                    }
                    return !z;
                }
            } finally {
                c.readLock().unlock();
            }
        }
    }

    private static int c() {
        c.writeLock().lock();
        try {
            int i2 = (n & 2) != 0 ? 1 : 0;
            if ((n & 256) != 0) {
                i2 |= 4;
            }
            return i2;
        } finally {
            c.writeLock().unlock();
        }
    }

    private static Method d() {
        if (Build.VERSION.SDK_INT >= 23 && Build.VERSION.SDK_INT <= 27) {
            try {
                Method declaredMethod = Runtime.class.getDeclaredMethod("nativeLoad", String.class, ClassLoader.class, String.class);
                declaredMethod.setAccessible(true);
                return declaredMethod;
            } catch (NoSuchMethodException | SecurityException e2) {
                Log.w("SoLoader", "Cannot get nativeLoad method", e2);
            }
        }
        return null;
    }

    private static boolean e() {
        if (d != null) {
            return true;
        }
        c.readLock().lock();
        try {
            return d != null;
        } finally {
            c.readLock().unlock();
        }
    }
}

package com.facebook.soloader;

import android.content.Context;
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
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.annotation.concurrent.ThreadSafe;

/* compiled from: SoLoader.java */
@ThreadSafe
/* loaded from: classes.dex */
public class p {
    static final boolean a;

    @Nullable
    static o b = null;
    public static String c = "0.10.5";
    public static final ReentrantReadWriteLock d = new ReentrantReadWriteLock();

    @GuardedBy("sSoSourcesLock")
    @Nullable
    public static volatile r[] e = null;
    public static boolean f;
    public static final String[] g;
    public static int h;

    @GuardedBy("sSoSourcesLock")
    private static final AtomicInteger i;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static t[] j;

    @GuardedBy("sSoSourcesLock")
    @Nullable
    private static c k;

    @GuardedBy("SoLoader.class")
    private static final HashSet<String> l;

    @GuardedBy("SoLoader.class")
    private static final Map<String, Object> m;
    private static final Set<String> n;

    @Nullable
    private static s o;

    @GuardedBy("sSoSourcesLock")
    private static int p;

    static {
        boolean z = a;
        i = new AtomicInteger(0);
        l = new HashSet<>();
        m = new HashMap();
        n = Collections.newSetFromMap(new ConcurrentHashMap());
        o = null;
        f = true;
        g = new String[]{System.mapLibraryName("breakpad")};
        h = 0;
        try {
            if (Build.VERSION.SDK_INT >= 18) {
                z = true;
            }
        } catch (NoClassDefFoundError | UnsatisfiedLinkError unused) {
        }
        a = z;
    }

    public static boolean a(Context context) {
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
            return true;
        }
        if (bundle != null || bundle.getBoolean("com.facebook.soloader.enabled", true)) {
            return true;
        }
        return a;
    }

    public static void a(Context context, int i2, String[] strArr) {
        if (e != null) {
            return;
        }
        d.writeLock().lock();
        try {
            if (e == null) {
                p = i2;
                ArrayList arrayList = new ArrayList();
                a((ArrayList<r>) arrayList, strArr);
                if (context != null) {
                    if ((i2 & 1) != 0) {
                        a(context, (ArrayList<r>) arrayList, c());
                        j = null;
                        arrayList.add(0, new i(context, "lib-main"));
                    } else {
                        if ((i2 & 64) != 0) {
                            a(context, (ArrayList<r>) arrayList);
                        }
                        a(context, (ArrayList<r>) arrayList, c());
                        if ((p & 8) != 0) {
                            j = null;
                            File a2 = t.a(context, "lib-main");
                            try {
                                SysUtil.a(a2);
                            } catch (IOException e2) {
                                Log.w("SoLoader", "Failed to delete " + a2.getCanonicalPath(), e2);
                            }
                        } else {
                            File file = new File(context.getApplicationInfo().sourceDir);
                            ArrayList arrayList2 = new ArrayList();
                            b bVar = new b(context, file, "lib-main");
                            arrayList2.add(bVar);
                            if (Log.isLoggable("SoLoader", 3)) {
                                new StringBuilder("adding backup source from : ").append(bVar.toString());
                            }
                            b(context, arrayList2);
                            j = (t[]) arrayList2.toArray(new t[arrayList2.size()]);
                            arrayList.addAll(0, arrayList2);
                        }
                    }
                }
                r[] rVarArr = (r[]) arrayList.toArray(new r[arrayList.size()]);
                int d2 = d();
                int length = rVarArr.length;
                while (true) {
                    int i3 = length - 1;
                    if (length <= 0) {
                        break;
                    }
                    if (Log.isLoggable("SoLoader", 3)) {
                        new StringBuilder("Preparing SO source: ").append(rVarArr[i3]);
                    }
                    if (a) {
                        com.facebook.soloader.a.a("SoLoader", "_", rVarArr[i3].getClass().getSimpleName());
                    }
                    rVarArr[i3].a(d2);
                    if (a) {
                        Trace.endSection();
                    }
                    length = i3;
                }
                e = rVarArr;
                i.getAndIncrement();
                if (Log.isLoggable("SoLoader", 3)) {
                    StringBuilder sb = new StringBuilder("init finish: ");
                    sb.append(e.length);
                    sb.append(" SO sources prepared");
                }
            }
        } finally {
            d.writeLock().unlock();
        }
    }

    private static int c() {
        int i2 = h;
        if (i2 == 1) {
            return 0;
        }
        if (i2 == 2 || i2 == 3) {
            return 1;
        }
        throw new RuntimeException("Unsupported app type, we should not reach here");
    }

    private static void a(Context context, ArrayList<r> arrayList) {
        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
            for (String str : context.getApplicationInfo().splitSourceDirs) {
                d dVar = new d(new File(str));
                if (Log.isLoggable("SoLoader", 3)) {
                    new StringBuilder("validating/adding directApk source from splitApk: ").append(dVar.toString());
                }
                if (dVar.a()) {
                    arrayList.add(0, dVar);
                }
            }
        }
        d dVar2 = new d(context);
        if (Log.isLoggable("SoLoader", 3)) {
            new StringBuilder("validating/adding directApk source: ").append(dVar2.toString());
        }
        if (dVar2.a()) {
            arrayList.add(0, dVar2);
        }
    }

    private static void a(Context context, ArrayList<r> arrayList, int i2) {
        if (Build.VERSION.SDK_INT <= 17) {
            i2 |= 1;
        }
        k = new c(context, i2);
        if (Log.isLoggable("SoLoader", 3)) {
            new StringBuilder("adding application source: ").append(k.toString());
        }
        arrayList.add(0, k);
    }

    private static void b(Context context, ArrayList<t> arrayList) {
        if (Build.VERSION.SDK_INT < 21 || context.getApplicationInfo().splitSourceDirs == null) {
            return;
        }
        String[] strArr = context.getApplicationInfo().splitSourceDirs;
        int length = strArr.length;
        int i2 = 0;
        int i3 = 0;
        while (i2 < length) {
            File file = new File(strArr[i2]);
            StringBuilder sb = new StringBuilder("lib-");
            int i4 = i3 + 1;
            sb.append(i3);
            b bVar = new b(context, file, sb.toString());
            if (Log.isLoggable("SoLoader", 3)) {
                new StringBuilder("adding backup source: ").append(bVar.toString());
            }
            arrayList.add(bVar);
            i2++;
            i3 = i4;
        }
    }

    private static void a(ArrayList<r> arrayList, String[] strArr) {
        String str = SysUtil.b() ? "/system/lib64:/vendor/lib64" : "/system/lib:/vendor/lib";
        String str2 = System.getenv("LD_LIBRARY_PATH");
        if (str2 != null && !str2.equals("")) {
            str = str + ":" + str2;
        }
        Iterator it = new HashSet(Arrays.asList(str.split(":"))).iterator();
        while (it.hasNext()) {
            arrayList.add(new e(new File((String) it.next()), 2, strArr));
        }
    }

    private static int d() {
        d.writeLock().lock();
        try {
            int i2 = (p & 2) != 0 ? 1 : 0;
            if ((p & 256) != 0) {
                i2 |= 4;
            }
            return i2;
        } finally {
            d.writeLock().unlock();
        }
    }

    public static synchronized void a() {
        String join;
        synchronized (p.class) {
            if (b != null) {
                return;
            }
            Runtime runtime = Runtime.getRuntime();
            Method e2 = e();
            boolean z = e2 != null ? true : a;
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
            b = new q(z, a2, join, runtime, e2);
        }
    }

    @Nullable
    private static Method e() {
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

    /* compiled from: SoLoader.java */
    public static final class a extends UnsatisfiedLinkError {
        a(Throwable th, String str) {
            super("APK was built for a different platform. Supported ABIs: " + Arrays.toString(SysUtil.a()) + " error: " + str);
            initCause(th);
        }
    }

    public static boolean a(String str) {
        Boolean b2 = b(str);
        if (b2 != null) {
            return b2.booleanValue();
        }
        if (f) {
            int i2 = h;
            if ((i2 == 2 || i2 == 3) && o != null) {
                return true;
            }
            return a(System.mapLibraryName(str), str);
        }
        return com.facebook.soloader.a.a.a(str);
    }

    @Nullable
    private static Boolean b(String str) {
        Boolean valueOf;
        if (e != null) {
            return null;
        }
        d.readLock().lock();
        try {
            if (e == null) {
                if (!"http://www.android.com/".equals(System.getProperty("java.vendor.url"))) {
                    synchronized (p.class) {
                        boolean z = !l.contains(str);
                        if (z && o == null) {
                            System.loadLibrary(str);
                        }
                        valueOf = Boolean.valueOf(z);
                    }
                    return valueOf;
                }
                if (!b()) {
                    throw new IllegalStateException("SoLoader.init() not yet called");
                }
            }
            return null;
        } finally {
            d.readLock().unlock();
        }
    }

    static void a(String str, int i2, StrictMode.ThreadPolicy threadPolicy) {
        a(str, null, i2, threadPolicy);
    }

    private static boolean a(String str, @Nullable String str2) {
        boolean z;
        boolean z2 = a;
        do {
            try {
                z2 = a(str, str2, 0, null);
                z = a;
            } catch (UnsatisfiedLinkError e2) {
                int i2 = i.get();
                d.writeLock().lock();
                try {
                    try {
                        if (k == null || !k.a()) {
                            z = a;
                        } else {
                            Log.w("SoLoader", "sApplicationSoSource updated during load: " + str + ", attempting load again.");
                            i.getAndIncrement();
                            z = true;
                        }
                        d.writeLock().unlock();
                        if (i.get() == i2) {
                            throw e2;
                        }
                    } catch (IOException e3) {
                        throw new RuntimeException(e3);
                    }
                } catch (Throwable th) {
                    d.writeLock().unlock();
                    throw th;
                }
            }
        } while (z);
        return z2;
    }

    private static boolean a(String str, @Nullable String str2, int i2, @Nullable StrictMode.ThreadPolicy threadPolicy) {
        Object obj;
        if (!TextUtils.isEmpty(str2) && n.contains(str2)) {
            return a;
        }
        synchronized (p.class) {
            if (l.contains(str)) {
                return a;
            }
            if (m.containsKey(str)) {
                obj = m.get(str);
            } else {
                obj = new Object();
                m.put(str, obj);
            }
            d.readLock().lock();
            try {
                synchronized (obj) {
                    synchronized (p.class) {
                        if (l.contains(str)) {
                            return a;
                        }
                        try {
                            b(str, i2, threadPolicy);
                            synchronized (p.class) {
                                l.add(str);
                            }
                            if ((i2 & 16) == 0 && !TextUtils.isEmpty(str2)) {
                                n.contains(str2);
                            }
                            d.readLock().unlock();
                            return true;
                        } catch (UnsatisfiedLinkError e2) {
                            String message = e2.getMessage();
                            if (message != null && message.contains("unexpected e_machine:")) {
                                throw new a(e2, message.substring(message.lastIndexOf("unexpected e_machine:")));
                            }
                            throw e2;
                        }
                    }
                }
            } finally {
                d.readLock().unlock();
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x0103  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0108  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x011f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void b(java.lang.String r12, int r13, @javax.annotation.Nullable android.os.StrictMode.ThreadPolicy r14) {
        /*
            Method dump skipped, instructions count: 373
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.p.b(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    public static boolean b() {
        if (e != null) {
            return true;
        }
        d.readLock().lock();
        try {
            return e == null ? a : true;
        } finally {
            d.readLock().unlock();
        }
    }
}

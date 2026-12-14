package com.facebook.soloader;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.os.Build;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.MergedSoMapping;
import com.facebook.soloader.SysUtil;
import dalvik.system.BaseDexClassLoader;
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
public class o {
    static final boolean a;
    static n b;
    private static s[] f;
    private static c g;
    private static int m;
    private static final ReentrantReadWriteLock c = new ReentrantReadWriteLock();
    private static q[] d = null;
    private static final AtomicInteger e = new AtomicInteger(0);
    private static final HashSet h = new HashSet();
    private static final Map i = new HashMap();
    private static final Set j = Collections.newSetFromMap(new ConcurrentHashMap());
    private static r k = null;
    private static final String[] l = {System.mapLibraryName("breakpad")};
    private static int n = 0;

    @TargetApi(14)
    static class a {
        public static String a() {
            ClassLoader classLoader = o.class.getClassLoader();
            if (classLoader == null || (classLoader instanceof BaseDexClassLoader)) {
                try {
                    return (String) BaseDexClassLoader.class.getMethod("getLdLibraryPath", new Class[0]).invoke((BaseDexClassLoader) classLoader, new Object[0]);
                } catch (Exception e) {
                    throw new RuntimeException("Cannot call getLdLibraryPath", e);
                }
            }
            throw new IllegalStateException("ClassLoader " + classLoader.getClass().getName() + " should be of type BaseDexClassLoader");
        }
    }

    public static final class b extends UnsatisfiedLinkError {
        b(Throwable th, String str) {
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
        a = z;
    }

    public static int a() {
        return e.get();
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
                    synchronized (o.class) {
                        boolean z = !h.contains(str);
                        if (z && k == null) {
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

    public static void a(Context context, int i2) {
        String[] strArr = l;
        StrictMode.ThreadPolicy allowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
        try {
            int i3 = Build.VERSION.SDK_INT >= 23 ? SysUtil.a.a(context) : false ? 10 : 2;
            int i4 = 1;
            if (n != 0) {
                i4 = n;
            } else if ((i3 & 32) == 0 && context != null) {
                ApplicationInfo applicationInfo = context.getApplicationInfo();
                if ((applicationInfo.flags & 1) != 0) {
                    i4 = (applicationInfo.flags & 128) != 0 ? 3 : 2;
                }
                Log.d("SoLoader", "ApplicationInfo.flags is: " + applicationInfo.flags + " appType is: " + i4);
            }
            n = i4;
            a((n) null);
            a(context, i3, strArr);
            com.facebook.soloader.a.a.a(new m());
        } finally {
            StrictMode.setThreadPolicy(allowThreadDiskWrites);
        }
    }

    private static void a(Context context, int i2, String[] strArr) {
        if (d != null) {
            return;
        }
        c.writeLock().lock();
        try {
            Log.i("SoLoader", "init start: " + i2);
            m = i2;
            ArrayList arrayList = new ArrayList();
            a(arrayList, strArr);
            if (context != null) {
                if ((i2 & 1) != 0) {
                    f = null;
                    Log.d("SoLoader", "adding exo package source: lib-main");
                    arrayList.add(0, new i(context, "lib-main"));
                } else {
                    if (SysUtil.a(context, n)) {
                        d dVar = new d(context);
                        Log.d("SoLoader", "adding directAPK source: " + dVar.toString());
                        arrayList.add(0, dVar);
                    }
                    a(context, arrayList, b());
                    b(context, arrayList, 1);
                }
            }
            q[] qVarArr = (q[]) arrayList.toArray(new q[arrayList.size()]);
            int c2 = c();
            int length = qVarArr.length;
            while (true) {
                int i3 = length - 1;
                if (length <= 0) {
                    d = qVarArr;
                    e.getAndIncrement();
                    Log.d("SoLoader", "init finish: " + d.length + " SO sources prepared");
                    return;
                }
                Log.d("SoLoader", "Preparing SO source: " + qVarArr[i3]);
                qVarArr[i3].a(c2);
                length = i3;
            }
        } finally {
            Log.d("SoLoader", "init exiting");
            c.writeLock().unlock();
        }
    }

    private static void a(Context context, ArrayList arrayList, int i2) {
        if (Build.VERSION.SDK_INT <= 17) {
            i2 |= 1;
        }
        g = new c(context, i2);
        Log.d("SoLoader", "adding application source: " + g.toString());
        arrayList.add(0, g);
    }

    private static synchronized void a(n nVar) {
        String join;
        synchronized (o.class) {
            if (nVar == null) {
                if (b != null) {
                    return;
                }
            }
            if (nVar != null) {
                b = nVar;
                return;
            }
            Runtime runtime = Runtime.getRuntime();
            Method d2 = d();
            boolean z = d2 != null;
            String a2 = z ? a.a() : null;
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
            b = new p(z, a2, join, runtime, d2);
        }
    }

    static void a(String str, int i2, StrictMode.ThreadPolicy threadPolicy) {
        b(str, null, null, i2, threadPolicy);
    }

    private static void a(ArrayList arrayList, String[] strArr) {
        String str = System.getenv("LD_LIBRARY_PATH");
        if (str == null) {
            str = SysUtil.b() ? "/system/lib64:/vendor/lib64" : "/system/lib:/vendor/lib";
        }
        for (String str2 : str.split(":")) {
            Log.d("SoLoader", "adding system library source: " + str2);
            arrayList.add(new e(new File(str2), 2, strArr));
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:65:0x00ce, code lost:
    
        if (r6.equals("arvr_libraries_reactvr_3rdParty_easywsclient_easywsclient") != false) goto L67;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean a(java.lang.String r6, int r7) {
        /*
            Method dump skipped, instructions count: 348
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.o.a(java.lang.String, int):boolean");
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
        int i2 = n;
        if (i2 == 1) {
            return 0;
        }
        if (i2 == 2 || i2 == 3) {
            return 1;
        }
        throw new RuntimeException("Unsupported app type, we should not reach here");
    }

    private static void b(Context context, ArrayList arrayList, int i2) {
        if ((m & 8) != 0) {
            f = null;
            File a2 = s.a(context, "lib-main");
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
        com.facebook.soloader.b bVar = new com.facebook.soloader.b(context, file, "lib-main", 1);
        arrayList2.add(bVar);
        Log.d("SoLoader", "adding backup source from : " + bVar.toString());
        if (Build.VERSION.SDK_INT >= 21 && context.getApplicationInfo().splitSourceDirs != null) {
            Log.d("SoLoader", "adding backup sources from split apks");
            String[] strArr = context.getApplicationInfo().splitSourceDirs;
            int length = strArr.length;
            int i3 = 0;
            int i4 = 0;
            while (i3 < length) {
                File file2 = new File(strArr[i3]);
                StringBuilder sb = new StringBuilder("lib-");
                sb.append(i4);
                com.facebook.soloader.b bVar2 = new com.facebook.soloader.b(context, file2, sb.toString(), 1);
                Log.d("SoLoader", "adding backup source: " + bVar2.toString());
                arrayList2.add(bVar2);
                i3++;
                i4++;
            }
        }
        f = (s[]) arrayList2.toArray(new s[arrayList2.size()]);
        arrayList.addAll(0, arrayList2);
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x0114  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0119  */
    /* JADX WARN: Removed duplicated region for block: B:51:0x0130  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void b(java.lang.String r12, int r13, android.os.StrictMode.ThreadPolicy r14) {
        /*
            Method dump skipped, instructions count: 394
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.o.b(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    private static boolean b(String str, String str2, String str3, int i2, StrictMode.ThreadPolicy threadPolicy) {
        boolean z;
        Object obj;
        int libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so;
        if (!TextUtils.isEmpty(str2) && j.contains(str2)) {
            return false;
        }
        synchronized (o.class) {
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
                        synchronized (o.class) {
                            if (h.contains(str)) {
                                if (str3 == null) {
                                    return false;
                                }
                                z = true;
                            }
                            if (!z) {
                                try {
                                    Log.d("SoLoader", "About to load: " + str);
                                    b(str, i2, threadPolicy);
                                    synchronized (o.class) {
                                        Log.d("SoLoader", "Loaded: " + str);
                                        h.add(str);
                                    }
                                } catch (UnsatisfiedLinkError e2) {
                                    String message = e2.getMessage();
                                    if (message == null || !message.contains("unexpected e_machine:")) {
                                        throw e2;
                                    }
                                    throw new b(e2, message.substring(message.lastIndexOf("unexpected e_machine:")));
                                }
                            }
                        }
                    }
                    if ((i2 & 16) == 0) {
                        boolean z2 = !TextUtils.isEmpty(str2) && j.contains(str2);
                        if (str3 != null && !z2) {
                            if (a) {
                                com.facebook.soloader.a.a("MergedSoMapping.invokeJniOnload[", str2, "]");
                            }
                            try {
                                try {
                                    Log.d("SoLoader", "About to merge: " + str2 + " / " + str);
                                    switch (str2) {
                                        case "arvr_libraries_reactvr_3rdParty_TinyXML_TinyXML":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so();
                                            break;
                                        case "arvr_libraries_reactvr_3rdParty_easywsclient_easywsclient":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_3rdParty_easywsclient_easywsclient_so();
                                            break;
                                        case "arvr_libraries_reactvr_3rdParty_ovr-sdk-mobile_1stParty_OpenGL_Loader_OpenGL_Loader":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_3rdParty_ovr_sdk_mobile_1stParty_OpenGL_Loader_OpenGL_Loader_so();
                                            break;
                                        case "arvr_libraries_reactvr_3rdParty_ovr-sdk-mobile_3rdParty_minizip_minizip":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_3rdParty_ovr_sdk_mobile_3rdParty_minizip_minizip_so();
                                            break;
                                        case "arvr_libraries_reactvr_3rdParty_ovr-sdk-mobile_LibOVRKernel_LibOVRKernel":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_3rdParty_ovr_sdk_mobile_LibOVRKernel_LibOVRKernel_so();
                                            break;
                                        case "arvr_libraries_reactvr_3rdParty_ovr-sdk-mobile_VrAppFramework_VrAppFramework":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_3rdParty_ovr_sdk_mobile_VrAppFramework_VrAppFramework_so();
                                            break;
                                        case "arvr_libraries_reactvr_3rdParty_webby_webby":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_3rdParty_webby_webby_so();
                                            break;
                                        case "arvr_libraries_reactvr_AppSupport_ReactSystemTheme_ReactSystemTheme":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_AppSupport_ReactSystemTheme_ReactSystemTheme_so();
                                            break;
                                        case "arvr_libraries_reactvr_AppSupport_ovrsystrace_ovrsystrace":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_AppSupport_ovrsystrace_ovrsystrace_so();
                                            break;
                                        case "arvr_libraries_reactvr_DevUtils_Automation":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_DevUtils_Automation_so();
                                            break;
                                        case "arvr_libraries_reactvr_VrReactNativeCore_VrReactNativeCore":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_VrReactNativeCore_VrReactNativeCore_so();
                                            break;
                                        case "arvr_libraries_reactvr_VrReactNativeGL_VrReactNativeGL":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_VrReactNativeGL_VrReactNativeGL_so();
                                            break;
                                        case "arvr_libraries_reactvr_VrReactNativeHermes_VrReactNativeHermes":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libarvr_libraries_reactvr_VrReactNativeHermes_VrReactNativeHermes_so();
                                            break;
                                        case "fmt":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libfmt_so();
                                            break;
                                        case "freetype":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libfreetype_so();
                                            break;
                                        case "systemsearch":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libsystemsearch_so();
                                            break;
                                        case "vrshellpanellib":
                                            libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so = MergedSoMapping.Invoke_JNI_OnLoad.libvrshellpanellib_so();
                                            break;
                                        default:
                                            throw new IllegalArgumentException("Unknown library: " + str2);
                                    }
                                    if (libarvr_libraries_reactvr_3rdParty_TinyXML_TinyXML_so != 0) {
                                        throw new UnsatisfiedLinkError("Failed to invoke native library JNI_OnLoad");
                                    }
                                    j.add(str2);
                                } catch (UnsatisfiedLinkError e3) {
                                    throw new RuntimeException("Failed to call JNI_OnLoad from '" + str2 + "', which has been merged into '" + str + "'.  See comment for details.", e3);
                                }
                            } finally {
                                if (a) {
                                    Trace.endSection();
                                }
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
            return (m & 2) != 0 ? 1 : 0;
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
        c.readLock().lock();
        try {
            return d != null;
        } finally {
            c.readLock().unlock();
        }
    }
}

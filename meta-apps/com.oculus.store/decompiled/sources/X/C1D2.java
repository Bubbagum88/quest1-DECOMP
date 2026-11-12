package X;

import android.app.Application;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageItemInfo;
import android.os.Bundle;
import android.os.StrictMode;
import android.os.SystemClock;
import android.util.Log;
import com.facebook.common.dextricks.classid.ClassId;
import com.facebook.common.dextricks.reflection.GetClassComponentRunnable;
import com.facebook.perf.background.BackgroundStartupDetector;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.xplat.fbglog.FbGlog;
import dalvik.system.BaseDexClassLoader;
import dalvik.system.DelegateLastClassLoader;
import java.io.IOException;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.1D2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1D2 extends Application implements C1DK {
    public final InterfaceC16980pn A00 = new C36021nD(new C12780hR(this, 45));

    @Override // android.content.ContextWrapper
    public final void attachBaseContext(Context context) {
        C1YT c1db;
        C16900pb c16900pb;
        Boolean bool;
        C12060fs.A0P(context, 0);
        super.attachBaseContext(context);
        C12P.A01 = this;
        C12P.A00 = SystemClock.uptimeMillis();
        synchronized (C18D.class) {
            C18D.A01.ALy(4);
            Iterator it = C18D.A00.iterator();
            while (it.hasNext()) {
                it.next();
                FbGlog.setLogLevel(4);
            }
        }
        BackgroundStartupDetector.Companion.A03(this, false, false, false, false, false);
        try {
            String packageName = null;
            if (C38801sK.A00()) {
                Log.w("SoLoader", "SoLoader already initialized");
            } else {
                Log.w("SoLoader", AbstractC10410d4.A0C("Initializing SoLoader: ", 512));
                StrictMode.ThreadPolicy threadPolicyAllowThreadDiskWrites = StrictMode.allowThreadDiskWrites();
                boolean z = true;
                try {
                    try {
                        packageName = getPackageName();
                        Bundle bundle = ((PackageItemInfo) getPackageManager().getApplicationInfo(packageName, 128)).metaData;
                        if (bundle != null && !bundle.getBoolean("com.facebook.soloader.enabled", true)) {
                            z = false;
                        }
                    } catch (Exception e) {
                        Log.w("SoLoader", AbstractC10410d4.A0O("Unexpected issue with package manager (", packageName, ")"), e);
                    }
                    C38801sK.A00 = z;
                    if (z) {
                        int i = C38801sK.A01;
                        if (i == 0) {
                            i = 1;
                            int i2 = getApplicationInfo().flags;
                            if ((i2 & 1) != 0) {
                                i = 2;
                                if ((i2 & 128) != 0) {
                                    i = 3;
                                }
                            }
                        }
                        C38801sK.A01 = i;
                        i = C0P1.A02(this, i) ? 520 : 512;
                        C1D2 c1d2 = this;
                        synchronized (C38801sK.class) {
                            try {
                                Context applicationContext = getApplicationContext();
                                if (applicationContext == null) {
                                    Log.w("SoLoader", AbstractC10410d4.A0G("context.getApplicationContext returned null, holding reference to original context.ApplicationSoSource fallbacks to: ", getApplicationInfo().nativeLibraryDir));
                                } else {
                                    c1d2 = applicationContext;
                                }
                                C38801sK.A02 = c1d2;
                                C38801sK.A03 = new C1DD(c1d2);
                                ApplicationInfo applicationInfo = c1d2.getApplicationInfo();
                                try {
                                } catch (IllegalAccessException | NoSuchFieldException e2) {
                                    Log.e("SysUtil", "Cannot get primaryCpuAbi", e2);
                                }
                                if (((String) ApplicationInfo.class.getDeclaredField("primaryCpuAbi").get(applicationInfo)) == null) {
                                    String[] strArrA03 = C0P1.A03();
                                    Log.w("SysUtil", AbstractC10410d4.A0V("Falling back to device supported ABIs: ", Arrays.toString(strArrA03), ", nativeLibraryDir: ", applicationInfo.nativeLibraryDir));
                                    if (strArrA03.length <= 0) {
                                        throw new IllegalStateException("No supported ABIs found on this device");
                                    }
                                }
                                C38801sK.A05 = new C38871sS(C38801sK.A03);
                                if (C38801sK.A04 == null) {
                                    final C1DH c1dh = new C1DH();
                                    C38801sK.A04 = new C1DJ(c1dh) { // from class: X.1DF
                                        public final C1DJ A00;

                                        {
                                            this.A00 = c1dh;
                                        }
                                    };
                                }
                            } finally {
                            }
                        }
                        if (C38801sK.A0C == null) {
                            ReentrantReadWriteLock reentrantReadWriteLock = C38801sK.A0B;
                            reentrantReadWriteLock.writeLock().lock();
                            try {
                                if (C38801sK.A0C == null) {
                                    ArrayList arrayList = new ArrayList();
                                    arrayList.add(0, new C15770nN());
                                    AbstractC15780nO[] abstractC15780nOArr = (AbstractC15780nO[]) arrayList.toArray(new AbstractC15780nO[arrayList.size()]);
                                    reentrantReadWriteLock.writeLock().lock();
                                    reentrantReadWriteLock.writeLock().unlock();
                                    int length = abstractC15780nOArr.length;
                                    while (true) {
                                        int i3 = length - 1;
                                        if (length <= 0) {
                                            break;
                                        }
                                        C1D5.A01("SoLoader", "_", abstractC15780nOArr[i3].getClass().getSimpleName());
                                        C1D5.A00();
                                        length = i3;
                                    }
                                    C38801sK.A0C = abstractC15780nOArr;
                                    C38801sK.A0A.getAndIncrement();
                                }
                                reentrantReadWriteLock.writeLock().unlock();
                            } catch (Throwable th) {
                                reentrantReadWriteLock.writeLock().unlock();
                                throw th;
                            }
                        }
                        c1db = new C1D8();
                    } else {
                        if (C38801sK.A0C == null) {
                            ReentrantReadWriteLock reentrantReadWriteLock2 = C38801sK.A0B;
                            reentrantReadWriteLock2.writeLock().lock();
                            try {
                                if (C38801sK.A0C == null) {
                                    C38801sK.A0C = new AbstractC15780nO[0];
                                }
                                reentrantReadWriteLock2.writeLock().unlock();
                            } catch (Throwable th2) {
                                reentrantReadWriteLock2.writeLock().unlock();
                                throw th2;
                            }
                        }
                        c1db = new C1DB();
                    }
                    synchronized (C1YQ.class) {
                        try {
                            if (C1YQ.A00 == null) {
                                C1YQ.A00 = c1db;
                            }
                        } finally {
                        }
                    }
                    Log.w("SoLoader", AbstractC10410d4.A0C("SoLoader initialized: ", i));
                    StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
                } catch (Throwable th3) {
                    StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskWrites);
                    throw th3;
                }
            }
            Systrace.A00 = 274877915140L;
            if (TraceDirect.checkNative()) {
                TraceDirect.nativeSetDefaultTags(274877915140L);
            }
            if (AbstractC18430t2.A00()) {
                C18D.A01("ClassTracer", "Loading plugin for class load");
                synchronized (C16900pb.class) {
                    if (C16900pb.A07 == null) {
                        try {
                            final ClassLoader classLoader = C16900pb.class.getClassLoader();
                            C16900pb.A07 = C1DE.class.getClassLoader() instanceof DelegateLastClassLoader ? new C16900pb(classLoader) { // from class: X.0pa
                                public final Object A00;
                                public final Field A01;
                                public final Method A02;
                                public static final Object A04 = AnonymousClass000.A0b();
                                public static final ClassNotFoundException A03 = new ClassNotFoundException("PluginClassLoaderEmbedded");

                                {
                                    super(classLoader);
                                    Field field = (Field) A00(BaseDexClassLoader.class, "sharedLibraryLoaders", "[Ljava/lang/ClassLoader;", 2);
                                    this.A01 = field;
                                    if (field == null) {
                                        throw AnonymousClass000.A0d("Could not get sharedLibraryLoaders field.");
                                    }
                                    field.setAccessible(true);
                                    Field field2 = (Field) A00(BaseDexClassLoader.class, "pathList", "Ldalvik/system/DexPathList;", 2);
                                    if (field2 == null) {
                                        throw AnonymousClass000.A0d("Could not get DexPathList field.");
                                    }
                                    field2.setAccessible(true);
                                    Object obj = field2.get(classLoader);
                                    this.A00 = obj;
                                    if (obj == null) {
                                        throw AnonymousClass000.A0d("DexPath list is null.");
                                    }
                                    Method method = (Method) A00(obj.getClass(), "findClass", "(Ljava/lang/String;Ljava/util/List;)Ljava/lang/Class;", 0);
                                    this.A02 = method;
                                    if (method == null) {
                                        throw AnonymousClass000.A0d("Could not get find class method in DexPathList.");
                                    }
                                }

                                public static Object A00(Class<?> cls, String str, String str2, int i4) throws Exception {
                                    GetClassComponentRunnable getClassComponentRunnable = new GetClassComponentRunnable(cls, str, str2, i4);
                                    Object obj = null;
                                    try {
                                        Executors.callable(getClassComponentRunnable, null).call();
                                        obj = getClassComponentRunnable.result;
                                        return obj;
                                    } catch (Exception | NoSuchFieldError | NoSuchMethodError e3) {
                                        StringBuilder sbA0o = AnonymousClass000.A0o("Could not get ");
                                        AnonymousClass001.A18(cls, sbA0o);
                                        sbA0o.append(".");
                                        sbA0o.append(str);
                                        sbA0o.append(" ");
                                        sbA0o.append(str2);
                                        Log.w("dextricks.reflection.Reflection", AnonymousClass002.A0n(", kind = ", sbA0o, i4), e3);
                                        return obj;
                                    }
                                }

                                @Override // X.C16900pb
                                public final void A01(Boolean bool2) throws ClassNotFoundException {
                                    Boolean boolA0T;
                                    String str;
                                    String str2;
                                    Field field = this.A01;
                                    if (field == null) {
                                        str = "PCLEmbedded";
                                        str2 = "mSharedLibraryLoadersField is null";
                                    } else {
                                        if (!super.A01) {
                                            if (bool2.booleanValue()) {
                                                try {
                                                    Class.forName(ClassId.class.getName());
                                                    boolA0T = AnonymousClass001.A0U();
                                                } catch (ClassNotFoundException unused) {
                                                    boolA0T = AnonymousClass001.A0T();
                                                }
                                                if (!boolA0T.booleanValue()) {
                                                    str = "PCLEmbedded";
                                                    str2 = "Installation failed, because that forceClassPreload failed";
                                                }
                                            }
                                            try {
                                                synchronized (A04) {
                                                    ClassLoader classLoader2 = this.A04;
                                                    ClassLoader[] classLoaderArr = (ClassLoader[]) field.get(classLoader2);
                                                    ClassLoader[] classLoaderArr2 = new ClassLoader[1];
                                                    if (classLoaderArr != null) {
                                                        int length2 = classLoaderArr.length;
                                                        classLoaderArr2 = new ClassLoader[length2 + 1];
                                                        System.arraycopy(classLoaderArr, 0, classLoaderArr2, 1, length2);
                                                    }
                                                    classLoaderArr2[0] = this;
                                                    field.set(classLoader2, classLoaderArr2.clone());
                                                    super.A01 = true;
                                                    C18D.A01("PCLEmbedded", "Successfully installed PluginClassLoader in shared library loaders");
                                                }
                                                return;
                                            } catch (IllegalAccessException e3) {
                                                C18D.A05("PCLEmbedded", "Failed to install PluginClassLoader in shared library loaders", e3);
                                                return;
                                            }
                                        }
                                        str = "PCLEmbedded";
                                        str2 = "Already installed";
                                    }
                                    C18D.A01(str, str2);
                                }

                                @Override // X.C16900pb, java.lang.ClassLoader
                                public final Class<?> findClass(String str) {
                                    ThreadLocal<Boolean> threadLocal = this.A06;
                                    Boolean bool2 = threadLocal.get();
                                    threadLocal.set(Boolean.TRUE);
                                    try {
                                        try {
                                            ArrayList arrayList2 = (ArrayList) super.A00.get();
                                            if (arrayList2 == null) {
                                                throw A03;
                                            }
                                            if (bool2 == null) {
                                                Iterator it2 = arrayList2.iterator();
                                                while (it2.hasNext()) {
                                                    it2.next();
                                                    if (AbstractC18430t2.A00()) {
                                                        C16910pf.A00().post(new RunnableC16920pg(str));
                                                    }
                                                }
                                            }
                                            ArrayList arrayListA0t = AnonymousClass000.A0t();
                                            Class<?> cls = (Class) this.A02.invoke(this.A00, str, arrayListA0t);
                                            if (cls != null) {
                                                if (bool2 == null) {
                                                    Iterator it3 = arrayList2.iterator();
                                                    while (it3.hasNext()) {
                                                        it3.next();
                                                        if (AbstractC18430t2.A00()) {
                                                            C16910pf.A00().post(new RunnableC16940pi());
                                                        }
                                                    }
                                                }
                                                return cls;
                                            }
                                            if (bool2 == null) {
                                                Iterator it4 = arrayList2.iterator();
                                                while (it4.hasNext()) {
                                                    it4.next();
                                                    if (AbstractC18430t2.A00()) {
                                                        C16910pf.A00().post(new RunnableC16930ph());
                                                    }
                                                }
                                            }
                                            if (!arrayListA0t.isEmpty()) {
                                                C18D.A00("PCLEmbedded", AbstractC10410d4.A0G("Could not load class ", str));
                                                Iterator it5 = arrayListA0t.iterator();
                                                while (it5.hasNext()) {
                                                    C18D.A00("PCLEmbedded", AbstractC10410d4.A0G("suppressed:", ((Throwable) it5.next()).getLocalizedMessage()));
                                                }
                                            }
                                            throw A03;
                                        } catch (IllegalAccessException | InvocationTargetException e3) {
                                            C18D.A03("PCLEmbedded", AbstractC10410d4.A0G("Could not load class ", str), e3);
                                            throw A03;
                                        }
                                    } finally {
                                        if (bool2 == null) {
                                            threadLocal.remove();
                                        }
                                    }
                                }

                                @Override // java.lang.ClassLoader
                                public final Class<?> loadClass(String str) {
                                    return findClass(str);
                                }

                                @Override // X.C16900pb
                                public final String toString() {
                                    StringBuilder sbA0o = AnonymousClass000.A0o("PluginClassLoaderEmbeded[");
                                    sbA0o.append(this.A04);
                                    sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                                    sbA0o.append(this.A05);
                                    sbA0o.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                                    sbA0o.append(this.A01);
                                    return AnonymousClass002.A0s(sbA0o);
                                }
                            } : new C16900pb(classLoader);
                        } catch (Exception e3) {
                            C18D.A05("PluginClassLoader", "PluginClassLoader.get: failed to create instance", e3);
                        }
                        c16900pb = C16900pb.A07;
                    } else {
                        c16900pb = C16900pb.A07;
                    }
                }
                if (c16900pb != null) {
                    C18D.A01("ClassTracer", "Successfully loaded, now registering callback");
                    String strA00 = AbstractC231115v.A00();
                    C16910pf c16910pf = new C16910pf();
                    synchronized (c16900pb) {
                        try {
                            try {
                                Class.forName(ClassId.class.getName());
                                bool = true;
                            } catch (Throwable th4) {
                                throw th4;
                            }
                        } catch (ClassNotFoundException unused) {
                            bool = false;
                        }
                        if (bool.booleanValue()) {
                            AtomicReference atomicReference = c16900pb.A00;
                            ArrayList arrayList2 = new ArrayList(((ArrayList) atomicReference.get()).size() + 1);
                            arrayList2.addAll((Collection) atomicReference.get());
                            arrayList2.add(c16910pf);
                            atomicReference.set(arrayList2);
                            if (((ArrayList) atomicReference.get()).size() == 1) {
                                c16900pb.A01(true);
                            }
                        } else {
                            C18D.A01("PluginClassLoader", "PluginClassLoader: forceClassPreload() failed, skipping callback");
                        }
                    }
                    C18D.A01("ClassTracer", AbstractC10410d4.A0G("Registered callback for process: ", strA00));
                }
            }
        } catch (IOException e4) {
            throw new RuntimeException(e4);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:67:0x0075 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // android.app.Application
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onCreate() throws java.lang.IllegalAccessException, java.lang.IllegalArgumentException, java.lang.reflect.InvocationTargetException {
        /*
            Method dump skipped, instructions count: 209
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1D2.onCreate():void");
    }
}

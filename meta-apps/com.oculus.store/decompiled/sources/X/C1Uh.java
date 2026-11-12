package X;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.Build;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.IInterface;
import android.os.Looper;
import android.os.StrictMode;
import android.os.SystemClock;
import android.util.Log;
import com.meta.libraries.appmanager.AppManagerClient$1;
import com.meta.libraries.appmanager.AppManagerClient$binderAppInstallQueueListener$1;
import com.meta.libraries.appmanager.AppManagerClient$binderAppManagerListener$1;
import com.meta.libraries.appmanager.AppManagerClient$binderAssetInstallSessionListener$1;
import com.meta.libraries.appmanager.AppManagerListener;
import com.meta.libraries.appmanager.aidl.IAppManager;
import com.meta.libraries.appmanager.aidl.IAppManager$Stub$Proxy;
import com.meta.libraries.appmanager.aidl.InstallerInfo;
import horizonos.os.telemetry.TelemetryManager;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Supplier;

/* renamed from: X.1Uh, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1Uh implements ServiceConnection {
    public static final Handler A00;
    public static final C1Uh A01 = new C1Uh();
    public static final ConcurrentHashMap A02;
    public static final ConcurrentHashMap<Integer, AppManagerListener> A03;
    public static final ConcurrentHashMap A04;
    public static final ConcurrentHashMap<Integer, C1Ug> A05;
    public static final AtomicBoolean A06;
    public static final HandlerThread A07;
    public static final ExecutorService A08;
    public static volatile IAppManager A09;
    public static volatile Runnable A0A;

    static {
        HandlerThread handlerThread = new HandlerThread("app_mgr_client");
        handlerThread.start();
        A07 = handlerThread;
        A00 = new Handler(handlerThread.getLooper());
        ExecutorService executorServiceNewSingleThreadExecutor = Executors.newSingleThreadExecutor();
        C12060fs.A0L(executorServiceNewSingleThreadExecutor);
        A08 = executorServiceNewSingleThreadExecutor;
        A06 = AnonymousClass001.A0y();
        A05 = AnonymousClass000.A10();
        AppManagerClient$1 appManagerClient$1 = new AppManagerClient$1();
        if (IAppManager$Stub$Proxy.A01 != null) {
            throw AnonymousClass000.A0Y("setDefaultImpl() called twice");
        }
        IAppManager$Stub$Proxy.A01 = appManagerClient$1;
        A03 = AnonymousClass000.A10();
        A04 = AnonymousClass000.A10();
        A02 = AnonymousClass000.A10();
    }

    public static final InstallerInfo A00(C1Uh c1Uh) {
        InstallerInfo installerInfo;
        IAppManager iAppManager;
        A05();
        System.currentTimeMillis();
        String strA0d = AnonymousClass001.A0d();
        try {
            iAppManager = A09;
        } catch (Throwable th) {
            A07(c1Uh, strA0d, th);
            installerInfo = new InstallerInfo();
        }
        if (iAppManager == null) {
            C12060fs.A0a("appManager");
            throw C008403u.createAndThrow();
        }
        installerInfo = iAppManager.A7g();
        C1Uh c1Uh2 = A01;
        System.currentTimeMillis();
        A06(c1Uh2);
        C12060fs.A0N(installerInfo);
        return installerInfo;
    }

    private final C27601Uy A01() {
        C27601Uy c27601Uy = new C27601Uy();
        C48782Vg c48782Vg = c27601Uy.A00;
        c48782Vg.A01();
        C48772Vf c48772Vf = (C48772Vf) c48782Vg.A00;
        C48772Vf c48772Vf2 = C48772Vf.A01;
        c48772Vf.A00 |= 128;
        if (A05.toString() != null) {
            c48782Vg.A01();
            ((C48772Vf) c48782Vg.A00).A00 |= 4;
        }
        boolean z = A06.get();
        if (!z && z) {
            throw new C03580Fe();
        }
        c48782Vg.A01();
        ((C48772Vf) c48782Vg.A00).A00 |= 256;
        return c27601Uy;
    }

    public static final C27571Ut A02() {
        C27571Ut c27571Ut = new C27571Ut();
        C48792Vh c48792Vh = c27571Ut.A00;
        c48792Vh.A01();
        C48762Ve c48762Ve = (C48762Ve) c48792Vh.A00;
        C48762Ve c48762Ve2 = C48762Ve.A01;
        c48762Ve.A00 |= 128;
        if (A05.toString() != null) {
            c48792Vh.A01();
            ((C48762Ve) c48792Vh.A00).A00 |= 4;
        }
        boolean z = A06.get();
        if (!z && z) {
            throw new C03580Fe();
        }
        c48792Vh.A01();
        ((C48762Ve) c48792Vh.A00).A00 |= 256;
        return c27571Ut;
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(Landroid/content/Context;LX/1Hd<+TT;>;LX/0qF<-TT;>;)Ljava/lang/Object; */
    public static final Object A03(final Context context, InterfaceC17170qF interfaceC17170qF, final C1Hd c1Hd) {
        String str = C31991g5.__redex_internal_original_name;
        final C31991g5 c31991g5 = new C31991g5(AbstractC29551be.A02(interfaceC17170qF), 1);
        c31991g5.A0I();
        C1Ug c1Ug = new C1Ug() { // from class: X.1UM
            public final AtomicBoolean A00 = AnonymousClass001.A0y();

            private final void A00() {
                Object c15940ni;
                if (AnonymousClass002.A1b(this.A00)) {
                    try {
                        try {
                            c15940ni = c1Hd.ABD();
                        } catch (Throwable th) {
                            c15940ni = new C15940ni(th);
                        }
                        InterfaceC30651db<T> interfaceC30651db = c31991g5;
                        if (interfaceC30651db.isActive()) {
                            interfaceC30651db.AKw(c15940ni);
                        } else {
                            Throwable thA00 = C16830pT.A00(c15940ni);
                            if (thA00 != null) {
                                Log.w("AppManagerClient", AbstractC10410d4.A0G("apiCall failed after its caller was cancelled: ", thA00.getMessage()), thA00);
                            }
                        }
                    } finally {
                        C1Uh.A00.post(new C1Uj(context, this));
                    }
                }
            }

            @Override // X.C1Ug
            public final void AH1() {
                A00();
            }

            @Override // X.C1Ug
            public final void AH2() {
                A00();
            }
        };
        A00.post(new RunnableC27531Uf(context, c1Ug));
        c31991g5.ABM(new C0GW(context, 10, c1Ug));
        return c31991g5.A0F();
    }

    public static final Object A04(C1Uh c1Uh, Object obj, String str, C2O1 c2o1) {
        try {
            IAppManager iAppManager = A09;
            if (iAppManager != null) {
                return c2o1.ABE(iAppManager);
            }
            C12060fs.A0a("appManager");
            throw C008403u.createAndThrow();
        } catch (Throwable th) {
            A07(c1Uh, str, th);
            return obj;
        }
    }

    public static final void A05() {
        StrictMode.noteSlowCall("AppManagerClient can require IO and take a long time to respond to API calls");
        if (C12060fs.areEqual(Looper.getMainLooper(), Looper.myLooper())) {
            IllegalStateException illegalStateException = new IllegalStateException("This should not be called on the main thread");
            if ("userdebug".equals(Build.TYPE)) {
                throw illegalStateException;
            }
            Log.e("AppManagerClient", AbstractC10410d4.A0G("assertNotCalledOnMainThread():\n", Log.getStackTraceString(illegalStateException)));
        }
    }

    public static final void A06(C1Uh c1Uh) {
        C27601Uy c27601UyA01 = c1Uh.A01();
        C48782Vg c48782Vg = c27601UyA01.A00;
        c48782Vg.A01();
        C48772Vf c48772Vf = (C48772Vf) c48782Vg.A00;
        C48772Vf c48772Vf2 = C48772Vf.A01;
        c48772Vf.A00 |= 512;
        c48782Vg.A01();
        ((C48772Vf) c48782Vg.A00).A00 |= 32;
        c48782Vg.A01();
        ((C48772Vf) c48782Vg.A00).A00 |= 8;
        A08(c27601UyA01);
    }

    public static final void A07(C1Uh c1Uh, String str, Throwable th) {
        Log.e("AppManagerClient", AbstractC10410d4.A0G("Encountered ", AnonymousClass000.A0g(th)), th);
        C27601Uy c27601UyA01 = c1Uh.A01();
        AbstractC15620n0.A00(th);
        C48782Vg c48782Vg = c27601UyA01.A00;
        c48782Vg.A01();
        C48772Vf c48772Vf = (C48772Vf) c48782Vg.A00;
        C48772Vf c48772Vf2 = C48772Vf.A01;
        c48772Vf.A00 |= 64;
        if (str != null) {
            c48782Vg.A01();
            ((C48772Vf) c48782Vg.A00).A00 |= 32;
        }
        A08(c27601UyA01);
    }

    public static final <T> void A08(T t) {
        Supplier supplier;
        int i;
        try {
            if (t instanceof C27601Uy) {
                final C27611Uz c27611Uz = new C27611Uz(t);
                supplier = new Supplier() { // from class: X.1Uq
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        try {
                            Object obj = c27611Uz.A00;
                            ConcurrentHashMap concurrentHashMap = C1Uh.A02;
                            return ((C27601Uy) obj).A00.A00().A02();
                        } catch (IllegalArgumentException unused) {
                            Log.e("AmcApiResponseLogger", "IllegalArgumentException: Failed to build AmcApiResponse");
                            return null;
                        }
                    }
                };
                i = 129265;
            } else if (t instanceof C27591Ux) {
                final C1V0 c1v0 = new C1V0(t);
                supplier = new Supplier() { // from class: X.1Up
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        try {
                            Object obj = c1v0.A00;
                            ConcurrentHashMap concurrentHashMap = C1Uh.A02;
                            return ((C27591Ux) obj).A00.A00().A02();
                        } catch (IllegalArgumentException unused) {
                            Log.e("AmcApiRequestLogger", "IllegalArgumentException: Failed to build AmcApiRequest");
                            return null;
                        }
                    }
                };
                i = 128893;
            } else if (!(t instanceof C27571Ut)) {
                Log.e("AppManagerClient", "Failed to log event: Unknown event builder type");
                return;
            } else {
                final C1V1 c1v1 = new C1V1(t);
                supplier = new Supplier() { // from class: X.1Ur
                    @Override // java.util.function.Supplier
                    public final Object get() {
                        try {
                            Object obj = c1v1.A00;
                            ConcurrentHashMap concurrentHashMap = C1Uh.A02;
                            return ((C27571Ut) obj).A00.A00().A02();
                        } catch (IllegalArgumentException unused) {
                            Log.e("AmcConnectionStatusChangeLogger", "IllegalArgumentException: Failed to build AmcConnectionStatusChange");
                            return null;
                        }
                    }
                };
                i = 124136;
            }
            TelemetryManager.reportPlatformEvent(i, supplier);
        } catch (Exception e) {
            Log.e("AppManagerClient", AbstractC10410d4.A0G("Failed to log event. Ex: ", e.getMessage()), e);
        }
    }

    public static final void A09(String str) {
        C27591Ux c27591Ux = new C27591Ux();
        C48742Vc c48742Vc = c27591Ux.A00;
        c48742Vc.A01();
        C48752Vd c48752Vd = (C48752Vd) c48742Vc.A00;
        C48752Vd c48752Vd2 = C48752Vd.A01;
        c48752Vd.A00 |= 128;
        if (A05.toString() != null) {
            c48742Vc.A01();
            ((C48752Vd) c48742Vc.A00).A00 |= 4;
        }
        boolean z = A06.get();
        if (!z && z) {
            throw C03580Fe.A00();
        }
        c48742Vc.A01();
        ((C48752Vd) c48742Vc.A00).A00 |= 256;
        c48742Vc.A01();
        ((C48752Vd) c48742Vc.A00).A00 |= 512;
        if (str != null) {
            c48742Vc.A01();
            ((C48752Vd) c48742Vc.A00).A00 |= 32;
        }
        A08(c27591Ux);
    }

    public static final boolean A0A(Context context, C1Uh c1Uh) {
        C27571Ut c27571UtA02 = A02();
        c27571UtA02.A00("onBindToOCMS()");
        A08(c27571UtA02);
        SystemClock.elapsedRealtime();
        Intent className = new Intent("com.oculus.ocms.am.service.AppManagerService.BIND").setClassName("com.oculus.ocms", "com.oculus.ocms.am.service.AppManagerService");
        C12060fs.A0L(className);
        return context.getApplicationContext().bindService(className, 1, A08, c1Uh);
    }

    public final void A0B(AppManagerListener appManagerListener) {
        if (A03.putIfAbsent(Integer.valueOf(appManagerListener.hashCode()), appManagerListener) != null) {
            Log.w("AppManagerClient", AnonymousClass000.A0i("]", AnonymousClass000.A0n(appManagerListener, "registerListener(): Already registered listener[")));
            return;
        }
        if (A06.get()) {
            try {
                IAppManager iAppManager = A09;
                if (iAppManager == null) {
                    C12060fs.A0a("appManager");
                    throw C008403u.createAndThrow();
                }
                iAppManager.AJu(new AppManagerClient$binderAppManagerListener$1());
            } catch (Exception e) {
                AbstractC10410d4.A0h("Failed to register listener: ", e.getMessage(), "AppManagerClient", e);
            }
        }
    }

    public final void A0C(AppManagerListener appManagerListener) {
        ConcurrentHashMap<Integer, AppManagerListener> concurrentHashMap = A03;
        concurrentHashMap.remove(Integer.valueOf(appManagerListener.hashCode()));
        if (concurrentHashMap.isEmpty() && A06.get()) {
            try {
                IAppManager iAppManager = A09;
                if (iAppManager == null) {
                    C12060fs.A0a("appManager");
                    throw C008403u.createAndThrow();
                }
                iAppManager.ANl();
            } catch (Exception e) {
                AbstractC10410d4.A0h("Failed to unregister binder listener: ", e.getMessage(), "AppManagerClient", e);
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v13, types: [com.meta.libraries.appmanager.aidl.IAppManager] */
    @Override // android.content.ServiceConnection
    public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
        IAppManager$Stub$Proxy iAppManager$Stub$Proxy;
        C12060fs.A0P(iBinder, 1);
        IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface(IAppManager.A00);
        if (iInterfaceQueryLocalInterface == null || !(iInterfaceQueryLocalInterface instanceof IAppManager)) {
            IAppManager$Stub$Proxy iAppManager$Stub$Proxy2 = new IAppManager$Stub$Proxy();
            iAppManager$Stub$Proxy2.A00 = iBinder;
            iAppManager$Stub$Proxy = iAppManager$Stub$Proxy2;
        } else {
            iAppManager$Stub$Proxy = (IAppManager) iInterfaceQueryLocalInterface;
        }
        C12060fs.A0L(iAppManager$Stub$Proxy);
        A09 = iAppManager$Stub$Proxy;
        SystemClock.elapsedRealtime();
        C27571Ut c27571UtA02 = A02();
        c27571UtA02.A00("onServiceConnected()");
        C48792Vh c48792Vh = c27571UtA02.A00;
        c48792Vh.A01();
        C48762Ve c48762Ve = (C48762Ve) c48792Vh.A00;
        C48762Ve c48762Ve2 = C48762Ve.A01;
        c48762Ve.A00 |= 8;
        A08(c27571UtA02);
        try {
            try {
                IAppManager iAppManager = A09;
                if (iAppManager != null) {
                    C12060fs.A0L(iAppManager.AAS());
                    if (!A03.isEmpty()) {
                        IAppManager iAppManager2 = A09;
                        if (iAppManager2 == null) {
                            C12060fs.A0a("appManager");
                        } else {
                            iAppManager2.AJu(new AppManagerClient$binderAppManagerListener$1());
                        }
                    }
                    if (!A04.isEmpty()) {
                        try {
                            IAppManager iAppManager3 = A09;
                            if (iAppManager3 == null) {
                                C12060fs.A0a("appManager");
                                throw C008403u.createAndThrow();
                            }
                            iAppManager3.AJt(new AppManagerClient$binderAssetInstallSessionListener$1(0));
                        } catch (Exception e) {
                            Log.e("AppManagerClient", AbstractC10410d4.A0G("Failed to re-register asset listener on reconnect: ", e.getMessage()), e);
                        }
                    }
                    if (!A02.isEmpty()) {
                        try {
                            IAppManager iAppManager4 = A09;
                            if (iAppManager4 == null) {
                                C12060fs.A0a("appManager");
                                throw C008403u.createAndThrow();
                            }
                            iAppManager4.AJs(new AppManagerClient$binderAppInstallQueueListener$1(0));
                        } catch (Exception e2) {
                            Log.e("AppManagerClient", AbstractC10410d4.A0G("Failed to re-register app install queue listener on reconnect: ", e2.getMessage()), e2);
                        }
                    }
                    A06.set(true);
                    Iterator<Map.Entry<Integer, C1Ug>> it = A05.entrySet().iterator();
                    while (it.hasNext()) {
                        it.next().getValue().AH1();
                    }
                    return;
                }
                C12060fs.A0a("appManager");
                throw C008403u.createAndThrow();
            } catch (Exception e3) {
                Log.e("AppManagerClient", AbstractC10410d4.A0G("onServiceConnected failed: ", e3.getMessage()), e3);
                Iterator<Map.Entry<Integer, C1Ug>> it2 = A05.entrySet().iterator();
                while (it2.hasNext()) {
                    it2.next().getValue();
                }
            }
        } catch (DeadObjectException unused) {
            Log.w("AppManagerClient", "Encountered DeadObjectException before onServiceConnected is completed");
        }
    }

    @Override // android.content.ServiceConnection
    public final void onServiceDisconnected(ComponentName componentName) {
        Runnable runnable;
        C27571Ut c27571UtA02 = A02();
        c27571UtA02.A00("onServiceDisconnected()");
        A08(c27571UtA02);
        A06.set(false);
        ConcurrentHashMap<Integer, C1Ug> concurrentHashMap = A05;
        Iterator itA0u = AnonymousClass001.A0u(concurrentHashMap);
        while (itA0u.hasNext()) {
            ((C1Ug) AnonymousClass002.A0h(itA0u)).AH2();
        }
        if (concurrentHashMap.isEmpty() || (runnable = A0A) == null) {
            return;
        }
        A00.postDelayed(runnable, 3000L);
    }
}

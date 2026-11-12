package X;

import android.content.Context;
import android.os.RemoteException;
import android.util.Log;
import com.meta.libraries.appmanager.AppManagerClient$binderAppInstallQueueListener$1;
import com.meta.libraries.appmanager.AppManagerClient$binderAssetInstallSessionListener$1;
import com.meta.libraries.appmanager.aidl.IAppManager;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.1Uj, reason: invalid class name */
/* loaded from: classes.dex */
public final /* synthetic */ class C1Uj implements Runnable {
    public static final String __redex_internal_original_name = "AppManagerClient$$ExternalSyntheticLambda32";
    public final /* synthetic */ Context A00;
    public final /* synthetic */ C1Ug A01;

    public /* synthetic */ C1Uj(Context context, C1Ug c1Ug) {
        this.A01 = c1Ug;
        this.A00 = context;
    }

    @Override // java.lang.Runnable
    public final void run() {
        IAppManager iAppManager;
        C1Ug c1Ug = this.A01;
        Context context = this.A00;
        C1Uh c1Uh = C1Uh.A01;
        int iHashCode = c1Ug.hashCode();
        C27571Ut c27571UtA02 = C1Uh.A02();
        c27571UtA02.A00(AbstractC10410d4.A0K("disconnect(", ")", iHashCode));
        C1Uh.A08(c27571UtA02);
        ConcurrentHashMap<Integer, C1Ug> concurrentHashMap = C1Uh.A05;
        concurrentHashMap.remove(Integer.valueOf(c1Ug.hashCode()));
        AtomicBoolean atomicBoolean = C1Uh.A06;
        if (atomicBoolean.get() && concurrentHashMap.isEmpty()) {
            try {
                iAppManager = C1Uh.A09;
            } catch (RemoteException e) {
                Log.w("AppManagerClient", "Failed to unregister listeners (service died)", e);
            }
            if (iAppManager == null) {
                C12060fs.A0a("appManager");
            } else {
                iAppManager.ANl();
                IAppManager iAppManager2 = C1Uh.A09;
                if (iAppManager2 == null) {
                    C12060fs.A0a("appManager");
                } else {
                    iAppManager2.ANj(new AppManagerClient$binderAssetInstallSessionListener$1(0));
                    IAppManager iAppManager3 = C1Uh.A09;
                    if (iAppManager3 != null) {
                        iAppManager3.ANi(new AppManagerClient$binderAppInstallQueueListener$1(0));
                        try {
                            try {
                                C27571Ut c27571UtA022 = C1Uh.A02();
                                c27571UtA022.A00("onUnbindFromOCMS()");
                                C1Uh.A08(c27571UtA022);
                                context.getApplicationContext().unbindService(c1Uh);
                            } catch (Exception e2) {
                                Log.w("AppManagerClient", "unbindService() failed, ignoring.", e2);
                            }
                            return;
                        } finally {
                            atomicBoolean.set(false);
                            c1Ug.AH2();
                        }
                    }
                    C12060fs.A0a("appManager");
                }
            }
            throw C008403u.createAndThrow();
        }
    }
}

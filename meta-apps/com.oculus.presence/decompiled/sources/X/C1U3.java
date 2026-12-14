package X;

import android.content.Context;
import com.facebook.msys.config.infranosqlite.MsysInfraNoSqliteObjectHolder;
import com.facebook.msys.mci.AppContainerDirectoryPath;
import com.facebook.msys.mci.AppState;
import com.facebook.msys.mci.AuthDataStorage;
import com.facebook.msys.mci.Execution;
import com.facebook.msys.mci.FileManager;
import com.facebook.msys.mci.JsonSerialization;
import com.facebook.msys.mci.Log;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.msys.mci.Proxies;
import com.facebook.msys.mci.ProxyProvider;
import java.util.UUID;

/* renamed from: X.1U3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1U3 {
    public static synchronized String A00(C1U2 c1u2) {
        String obj;
        synchronized (C1U3.class) {
            obj = UUID.randomUUID().toString();
            MsysInfraNoSqliteObjectHolder.registerCleanupKey(obj);
            Context context = c1u2.A00;
            ProxyProvider proxyProvider = c1u2.A02;
            C0Ra c0Ra = c1u2.A01;
            synchronized (C1Un.class) {
                try {
                    try {
                        Proxies.configure(proxyProvider);
                    } catch (Throwable th) {
                        throw th;
                    }
                } catch (IllegalStateException e) {
                    Log.log(5, C00170Hu.A0G("Proxies already configured: ", e));
                }
                AuthDataStorage.initialize(context);
                Execution.initialize(null, null);
                JsonSerialization.initialize();
                FileManager.initialize(context.getCacheDir());
                Log.registerLogger(c0Ra);
            }
            C1UD.A00();
            AppContainerDirectoryPath.setAppContainerDirectoryPath((String) c1u2.A03.get());
            NotificationCenter notificationCenter = MsysInfraNoSqliteObjectHolder.getNotificationCenter();
            if (notificationCenter == null) {
                synchronized (C00300Rq.class) {
                    try {
                        notificationCenter = C00300Rq.A00;
                        if (notificationCenter == null) {
                            notificationCenter = new NotificationCenter();
                            C00300Rq.A00 = notificationCenter;
                        }
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
                MsysInfraNoSqliteObjectHolder.setNotificationCenter(notificationCenter);
                C1UD.A00();
            }
            if (MsysInfraNoSqliteObjectHolder.getNetworkSession() == null) {
                Object obj2 = c1u2.A05.get();
                if (obj2 != null) {
                    String str = (String) obj2;
                    Object obj3 = c1u2.A04.get();
                    if (obj3 != null) {
                        MsysInfraNoSqliteObjectHolder.setNetworkSession(new NetworkSession(str, notificationCenter, (C0Rl) obj3));
                        C1UD.A00();
                    }
                }
                throw null;
            }
            MsysInfraNoSqliteObjectHolder.setAppState(new AppState());
        }
        return obj;
    }
}

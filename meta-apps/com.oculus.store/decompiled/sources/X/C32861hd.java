package X;

import android.content.Context;
import android.content.Intent;
import android.os.PowerManager;
import android.util.Log;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkerWrapper;
import androidx.work.impl.foreground.SystemForegroundService;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1hd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32861hd implements InterfaceC35471mK {
    public static final String A0B = C31661fW.A00("Processor");
    public Context A00;
    public C32401gm A02;
    public WorkDatabase A03;
    public InterfaceC31411ey A04;
    public Map<String, WorkerWrapper> A05 = new HashMap();
    public Map<String, WorkerWrapper> A06 = new HashMap();
    public Set<String> A08 = new HashSet();
    public final List<InterfaceC34481ki> A0A = new ArrayList();
    public PowerManager.WakeLock A01 = null;
    public final Object A09 = new Object();
    public Map<String, Set<C34911lQ>> A07 = new HashMap();

    public C32861hd(Context appContext, C32401gm configuration, WorkDatabase workTaskExecutor, InterfaceC31411ey workDatabase) {
        this.A00 = appContext;
        this.A02 = configuration;
        this.A04 = workDatabase;
        this.A03 = workTaskExecutor;
    }

    public static WorkerWrapper A00(C32861hd c32861hd, String str) {
        Map<String, WorkerWrapper> map = c32861hd.A06;
        WorkerWrapper workerWrapperRemove = map.remove(str);
        boolean z = true;
        if (workerWrapperRemove == null) {
            z = false;
            workerWrapperRemove = c32861hd.A05.remove(str);
        }
        c32861hd.A07.remove(str);
        if (!z) {
            return workerWrapperRemove;
        }
        synchronized (c32861hd.A09) {
            if (map.isEmpty()) {
                Context context = c32861hd.A00;
                Intent intent = new Intent(context, (Class<?>) SystemForegroundService.class);
                intent.setAction("ACTION_STOP_FOREGROUND");
                try {
                    context.startService(intent);
                } catch (Throwable th) {
                    C31661fW.A01();
                    Log.e(A0B, "Unable to stop foreground service", th);
                }
                PowerManager.WakeLock wakeLock = c32861hd.A01;
                if (wakeLock != null) {
                    wakeLock.release();
                    c32861hd.A01 = null;
                }
            }
        }
        return workerWrapperRemove;
    }

    public final void A01(InterfaceC34481ki executionListener) {
        synchronized (this.A09) {
            this.A0A.add(executionListener);
        }
    }
}

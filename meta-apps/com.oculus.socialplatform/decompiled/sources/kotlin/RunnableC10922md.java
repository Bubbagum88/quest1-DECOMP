package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import java.util.Map;

@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2md, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC10922md implements Runnable {
    public static final String __redex_internal_original_name = "StopWorkRunnable";
    public final C2mJ A00;
    public final String A01;
    public final boolean A02;

    static {
        AbstractC11092nF.A01(__redex_internal_original_name);
    }

    @Override // java.lang.Runnable
    public final void run() {
        Map<String, RunnableC10852mK> map;
        boolean containsKey;
        C2mJ c2mJ = this.A00;
        WorkDatabase workDatabase = c2mJ.A04;
        C2mN c2mN = c2mJ.A03;
        C2m5 A05 = workDatabase.A05();
        workDatabase.beginTransaction();
        try {
            String str = this.A01;
            Object obj = c2mN.A09;
            synchronized (obj) {
                try {
                    map = c2mN.A03;
                    containsKey = map.containsKey(str);
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (this.A02) {
                synchronized (obj) {
                    try {
                        AbstractC11092nF.A00();
                        C2mN.A01(map.remove(str));
                    } finally {
                    }
                }
            } else {
                if (!containsKey && A05.A4Q(str) == C2lG.RUNNING) {
                    C2m5.A00(C2lG.ENQUEUED, A05, str);
                }
                synchronized (obj) {
                    try {
                        AbstractC11092nF.A00();
                        C2mN.A01(c2mN.A02.remove(str));
                    } finally {
                    }
                }
            }
            AbstractC11092nF.A00();
            workDatabase.setTransactionSuccessful();
        } finally {
            workDatabase.endTransaction();
        }
    }

    public RunnableC10922md(@NonNull C2mJ workManagerImpl, @NonNull String workSpecId, boolean stopInForeground) {
        this.A00 = workManagerImpl;
        this.A01 = workSpecId;
        this.A02 = stopInForeground;
    }
}

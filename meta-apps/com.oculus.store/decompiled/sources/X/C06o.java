package X;

import android.os.Looper;
import android.os.Process;
import android.util.Log;
import java.util.Set;

/* renamed from: X.06o, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06o extends Thread {
    public static final String __redex_internal_original_name = "VideoScrollAwareThread";
    public final int A00;

    public C06o(Runnable runnable) {
        super(runnable);
        this.A00 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() throws SecurityException, IllegalArgumentException {
        Set<Integer> set;
        int iMyTid = Process.myTid();
        C014806n c014806n = C014806n.A03;
        Integer numValueOf = Integer.valueOf(iMyTid);
        synchronized (c014806n) {
            set = c014806n.A01;
            set.add(numValueOf);
        }
        int i = this.A00;
        if (i <= 19 && i >= -19 && !C12060fs.areEqual(Looper.myLooper(), Looper.getMainLooper())) {
            Process.setThreadPriority(iMyTid, i);
        }
        try {
            super.run();
            try {
                synchronized (c014806n) {
                    set.remove(numValueOf);
                    c014806n.A00.remove(numValueOf);
                }
            } catch (Exception e) {
                Log.w(__redex_internal_original_name, "Unable to unregister thread id on cleanup", e);
            }
        } catch (Throwable th) {
            try {
                synchronized (c014806n) {
                    set.remove(numValueOf);
                    c014806n.A00.remove(numValueOf);
                    throw th;
                }
            } catch (Exception e2) {
                Log.w(__redex_internal_original_name, "Unable to unregister thread id on cleanup", e2);
                throw th;
            }
        }
    }

    public C06o(Runnable runnable, String str, int i) {
        super(runnable, str);
        this.A00 = i;
    }

    public C06o() {
        this.A00 = AbstractC48602Uo.MUTABLE_FLAG_MASK;
    }
}

package X;

import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import java.util.concurrent.Callable;

/* renamed from: X.2fk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class CallableC52372fk implements Callable {
    public final int $t;
    public final Object A00;

    public CallableC52372fk(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    public static final void A00(WorkDatabase workDatabase, int i) {
        C33611iy c33611iy = (C33611iy) ((WorkDatabase_Impl) workDatabase).A01.getValue();
        DBUtil__DBUtil_androidKt.A01(c33611iy.A01, new C0GW(new C16950pj("next_job_scheduler_id", Long.valueOf(i)), 5, c33611iy), false, true);
    }

    /* JADX WARN: Removed duplicated region for block: B:44:0x01cd  */
    /* JADX WARN: Removed duplicated region for block: B:47:0x01d3  */
    @Override // java.util.concurrent.Callable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object call() {
        /*
            Method dump skipped, instructions count: 652
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.CallableC52372fk.call():java.lang.Object");
    }
}

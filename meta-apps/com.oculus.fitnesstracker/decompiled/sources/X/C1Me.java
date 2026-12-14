package X;

import android.database.sqlite.SQLiteDatabase;
import android.os.Looper;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.1Me, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Me {
    public C1Mq A00;

    @Deprecated
    public List A01;
    public Executor A02;
    public Executor A03;
    public boolean A04;
    public boolean A05;

    @Deprecated
    public volatile C1Mf A0B;
    public final ReentrantReadWriteLock A08 = new ReentrantReadWriteLock();
    public final ThreadLocal A09 = new ThreadLocal();
    public final Map A0A = Collections.synchronizedMap(AnonymousClass000.A0j());
    public final C1Mc A06 = new C1Mc(this, new HashMap(0), new HashMap(0), "Dependency", "WorkSpec", "WorkTag", "SystemIdInfo", "WorkName", "WorkProgress", "Preference");
    public final Map A07 = AnonymousClass000.A0j();

    public final void A00() {
        if (!this.A04 && Looper.getMainLooper().getThread() == Thread.currentThread()) {
            throw AnonymousClass000.A0G("Cannot access database on the main thread since it may potentially lock the UI for a long period of time.");
        }
    }

    public final void A01() {
        if (!C1MZ.A00(this).inTransaction() && this.A09.get() != null) {
            throw AnonymousClass000.A0G("Cannot access database on a different coroutine context inherited from a suspending transaction.");
        }
    }

    @Deprecated
    public final void A02() {
        A00();
        A00();
        C1Mf A01 = C1Mn.A00((C1Mn) this.A00).A01();
        this.A06.A00(A01);
        SQLiteDatabase sQLiteDatabase = ((C1MZ) A01).A00;
        if (sQLiteDatabase.isWriteAheadLoggingEnabled()) {
            sQLiteDatabase.beginTransactionNonExclusive();
        } else {
            sQLiteDatabase.beginTransaction();
        }
    }

    @Deprecated
    public final void A03() {
        C1MZ.A00(this).endTransaction();
        if (C1MZ.A00(this).inTransaction()) {
            return;
        }
        C1Mc c1Mc = this.A06;
        if (c1Mc.A03.compareAndSet(false, true)) {
            c1Mc.A05.A02.execute(c1Mc.A01);
        }
    }

    @Deprecated
    public final void A04() {
        C1MZ.A00(this).setTransactionSuccessful();
    }
}

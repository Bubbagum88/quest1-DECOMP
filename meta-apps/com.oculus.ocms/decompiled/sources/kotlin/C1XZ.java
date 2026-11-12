package kotlin;

import android.content.Context;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.os.Looper;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import com.oculus.library.q4b.Q4BAppDatabase_Impl;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase_Impl;
import com.oculus.ocms.cloudbackup.dbschema.DatabaseConstants;
import com.oculus.ocms.db_schema.ConstantKt;
import com.oculus.ocms.db_schema.InstallerDatabase_Impl;
import com.oculus.ocms.db_schema.InstallerTaskRecord;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase_Impl;
import com.oculus.ocms.eventhub.db_schema.EventDatabaseConstants;
import com.oculus.ocms.eventhub.db_schema.EventDatabase_Impl;
import com.oculus.ocms.installer2.InstallJobControl;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.locks.ReentrantReadWriteLock;

/* renamed from: X.1XZ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1XZ {
    public static final String DB_IMPL_SUFFIX = "_Impl";

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static final int MAX_BIND_PARAMETER_CNT = 999;
    public boolean mAllowMainThreadQueries;

    @Nullable
    public AbstractC07491o3 mAutoCloser;

    @Nullable
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @java.lang.Deprecated
    public List<AbstractC05251Tw> mCallbacks;

    @java.lang.Deprecated
    public volatile C1Xg mDatabase;
    public final C05381Xa mInvalidationTracker;
    public InterfaceC06451eA mOpenHelper;
    public Executor mQueryExecutor;
    public Executor mTransactionExecutor;
    public final Map<Class<?>, Object> mTypeConverters;
    public boolean mWriteAheadLoggingEnabled;
    public final ReentrantReadWriteLock mCloseLock = new ReentrantReadWriteLock();
    public final ThreadLocal<Integer> mSuspendingTransactionId = new ThreadLocal<>();
    public final Map<String, Object> mBackingFieldMap = Collections.synchronizedMap(AnonymousClass000.A0e());

    public static InterfaceC06451eA A01(Context context, C1XX c1xx, AbstractC05421Xm abstractC05421Xm, String str) {
        return c1xx.A03.A1o(new C1hf(context, abstractC05421Xm, str));
    }

    public static void A03(InstallerTaskRecord installerTaskRecord, InstallJobControl installJobControl, Object obj) {
        installJobControl.recordMap.put(obj, installerTaskRecord);
        installJobControl.dataSource.A0E().A01(installerTaskRecord);
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final void A06() {
        if (!this.mAllowMainThreadQueries && Looper.getMainLooper().getThread() == Thread.currentThread()) {
            throw AnonymousClass000.A0H("Cannot access database on the main thread since it may potentially lock the UI for a long period of time.");
        }
    }

    public final void A09() {
        C1Xg c1Xg = this.mDatabase;
        if (c1Xg == null || !((C1XV) c1Xg).A00.isOpen()) {
            return;
        }
        ReentrantReadWriteLock.WriteLock writeLock = this.mCloseLock.writeLock();
        writeLock.lock();
        try {
            this.mOpenHelper.close();
        } finally {
            writeLock.unlock();
        }
    }

    public final void A0C(@NonNull C1Xg c1Xg) {
        C05381Xa c05381Xa = this.mInvalidationTracker;
        synchronized (c05381Xa) {
            if (c05381Xa.A0A) {
                Log.e("ROOM", "Invalidation tracker is initialized twice :/.");
            } else {
                SQLiteDatabase sQLiteDatabaseA01 = C1XV.A01(c1Xg, "PRAGMA temp_store = MEMORY;");
                sQLiteDatabaseA01.execSQL("PRAGMA recursive_triggers='ON';");
                sQLiteDatabaseA01.execSQL("CREATE TEMP TABLE room_table_modification_log(table_id INTEGER PRIMARY KEY, invalidated INTEGER NOT NULL DEFAULT 0)");
                c05381Xa.A00(c1Xg);
                c05381Xa.A09 = new C07271iv(sQLiteDatabaseA01.compileStatement("UPDATE room_table_modification_log SET invalidated = 0 WHERE invalidated = 1 "));
                c05381Xa.A0A = true;
            }
        }
    }

    public C1XZ() {
        HashMap mapA0s;
        HashMap mapA0s2;
        String[] strArr;
        char c;
        String str;
        if (this instanceof EventDatabase_Impl) {
            c = 0;
            mapA0s = C04790l0.A0s(0);
            mapA0s2 = C04790l0.A0s(0);
            strArr = new String[1];
            str = EventDatabaseConstants.EVENT_RECORD_TABLE;
        } else if (this instanceof OculusEntitlementDatabase_Impl) {
            mapA0s = C04790l0.A0s(0);
            mapA0s2 = C04790l0.A0s(0);
            strArr = new String[4];
            strArr[0] = "oculus_entitlement";
            strArr[1] = "asset_info";
            strArr[2] = "local_app_data";
            c = 3;
            str = "local_asset_data";
        } else if (this instanceof InstallerDatabase_Impl) {
            c = 0;
            mapA0s = C04790l0.A0s(0);
            mapA0s2 = C04790l0.A0s(0);
            strArr = new String[1];
            str = ConstantKt.tableInstallerTaskRecord;
        } else if (this instanceof CloudBackupDatabase_Impl) {
            c = 0;
            mapA0s = C04790l0.A0s(0);
            mapA0s2 = C04790l0.A0s(0);
            strArr = new String[1];
            str = DatabaseConstants.CLOUD_BACKUP_TABLE;
        } else {
            boolean z = this instanceof Q4BAppDatabase_Impl;
            mapA0s = C04790l0.A0s(0);
            mapA0s2 = C04790l0.A0s(0);
            if (z) {
                strArr = new String[3];
                strArr[0] = "app_update_info";
                strArr[1] = "asset_info";
                c = 2;
                str = "app_identifier_map";
            } else {
                strArr = new String[7];
                strArr[0] = "Dependency";
                strArr[1] = "WorkSpec";
                strArr[2] = "WorkTag";
                strArr[3] = "SystemIdInfo";
                strArr[4] = "WorkName";
                strArr[5] = "WorkProgress";
                c = 6;
                str = "Preference";
            }
        }
        strArr[c] = str;
        this.mInvalidationTracker = new C05381Xa(this, mapA0s, mapA0s2, strArr);
        this.mTypeConverters = AnonymousClass000.A0e();
    }

    public static Cursor A00(C1XZ c1xz, InterfaceC07401la interfaceC07401la) {
        c1xz.A06();
        c1xz.A07();
        return C1ZY.A00((C1ZY) c1xz.mOpenHelper).A01().A5H(interfaceC07401la);
    }

    public static void A02(WorkDatabase workDatabase, String str, int i) {
        workDatabase.A0F().A3r(new C1ZQ(str, i));
    }

    public static void A04(Object obj, HashMap map) {
        map.put(obj, Collections.emptyList());
    }

    public final InterfaceC05211Tm A05(@NonNull String str) {
        A06();
        A07();
        return new C07271iv(C1XV.A00(this).compileStatement(str));
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A07() {
        if (!C1XV.A00(this).inTransaction() && this.mSuspendingTransactionId.get() != null) {
            throw AnonymousClass000.A0H("Cannot access database on a different coroutine context inherited from a suspending transaction.");
        }
    }

    @java.lang.Deprecated
    public final void A08() {
        A06();
        A06();
        C1Xg c1XgA01 = C1ZY.A00((C1ZY) this.mOpenHelper).A01();
        this.mInvalidationTracker.A00(c1XgA01);
        SQLiteDatabase sQLiteDatabase = ((C1XV) c1XgA01).A00;
        if (sQLiteDatabase.isWriteAheadLoggingEnabled()) {
            sQLiteDatabase.beginTransactionNonExclusive();
        } else {
            sQLiteDatabase.beginTransaction();
        }
    }

    @java.lang.Deprecated
    public final void A0A() {
        C1XV.A00(this).endTransaction();
        if (C1XV.A00(this).inTransaction()) {
            return;
        }
        C05381Xa c05381Xa = this.mInvalidationTracker;
        if (c05381Xa.A03.compareAndSet(false, true)) {
            c05381Xa.A05.mQueryExecutor.execute(c05381Xa.A01);
        }
    }

    @java.lang.Deprecated
    public final void A0B() {
        C1XV.A00(this).setTransactionSuccessful();
    }

    public final void A0D(@NonNull Runnable runnable) {
        A08();
        try {
            runnable.run();
            A0B();
        } finally {
            A0A();
        }
    }
}

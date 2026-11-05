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
import com.oculus.identitymanagement.capabilities.database.AccountApplicationCapability;
import com.oculus.identitymanagement.capabilities.database.AccountCapability;
import com.oculus.identitymanagement.capabilities.database.ActiveUser;
import com.oculus.identitymanagement.capabilities.database.Application;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase_Impl;
import com.oculus.identitymanagement.capabilities.database.CapabilityTag;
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

/* renamed from: X.295, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass295 {
    public static final String DB_IMPL_SUFFIX = "_Impl";

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public static final int MAX_BIND_PARAMETER_CNT = 999;
    public boolean mAllowMainThreadQueries;

    @Nullable
    public AbstractC11142Hl mAutoCloser;

    @Nullable
    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    @java.lang.Deprecated
    public List<C2B9> mCallbacks;

    @java.lang.Deprecated
    public volatile C29C mDatabase;
    public final AnonymousClass297 mInvalidationTracker;
    public C29p mOpenHelper;
    public Executor mQueryExecutor;
    public Executor mTransactionExecutor;
    public final Map<Class<?>, Object> mTypeConverters;
    public boolean mWriteAheadLoggingEnabled;
    public final ReentrantReadWriteLock mCloseLock = new ReentrantReadWriteLock();
    public final ThreadLocal<Integer> mSuspendingTransactionId = new ThreadLocal<>();
    public final Map<String, Object> mBackingFieldMap = Collections.synchronizedMap(AnonymousClass000.A0l());

    public static C29p A01(Context context, C29A c29a, C29H c29h, String str) {
        return c29a.A03.A1t(new C29s(context, c29h, str));
    }

    public static void A03(InstallerTaskRecord installerTaskRecord, InstallJobControl installJobControl, Object obj) {
        installJobControl.recordMap.put(obj, installerTaskRecord);
        installJobControl.dataSource.A0C().A01(installerTaskRecord);
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final void A05() {
        if (!this.mAllowMainThreadQueries && Looper.getMainLooper().getThread() == Thread.currentThread()) {
            throw AnonymousClass000.A0J("Cannot access database on the main thread since it may potentially lock the UI for a long period of time.");
        }
    }

    public final void A08() {
        C29C c29c = this.mDatabase;
        if (c29c == null || !((C21S) c29c).A00.isOpen()) {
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

    public final void A0B(@NonNull C29C c29c) {
        AnonymousClass297 anonymousClass297 = this.mInvalidationTracker;
        synchronized (anonymousClass297) {
            if (anonymousClass297.A0A) {
                Log.e("ROOM", "Invalidation tracker is initialized twice :/.");
            } else {
                SQLiteDatabase sQLiteDatabaseA01 = C21S.A01(c29c, "PRAGMA temp_store = MEMORY;");
                sQLiteDatabaseA01.execSQL("PRAGMA recursive_triggers='ON';");
                sQLiteDatabaseA01.execSQL("CREATE TEMP TABLE room_table_modification_log(table_id INTEGER PRIMARY KEY, invalidated INTEGER NOT NULL DEFAULT 0)");
                anonymousClass297.A00(c29c);
                anonymousClass297.A09 = new C21U(sQLiteDatabaseA01.compileStatement("UPDATE room_table_modification_log SET invalidated = 0 WHERE invalidated = 1 "));
                anonymousClass297.A0A = true;
            }
        }
    }

    public AnonymousClass295() {
        HashMap mapA0q;
        HashMap mapA0q2;
        String[] strArr;
        char c;
        String str;
        if (this instanceof EventDatabase_Impl) {
            c = 0;
            mapA0q = C08540qd.A0q(0);
            mapA0q2 = C08540qd.A0q(0);
            strArr = new String[1];
            str = EventDatabaseConstants.EVENT_RECORD_TABLE;
        } else if (this instanceof OculusEntitlementDatabase_Impl) {
            mapA0q = C08540qd.A0q(0);
            mapA0q2 = C08540qd.A0q(0);
            strArr = new String[4];
            strArr[0] = "oculus_entitlement";
            strArr[1] = "asset_info";
            strArr[2] = "local_app_data";
            c = 3;
            str = "local_asset_data";
        } else if (this instanceof InstallerDatabase_Impl) {
            c = 0;
            mapA0q = C08540qd.A0q(0);
            mapA0q2 = C08540qd.A0q(0);
            strArr = new String[1];
            str = ConstantKt.tableInstallerTaskRecord;
        } else if (this instanceof CloudBackupDatabase_Impl) {
            c = 0;
            mapA0q = C08540qd.A0q(0);
            mapA0q2 = C08540qd.A0q(0);
            strArr = new String[1];
            str = DatabaseConstants.CLOUD_BACKUP_TABLE;
        } else if (this instanceof Q4BAppDatabase_Impl) {
            mapA0q = C08540qd.A0q(0);
            mapA0q2 = C08540qd.A0q(0);
            strArr = new String[3];
            strArr[0] = "app_update_info";
            strArr[1] = "asset_info";
            c = 2;
            str = "app_identifier_map";
        } else {
            boolean z = this instanceof CapabilitiesDatabase_Impl;
            mapA0q = C08540qd.A0q(0);
            mapA0q2 = C08540qd.A0q(0);
            strArr = new String[7];
            if (z) {
                strArr[0] = "accounts";
                strArr[1] = ActiveUser.TABLE_NAME;
                strArr[2] = Application.TABLE_NAME;
                strArr[3] = AccountApplicationCapability.TABLE_NAME;
                strArr[4] = AccountCapability.TABLE_NAME;
                strArr[5] = "capabilities";
                c = 6;
                str = CapabilityTag.TABLE_NAME;
            } else {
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
        this.mInvalidationTracker = new AnonymousClass297(this, mapA0q, mapA0q2, strArr);
        this.mTypeConverters = AnonymousClass000.A0l();
    }

    public static Cursor A00(AnonymousClass295 anonymousClass295, C21W c21w) {
        anonymousClass295.A05();
        anonymousClass295.A06();
        return C29Q.A00((C29Q) anonymousClass295.mOpenHelper).A01().A6f(c21w);
    }

    public static void A02(WorkDatabase workDatabase, String str, int i) {
        workDatabase.A0D().A45(new C29V(str, i));
    }

    public static void A04(Object obj, HashMap map) {
        map.put(obj, Collections.emptyList());
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A06() {
        if (!C21S.A00(this).inTransaction() && this.mSuspendingTransactionId.get() != null) {
            throw AnonymousClass000.A0J("Cannot access database on a different coroutine context inherited from a suspending transaction.");
        }
    }

    @java.lang.Deprecated
    public final void A07() {
        A05();
        A05();
        C29C c29cA01 = C29Q.A00((C29Q) this.mOpenHelper).A01();
        this.mInvalidationTracker.A00(c29cA01);
        SQLiteDatabase sQLiteDatabase = ((C21S) c29cA01).A00;
        if (sQLiteDatabase.isWriteAheadLoggingEnabled()) {
            sQLiteDatabase.beginTransactionNonExclusive();
        } else {
            sQLiteDatabase.beginTransaction();
        }
    }

    @java.lang.Deprecated
    public final void A09() {
        C21S.A00(this).endTransaction();
        if (C21S.A00(this).inTransaction()) {
            return;
        }
        AnonymousClass297 anonymousClass297 = this.mInvalidationTracker;
        if (C08540qd.A1Y(anonymousClass297.A03)) {
            anonymousClass297.A05.mQueryExecutor.execute(anonymousClass297.A01);
        }
    }

    @java.lang.Deprecated
    public final void A0A() {
        C21S.A00(this).setTransactionSuccessful();
    }
}

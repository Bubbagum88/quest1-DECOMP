package kotlin;

import android.content.Context;
import android.database.Cursor;
import android.database.DatabaseErrorHandler;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteException;
import android.database.sqlite.SQLiteOpenHelper;
import android.util.Log;
import android.util.Pair;
import androidx.work.impl.WorkDatabase_Impl;
import com.oculus.identitymanagement.capabilities.database.CapabilitiesDatabase_Impl;
import com.oculus.library.q4b.Q4BAppDatabase_Impl;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase_Impl;
import com.oculus.ocms.db_schema.InstallerDatabase_Impl;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase_Impl;
import com.oculus.ocms.eventhub.db_schema.EventDatabase_Impl;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.29I, reason: invalid class name */
/* loaded from: classes2.dex */
public class C29I extends SQLiteOpenHelper {
    public boolean A00;
    public final C29H A01;
    public final C21S[] A02;

    public final synchronized C29C A01() {
        C29C c29cA00;
        this.A00 = false;
        SQLiteDatabase writableDatabase = super.getWritableDatabase();
        if (this.A00) {
            close();
            c29cA00 = A01();
        } else {
            c29cA00 = A00(writableDatabase);
        }
        return c29cA00;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper, java.lang.AutoCloseable
    public final synchronized void close() {
        super.close();
        this.A02[0] = null;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onDowngrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        this.A00 = true;
        this.A01.A02(A00(sQLiteDatabase), i, i2);
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) throws SQLException {
        this.A00 = true;
        this.A01.A02(A00(sQLiteDatabase), i, i2);
    }

    public C29I(Context context, final C29H c29h, String str, final C21S[] c21sArr) {
        super(context, str, null, c29h.A00, new DatabaseErrorHandler() { // from class: X.29E
            @Override // android.database.DatabaseErrorHandler
            public final void onCorruption(SQLiteDatabase sQLiteDatabase) {
                C21S[] c21sArr2 = c21sArr;
                C21S c21s = c21sArr2[0];
                if (c21s == null || c21s.A00 != sQLiteDatabase) {
                    c21sArr2[0] = new C21S(sQLiteDatabase);
                }
                C21S c21s2 = c21sArr2[0];
                Log.e("SupportSQLite", C003303x.A02("Corruption reported by sqlite on database: ", c21s2.A00.getPath()));
                SQLiteDatabase sQLiteDatabase2 = c21s2.A00;
                if (sQLiteDatabase2.isOpen()) {
                    List<Pair<String, String>> attachedDbs = null;
                    try {
                        try {
                            attachedDbs = sQLiteDatabase2.getAttachedDbs();
                        } finally {
                            if (attachedDbs != null) {
                                Iterator<Pair<String, String>> it = attachedDbs.iterator();
                                while (it.hasNext()) {
                                    C29H.A01((String) it.next().second);
                                }
                            } else {
                                C29H.A01(sQLiteDatabase2.getPath());
                            }
                        }
                    } catch (SQLiteException unused) {
                    }
                    try {
                        c21s2.close();
                    } catch (IOException unused2) {
                    }
                }
            }
        });
        this.A01 = c29h;
        this.A02 = c21sArr;
    }

    private final C21S A00(SQLiteDatabase sQLiteDatabase) {
        C21S[] c21sArr = this.A02;
        C21S c21s = c21sArr[0];
        if (c21s == null || c21s.A00 != sQLiteDatabase) {
            c21sArr[0] = new C21S(sQLiteDatabase);
        }
        return c21sArr[0];
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        C29H c29h = this.A01;
        C21S c21sA00 = A00(sQLiteDatabase);
        AnonymousClass299 anonymousClass299 = (AnonymousClass299) c29h;
        Cursor cursorA6f = c21sA00.A6f(new C21X("SELECT count(*) FROM sqlite_master WHERE name != 'android_metadata'"));
        try {
            boolean z = false;
            if (cursorA6f.moveToFirst()) {
                if (cursorA6f.getInt(0) == 0) {
                    z = true;
                }
            }
            cursorA6f.close();
            C29R c29r = anonymousClass299.A01;
            c29r.A0B(c21sA00);
            if (!z) {
                C10352Ab c10352AbA0A = c29r.A0A(c21sA00);
                if (!c10352AbA0A.A01) {
                    throw AnonymousClass000.A0J(C003303x.A02("Pre-packaged database has an invalid schema: ", c10352AbA0A.A00));
                }
            }
            AnonymousClass299.A00(anonymousClass299, c21sA00);
            if (c29r instanceof EventDatabase_Impl.AnonymousClass1) {
                EventDatabase_Impl.AnonymousClass1 anonymousClass1 = (EventDatabase_Impl.AnonymousClass1) c29r;
                List<C2B9> list = EventDatabase_Impl.this.mCallbacks;
                if (list != null) {
                    int size = list.size();
                    for (int iA00 = 0; iA00 < size; iA00 = C29R.A00(EventDatabase_Impl.this, iA00)) {
                    }
                    return;
                }
                return;
            }
            if (c29r instanceof OculusEntitlementDatabase_Impl.AnonymousClass1) {
                OculusEntitlementDatabase_Impl.AnonymousClass1 anonymousClass12 = (OculusEntitlementDatabase_Impl.AnonymousClass1) c29r;
                List<C2B9> list2 = OculusEntitlementDatabase_Impl.this.mCallbacks;
                if (list2 != null) {
                    int size2 = list2.size();
                    for (int iA002 = 0; iA002 < size2; iA002 = C29R.A00(OculusEntitlementDatabase_Impl.this, iA002)) {
                    }
                    return;
                }
                return;
            }
            if (c29r instanceof InstallerDatabase_Impl.AnonymousClass1) {
                InstallerDatabase_Impl.AnonymousClass1 anonymousClass13 = (InstallerDatabase_Impl.AnonymousClass1) c29r;
                List<C2B9> list3 = InstallerDatabase_Impl.this.mCallbacks;
                if (list3 != null) {
                    int size3 = list3.size();
                    for (int iA003 = 0; iA003 < size3; iA003 = C29R.A00(InstallerDatabase_Impl.this, iA003)) {
                    }
                    return;
                }
                return;
            }
            if (c29r instanceof CloudBackupDatabase_Impl.AnonymousClass1) {
                CloudBackupDatabase_Impl.AnonymousClass1 anonymousClass14 = (CloudBackupDatabase_Impl.AnonymousClass1) c29r;
                List<C2B9> list4 = CloudBackupDatabase_Impl.this.mCallbacks;
                if (list4 != null) {
                    int size4 = list4.size();
                    for (int iA004 = 0; iA004 < size4; iA004 = C29R.A00(CloudBackupDatabase_Impl.this, iA004)) {
                    }
                    return;
                }
                return;
            }
            if (c29r instanceof Q4BAppDatabase_Impl.AnonymousClass1) {
                Q4BAppDatabase_Impl.AnonymousClass1 anonymousClass15 = (Q4BAppDatabase_Impl.AnonymousClass1) c29r;
                List<C2B9> list5 = Q4BAppDatabase_Impl.this.mCallbacks;
                if (list5 != null) {
                    int size5 = list5.size();
                    for (int iA005 = 0; iA005 < size5; iA005 = C29R.A00(Q4BAppDatabase_Impl.this, iA005)) {
                    }
                    return;
                }
                return;
            }
            if (c29r instanceof CapabilitiesDatabase_Impl.AnonymousClass1) {
                CapabilitiesDatabase_Impl.AnonymousClass1 anonymousClass16 = (CapabilitiesDatabase_Impl.AnonymousClass1) c29r;
                List<C2B9> list6 = CapabilitiesDatabase_Impl.this.mCallbacks;
                if (list6 != null) {
                    int size6 = list6.size();
                    for (int iA006 = 0; iA006 < size6; iA006 = C29R.A00(CapabilitiesDatabase_Impl.this, iA006)) {
                    }
                    return;
                }
                return;
            }
            WorkDatabase_Impl workDatabase_Impl = ((C29G) c29r).A00;
            List<C2B9> list7 = workDatabase_Impl.mCallbacks;
            if (list7 != null) {
                int size7 = list7.size();
                for (int iA007 = 0; iA007 < size7; iA007 = C29R.A00(workDatabase_Impl, iA007)) {
                }
            }
        } catch (Throwable th) {
            cursorA6f.close();
            throw th;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:26:0x006b  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x008a  */
    @Override // android.database.sqlite.SQLiteOpenHelper
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onOpen(android.database.sqlite.SQLiteDatabase r7) {
        /*
            Method dump skipped, instructions count: 375
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C29I.onOpen(android.database.sqlite.SQLiteDatabase):void");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onConfigure(SQLiteDatabase sQLiteDatabase) {
        A00(sQLiteDatabase);
    }
}

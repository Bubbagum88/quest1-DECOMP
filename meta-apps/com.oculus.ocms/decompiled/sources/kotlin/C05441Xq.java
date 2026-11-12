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
import com.oculus.library.q4b.Q4BAppDatabase_Impl;
import com.oculus.ocms.cloudbackup.dbschema.CloudBackupDatabase_Impl;
import com.oculus.ocms.db_schema.InstallerDatabase_Impl;
import com.oculus.ocms.entitlements.data.entitlement.OculusEntitlementDatabase_Impl;
import com.oculus.ocms.eventhub.db_schema.EventDatabase_Impl;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Xq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C05441Xq extends SQLiteOpenHelper {
    public boolean A00;
    public final AbstractC05421Xm A01;
    public final C1XV[] A02;

    public final synchronized C1Xg A01() {
        C1Xg c1XgA00;
        this.A00 = false;
        SQLiteDatabase writableDatabase = super.getWritableDatabase();
        if (this.A00) {
            close();
            c1XgA00 = A01();
        } else {
            c1XgA00 = A00(writableDatabase);
        }
        return c1XgA00;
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

    public C05441Xq(Context context, final AbstractC05421Xm abstractC05421Xm, String str, final C1XV[] c1xvArr) {
        super(context, str, null, abstractC05421Xm.A00, new DatabaseErrorHandler() { // from class: X.1Xl
            @Override // android.database.DatabaseErrorHandler
            public final void onCorruption(SQLiteDatabase sQLiteDatabase) {
                C1XV[] c1xvArr2 = c1xvArr;
                C1XV c1xv = c1xvArr2[0];
                if (c1xv == null || c1xv.A00 != sQLiteDatabase) {
                    c1xvArr2[0] = new C1XV(sQLiteDatabase);
                }
                C1XV c1xv2 = c1xvArr2[0];
                Log.e("SupportSQLite", AnonymousClass008.A06("Corruption reported by sqlite on database: ", c1xv2.A00.getPath()));
                SQLiteDatabase sQLiteDatabase2 = c1xv2.A00;
                if (sQLiteDatabase2.isOpen()) {
                    List<Pair<String, String>> attachedDbs = null;
                    try {
                        try {
                            attachedDbs = sQLiteDatabase2.getAttachedDbs();
                        } finally {
                            if (attachedDbs != null) {
                                Iterator<Pair<String, String>> it = attachedDbs.iterator();
                                while (it.hasNext()) {
                                    AbstractC05421Xm.A01((String) it.next().second);
                                }
                            } else {
                                AbstractC05421Xm.A01(sQLiteDatabase2.getPath());
                            }
                        }
                    } catch (SQLiteException unused) {
                    }
                    try {
                        c1xv2.close();
                    } catch (IOException unused2) {
                    }
                }
            }
        });
        this.A01 = abstractC05421Xm;
        this.A02 = c1xvArr;
    }

    private final C1XV A00(SQLiteDatabase sQLiteDatabase) {
        C1XV[] c1xvArr = this.A02;
        C1XV c1xv = c1xvArr[0];
        if (c1xv == null || c1xv.A00 != sQLiteDatabase) {
            c1xvArr[0] = new C1XV(sQLiteDatabase);
        }
        return c1xvArr[0];
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) {
        AbstractC05421Xm abstractC05421Xm = this.A01;
        C1XV c1xvA00 = A00(sQLiteDatabase);
        C1XW c1xw = (C1XW) abstractC05421Xm;
        Cursor cursorA5H = c1xvA00.A5H(new C1lZ("SELECT count(*) FROM sqlite_master WHERE name != 'android_metadata'"));
        try {
            boolean z = false;
            if (cursorA5H.moveToFirst()) {
                if (cursorA5H.getInt(0) == 0) {
                    z = true;
                }
            }
            cursorA5H.close();
            AbstractC05761Zo abstractC05761Zo = c1xw.A01;
            abstractC05761Zo.A09(c1xvA00);
            if (!z) {
                C05181Sq c05181SqA08 = abstractC05761Zo.A08(c1xvA00);
                if (!c05181SqA08.A01) {
                    throw AnonymousClass000.A0H(AnonymousClass008.A06("Pre-packaged database has an invalid schema: ", c05181SqA08.A00));
                }
            }
            C1XW.A00(c1xw, c1xvA00);
            if (abstractC05761Zo instanceof EventDatabase_Impl.AnonymousClass1) {
                EventDatabase_Impl.AnonymousClass1 anonymousClass1 = (EventDatabase_Impl.AnonymousClass1) abstractC05761Zo;
                List<AbstractC05251Tw> list = EventDatabase_Impl.this.mCallbacks;
                if (list != null) {
                    int size = list.size();
                    for (int iA00 = 0; iA00 < size; iA00 = AbstractC05761Zo.A00(EventDatabase_Impl.this, iA00)) {
                    }
                    return;
                }
                return;
            }
            if (abstractC05761Zo instanceof OculusEntitlementDatabase_Impl.AnonymousClass1) {
                OculusEntitlementDatabase_Impl.AnonymousClass1 anonymousClass12 = (OculusEntitlementDatabase_Impl.AnonymousClass1) abstractC05761Zo;
                List<AbstractC05251Tw> list2 = OculusEntitlementDatabase_Impl.this.mCallbacks;
                if (list2 != null) {
                    int size2 = list2.size();
                    for (int iA002 = 0; iA002 < size2; iA002 = AbstractC05761Zo.A00(OculusEntitlementDatabase_Impl.this, iA002)) {
                    }
                    return;
                }
                return;
            }
            if (abstractC05761Zo instanceof InstallerDatabase_Impl.AnonymousClass1) {
                InstallerDatabase_Impl.AnonymousClass1 anonymousClass13 = (InstallerDatabase_Impl.AnonymousClass1) abstractC05761Zo;
                List<AbstractC05251Tw> list3 = InstallerDatabase_Impl.this.mCallbacks;
                if (list3 != null) {
                    int size3 = list3.size();
                    for (int iA003 = 0; iA003 < size3; iA003 = AbstractC05761Zo.A00(InstallerDatabase_Impl.this, iA003)) {
                    }
                    return;
                }
                return;
            }
            if (abstractC05761Zo instanceof CloudBackupDatabase_Impl.AnonymousClass1) {
                CloudBackupDatabase_Impl.AnonymousClass1 anonymousClass14 = (CloudBackupDatabase_Impl.AnonymousClass1) abstractC05761Zo;
                List<AbstractC05251Tw> list4 = CloudBackupDatabase_Impl.this.mCallbacks;
                if (list4 != null) {
                    int size4 = list4.size();
                    for (int iA004 = 0; iA004 < size4; iA004 = AbstractC05761Zo.A00(CloudBackupDatabase_Impl.this, iA004)) {
                    }
                    return;
                }
                return;
            }
            if (abstractC05761Zo instanceof Q4BAppDatabase_Impl.AnonymousClass1) {
                Q4BAppDatabase_Impl.AnonymousClass1 anonymousClass15 = (Q4BAppDatabase_Impl.AnonymousClass1) abstractC05761Zo;
                List<AbstractC05251Tw> list5 = Q4BAppDatabase_Impl.this.mCallbacks;
                if (list5 != null) {
                    int size5 = list5.size();
                    for (int iA005 = 0; iA005 < size5; iA005 = AbstractC05761Zo.A00(Q4BAppDatabase_Impl.this, iA005)) {
                    }
                    return;
                }
                return;
            }
            WorkDatabase_Impl workDatabase_Impl = ((C1Xc) abstractC05761Zo).A00;
            List<AbstractC05251Tw> list6 = workDatabase_Impl.mCallbacks;
            if (list6 != null) {
                int size6 = list6.size();
                for (int iA006 = 0; iA006 < size6; iA006 = AbstractC05761Zo.A00(workDatabase_Impl, iA006)) {
                }
            }
        } catch (Throwable th) {
            cursorA5H.close();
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
            Method dump skipped, instructions count: 335
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05441Xq.onOpen(android.database.sqlite.SQLiteDatabase):void");
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onConfigure(SQLiteDatabase sQLiteDatabase) {
        A00(sQLiteDatabase);
    }
}

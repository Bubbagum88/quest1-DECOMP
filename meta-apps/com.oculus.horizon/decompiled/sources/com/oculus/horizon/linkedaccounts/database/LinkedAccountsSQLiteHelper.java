package com.oculus.horizon.linkedaccounts.database;

import android.app.Application;
import android.content.ContentValues;
import android.content.Context;
import android.database.Cursor;
import android.database.DatabaseUtils;
import android.database.SQLException;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteOpenHelper;
import com.facebook.inject.ForAppContext;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.linkedaccounts.database.contract.LinkedAccountsSQLiteContract;
import com.oculus.horizon.linkedaccounts.model.ServiceProvider;
import com.oculus.util.thread.ThreadUtils;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class LinkedAccountsSQLiteHelper extends SQLiteOpenHelper {
    public static final String TAG = "LinkedAccountsSQLiteHelper";
    public static volatile LinkedAccountsSQLiteHelper _UL__ULSEP_com_oculus_horizon_linkedaccounts_database_LinkedAccountsSQLiteHelper_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ThreadUtils> mThreadUtils;

    public static final class LinkedAccountsSQLiteQueryHolder {
        public final String mSelection;
        public final String[] mSelectionArgs;
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onUpgrade(SQLiteDatabase sQLiteDatabase, int i, int i2) {
        if (i < 2) {
            sQLiteDatabase.beginTransaction();
            try {
                sQLiteDatabase.execSQL(LinkedAccountsSQLiteContract.SQL_TABLE_RENAME);
                sQLiteDatabase.execSQL(LinkedAccountsSQLiteContract.SQL_TABLE_CREATE);
                sQLiteDatabase.execSQL(LinkedAccountsSQLiteContract.SQL_TABLE_COPY);
                sQLiteDatabase.execSQL(LinkedAccountsSQLiteContract.SQL_TABLE_DROP);
                sQLiteDatabase.setTransactionSuccessful();
            } finally {
                sQLiteDatabase.endTransaction();
            }
        }
    }

    @Inject
    public LinkedAccountsSQLiteHelper(InterfaceC04240eO interfaceC04240eO, @ForAppContext Context context) {
        super(context, LinkedAccountsSQLiteContract.DATABASE_NAME, (SQLiteDatabase.CursorFactory) null, 2);
        this.mThreadUtils = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3r);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    public final int A00(ServiceProvider... serviceProviderArr) {
        C08520qb.A14(this.mThreadUtils);
        int length = serviceProviderArr.length;
        if (length == 0) {
            return 0;
        }
        Arrays.toString(serviceProviderArr);
        StringBuilder sbA0b = AnonymousClass000.A0b();
        String[] strArr = new String[length];
        int i = 0;
        while (true) {
            strArr[i] = serviceProviderArr[i].toString();
            sbA0b.append(LinkedAccountsSQLiteContract.SQL_SELECTION_SERVICE_PROVIDER);
            i++;
            if (i >= length) {
                return getWritableDatabase().delete("accounts", sbA0b.toString(), strArr);
            }
            if (i != 0) {
                sbA0b.append(" OR ");
            }
        }
    }

    public final List<ContentValues> A01(ServiceProvider... serviceProviderArr) {
        C08520qb.A14(this.mThreadUtils);
        int length = serviceProviderArr.length;
        if (length == 0) {
            return AnonymousClass000.A0j();
        }
        Arrays.toString(serviceProviderArr);
        Cursor cursorQuery = null;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        StringBuilder sbA0b = AnonymousClass000.A0b();
        String[] strArr = new String[length];
        for (int i = 0; i < length; i++) {
            if (i != 0) {
                sbA0b.append(" OR ");
            }
            strArr[i] = serviceProviderArr[i].toString();
            sbA0b.append(LinkedAccountsSQLiteContract.SQL_SELECTION_SERVICE_PROVIDER);
        }
        try {
            try {
                cursorQuery = getWritableDatabase().query("accounts", null, sbA0b.toString(), strArr, null, null, null);
                while (cursorQuery.moveToNext()) {
                    ContentValues contentValues = new ContentValues();
                    DatabaseUtils.cursorRowToContentValues(cursorQuery, contentValues);
                    arrayListA0j.add(contentValues);
                }
            } catch (Exception e) {
                String str = TAG;
                Object[] objArrA08 = AnonymousClass001.A08();
                objArrA08[0] = Arrays.toString(serviceProviderArr);
                C0Qr.A0N(str, "Unable to query linked accounts for %s", e, objArrA08);
                if (cursorQuery == null) {
                    return arrayListA0j;
                }
            }
            cursorQuery.close();
            return arrayListA0j;
        } catch (Throwable th) {
            if (cursorQuery != null) {
                cursorQuery.close();
            }
            throw th;
        }
    }

    @Override // android.database.sqlite.SQLiteOpenHelper
    public final void onCreate(SQLiteDatabase sQLiteDatabase) throws SQLException {
        sQLiteDatabase.execSQL(LinkedAccountsSQLiteContract.SQL_TABLE_CREATE);
    }
}

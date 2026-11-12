package com.oculus.downloader.extras;

import android.app.Application;
import android.content.ContentValues;
import android.content.Context;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.oculus.downloader.extras.contract.ExtrasDatabase;
import com.oculus.extras.Extras;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DownloadExtras {
    public static volatile DownloadExtras _UL__ULSEP_com_oculus_downloader_extras_DownloadExtras_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final DownloadExtrasSQLHelper mDownloadExtrasSQLHelper;
    public final String mTableName = ExtrasDatabase.TABLE_DOWNLOAD_EXTRA;
    public final String mIdColumnName = ExtrasDatabase.Columns.DOWNLOAD_ID;
    public final String mKeyColumnName = ExtrasDatabase.Columns.EXTRA_KEY;
    public final String mValueColumnName = ExtrasDatabase.Columns.EXTRA_VALUE;

    public final synchronized void A00(Extras extras, long j) {
        ImmutableMap<String, String> immutableMap = extras.mData;
        SQLiteDatabase writableDatabase = this.mDownloadExtrasSQLHelper.getWritableDatabase();
        writableDatabase.beginTransaction();
        try {
            Iterator itA0u = C04790l0.A0u(immutableMap);
            while (itA0u.hasNext()) {
                writableDatabase.delete(this.mTableName, AnonymousClass008.A0D(this.mIdColumnName, " = ? AND ", this.mKeyColumnName, " = ?"), new String[]{Long.toString(j), AnonymousClass000.A0T(itA0u)});
            }
            Iterator itA0g = AnonymousClass000.A0g(immutableMap);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                String strA0v = C04780kz.A0v(entryA0h);
                String strA0r = C04790l0.A0r(entryA0h);
                if (strA0r != null) {
                    ContentValues contentValues = new ContentValues();
                    C04780kz.A16(contentValues, this.mIdColumnName, j);
                    contentValues.put(this.mKeyColumnName, strA0v);
                    contentValues.put(this.mValueColumnName, strA0r);
                    writableDatabase.insert(this.mTableName, null, contentValues);
                }
            }
            writableDatabase.setTransactionSuccessful();
        } finally {
            writableDatabase.endTransaction();
        }
    }

    @Inject
    public DownloadExtras(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mDownloadExtrasSQLHelper = new DownloadExtrasSQLHelper(this.mContext);
    }
}

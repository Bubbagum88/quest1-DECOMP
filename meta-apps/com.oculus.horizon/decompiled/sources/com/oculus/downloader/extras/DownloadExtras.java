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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DownloadExtras {
    public static volatile DownloadExtras _UL__ULSEP_com_oculus_downloader_extras_DownloadExtras_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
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
            Iterator itA0r = C08530qc.A0r(immutableMap);
            while (itA0r.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(itA0r);
                String strA0B = C003303x.A0B(this.mIdColumnName, " = ? AND ", this.mKeyColumnName, " = ?");
                String[] strArrA1b = C08540qd.A1b();
                C08530qc.A1S(strArrA1b, Long.toString(j), strA0Z);
                writableDatabase.delete(this.mTableName, strA0B, strArrA1b);
            }
            Iterator itA0n = AnonymousClass000.A0n(immutableMap);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                String strA0a = AnonymousClass000.A0a(entryA0p);
                String strA02 = AnonymousClass001.A02(entryA0p);
                if (strA02 != null) {
                    ContentValues contentValues = new ContentValues();
                    contentValues.put(this.mIdColumnName, Long.valueOf(j));
                    contentValues.put(this.mKeyColumnName, strA0a);
                    contentValues.put(this.mValueColumnName, strA02);
                    writableDatabase.insert(this.mTableName, null, contentValues);
                }
            }
            writableDatabase.setTransactionSuccessful();
        } finally {
            writableDatabase.endTransaction();
        }
    }

    @Inject
    public DownloadExtras(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = (Context) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mDownloadExtrasSQLHelper = new DownloadExtrasSQLHelper(this.mContext);
    }
}

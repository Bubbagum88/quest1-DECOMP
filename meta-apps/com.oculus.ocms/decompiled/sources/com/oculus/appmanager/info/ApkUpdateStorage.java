package com.oculus.appmanager.info;

import android.app.Application;
import android.content.ContentValues;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.ApkUpdateInfoListener;
import com.oculus.appmanager.info.database.ApkUpdateDatabaseSupplier;
import com.oculus.appmanager.info.database.ApkUpdateExtrasManager;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.common.init.INeedInit;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.extras.Extras;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import kotlin.AbstractC04120in;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01750Nw;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@VisibleForTesting
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ApkUpdateStorage implements INeedInit {
    public static final String LIST_DELIMITER = ":";
    public static volatile ApkUpdateStorage _UL__ULSEP_com_oculus_appmanager_info_ApkUpdateStorage_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final ThreadUtils mThreadUtils;
    public final ApkUpdateInfoProvider mUpdateInfoProvider;
    public static final String TABLE_NAME = ApkUpdateInfoContract.ApkUpdateTable.NAME;
    public static final String COL_UPDATE_ID = ApkUpdateInfoContract.ApkUpdateTable.Columns.ID.name;
    public static final String COL_ITEM_ID = ApkUpdateInfoContract.ApkUpdateTable.Columns.ITEM_ID.name;
    public static final String COL_BASE_VERSION = ApkUpdateInfoContract.ApkUpdateTable.Columns.BASE_VERSION.name;
    public static final String COL_TARGET_VERSION = ApkUpdateInfoContract.ApkUpdateTable.Columns.TARGET_VERSION.name;
    public static final String COL_ACCESS_TOKEN = ApkUpdateInfoContract.ApkUpdateTable.Columns.ACCESS_TOKEN.name;
    public static final String COL_IDENTIFIER = ApkUpdateInfoContract.ApkUpdateTable.Columns.IDENTIFIER.name;
    public static final String COL_DOWNLOAD_URL = ApkUpdateInfoContract.ApkUpdateTable.Columns.DOWNLOAD_URL.name;
    public static final String COL_DOWNLOAD_SIZE = ApkUpdateInfoContract.ApkUpdateTable.Columns.DOWNLOAD_SIZE.name;
    public static final String COL_DISPLAY_TITLE = ApkUpdateInfoContract.ApkUpdateTable.Columns.DISPLAY_TITLE.name;
    public static final String COL_UPDATE_TYPE = ApkUpdateInfoContract.ApkUpdateTable.Columns.UPDATE_TYPE.name;
    public static final String COL_IS_UPDATE = ApkUpdateInfoContract.ApkUpdateTable.Columns.IS_UPDATE.name;
    public static final String COL_IS_DEFERRED_INSTALL = ApkUpdateInfoContract.ApkUpdateTable.Columns.IS_DEFERRED_INSTALL.name;
    public static final String COL_IS_INCOMPLETE_REQUIRED_UPDATE = ApkUpdateInfoContract.ApkUpdateTable.Columns.IS_INCOMPLETE_REQUIRED_UPDATE.name;
    public static final String COL_DEPENDENCIES = ApkUpdateInfoContract.ApkUpdateTable.Columns.DEPENDENCIES.name;
    public static final String COL_REQUESTING_PACKAGE = ApkUpdateInfoContract.ApkUpdateTable.Columns.REQUESTING_PACKAGE.name;
    public static final String COL_REQUEST_ORIGIN = ApkUpdateInfoContract.ApkUpdateTable.Columns.REQUEST_ORIGIN.name;
    public static final String COL_SIGNATURE = ApkUpdateInfoContract.ApkUpdateTable.Columns.SIGNATURE.name;
    public static final String COL_EXTERNAL_SIGNATURES = ApkUpdateInfoContract.ApkUpdateTable.Columns.EXTERNAL_SIGNATURES.name;
    public static final String COL_CHECKSUM_HASH = ApkUpdateInfoContract.ApkUpdateTable.Columns.DOWNLOAD_CHECKSUM.name;
    public static final String COL_CHECKSUM_HASH_ALG = ApkUpdateInfoContract.ApkUpdateTable.Columns.DOWNLOAD_CHECKSUM_ALG.name;
    public static final String COL_REQUEST_HEADERS = ApkUpdateInfoContract.ApkUpdateTable.Columns.REQUEST_HEADERS.name;
    public final ApkUpdateDatabaseSupplier mDatabaseSupplier = (ApkUpdateDatabaseSupplier) C02660Uo.A00(C0xV.A1g);
    public final ApkUpdateExtrasManager mExtrasManager = (ApkUpdateExtrasManager) C02660Uo.A00(C0xV.A4i);
    public final ApkUpdateInfoDispatcher mListenerDispatcher = (ApkUpdateInfoDispatcher) C02660Uo.A00(C0xV.A0T);

    @GuardedBy("this")
    public final Map<Long, ApkUpdateInfo> mCachedUpdates = Collections.synchronizedMap(AnonymousClass000.A0e());

    @GuardedBy("this")
    public boolean mLoadedUpdatesFromDb = false;

    @VisibleForTesting
    public final synchronized Map<Long, ApkUpdateInfo> A01() {
        Map<Long, ApkUpdateInfo> map;
        ImmutableList immutableListOf;
        if (this.mLoadedUpdatesFromDb) {
            map = this.mCachedUpdates;
        } else {
            SQLiteDatabase sQLiteDatabaseA01 = this.mDatabaseSupplier.A01();
            String str = COL_REQUEST_HEADERS;
            Cursor cursorQuery = sQLiteDatabaseA01.query(TABLE_NAME, new String[]{COL_UPDATE_ID, COL_ITEM_ID, COL_BASE_VERSION, COL_TARGET_VERSION, COL_ACCESS_TOKEN, COL_IDENTIFIER, COL_DOWNLOAD_URL, COL_DOWNLOAD_SIZE, COL_DISPLAY_TITLE, COL_UPDATE_TYPE, COL_IS_DEFERRED_INSTALL, COL_IS_INCOMPLETE_REQUIRED_UPDATE, COL_IS_UPDATE, COL_DEPENDENCIES, COL_REQUESTING_PACKAGE, COL_REQUEST_ORIGIN, COL_SIGNATURE, COL_EXTERNAL_SIGNATURES, COL_CHECKSUM_HASH, COL_CHECKSUM_HASH_ALG, str}, null, null, null, null, null);
            if (cursorQuery == null) {
                this.mLoadedUpdatesFromDb = true;
                map = this.mCachedUpdates;
            } else if (cursorQuery.moveToFirst()) {
                int columnIndex = cursorQuery.getColumnIndex(COL_UPDATE_ID);
                int columnIndex2 = cursorQuery.getColumnIndex(COL_ITEM_ID);
                int columnIndex3 = cursorQuery.getColumnIndex(COL_BASE_VERSION);
                int columnIndex4 = cursorQuery.getColumnIndex(COL_TARGET_VERSION);
                int columnIndex5 = cursorQuery.getColumnIndex(COL_ACCESS_TOKEN);
                int columnIndex6 = cursorQuery.getColumnIndex(COL_IDENTIFIER);
                int columnIndex7 = cursorQuery.getColumnIndex(COL_DOWNLOAD_URL);
                int columnIndex8 = cursorQuery.getColumnIndex(COL_DOWNLOAD_SIZE);
                int columnIndex9 = cursorQuery.getColumnIndex(COL_DISPLAY_TITLE);
                int columnIndex10 = cursorQuery.getColumnIndex(COL_UPDATE_TYPE);
                int columnIndex11 = cursorQuery.getColumnIndex(COL_IS_UPDATE);
                int columnIndex12 = cursorQuery.getColumnIndex(COL_IS_DEFERRED_INSTALL);
                int columnIndex13 = cursorQuery.getColumnIndex(COL_IS_INCOMPLETE_REQUIRED_UPDATE);
                int columnIndex14 = cursorQuery.getColumnIndex(COL_DEPENDENCIES);
                int columnIndex15 = cursorQuery.getColumnIndex(COL_REQUESTING_PACKAGE);
                int columnIndex16 = cursorQuery.getColumnIndex(COL_REQUEST_ORIGIN);
                int columnIndex17 = cursorQuery.getColumnIndex(COL_SIGNATURE);
                int columnIndex18 = cursorQuery.getColumnIndex(COL_EXTERNAL_SIGNATURES);
                int columnIndex19 = cursorQuery.getColumnIndex(COL_CHECKSUM_HASH);
                int columnIndex20 = cursorQuery.getColumnIndex(COL_CHECKSUM_HASH_ALG);
                int columnIndex21 = cursorQuery.getColumnIndex(str);
                while (!cursorQuery.isAfterLast()) {
                    long j = cursorQuery.getLong(columnIndex);
                    Map<Long, ApkUpdateInfo> map2 = this.mCachedUpdates;
                    Long lValueOf = Long.valueOf(j);
                    if (!map2.containsKey(lValueOf)) {
                        long j2 = cursorQuery.getLong(columnIndex3);
                        long j3 = cursorQuery.getLong(columnIndex4);
                        String string = cursorQuery.getString(columnIndex2);
                        String string2 = cursorQuery.getString(columnIndex5);
                        String string3 = cursorQuery.getString(columnIndex6);
                        String string4 = cursorQuery.getString(columnIndex7);
                        long j4 = cursorQuery.getLong(columnIndex8);
                        String string5 = cursorQuery.getString(columnIndex9);
                        ApkUpdateInfoContract.UpdateType updateTypeFromInt = ApkUpdateInfoContract.UpdateType.fromInt(cursorQuery.getInt(columnIndex10));
                        boolean zA1F = AnonymousClass000.A1F(cursorQuery.getInt(columnIndex11), 1);
                        boolean zA1F2 = AnonymousClass000.A1F(cursorQuery.getInt(columnIndex12), 1);
                        boolean zA1F3 = AnonymousClass000.A1F(cursorQuery.getInt(columnIndex13), 1);
                        String string6 = cursorQuery.getString(columnIndex14);
                        String string7 = cursorQuery.getString(columnIndex15);
                        RequestOrigin requestOriginValueOf = RequestOrigin.valueOf(cursorQuery.getString(columnIndex16));
                        String string8 = cursorQuery.getString(columnIndex17);
                        String string9 = cursorQuery.getString(columnIndex18);
                        String string10 = cursorQuery.getString(columnIndex19);
                        String string11 = cursorQuery.getString(columnIndex20);
                        String string12 = cursorQuery.getString(columnIndex21);
                        Extras extrasA00 = this.mExtrasManager.A00(j);
                        if (TextUtils.isEmpty(string6)) {
                            immutableListOf = ImmutableList.of();
                        } else {
                            String[] strArrSplit = string6.split(LIST_DELIMITER);
                            ArrayList arrayListA0d = AnonymousClass000.A0d(strArrSplit.length);
                            for (String str2 : strArrSplit) {
                                arrayListA0d.add(Long.valueOf(Long.parseLong(str2)));
                            }
                            immutableListOf = ImmutableList.A0A(arrayListA0d);
                        }
                        ImmutableMap.Builder builderA0F = C04790l0.A0F();
                        String[] strArrSplit2 = TextUtils.split(string12, LIST_DELIMITER);
                        for (int i = 0; i < (strArrSplit2.length >> 1); i++) {
                            int i2 = i << 1;
                            builderA0F.put(strArrSplit2[i2], strArrSplit2[i2 + 1]);
                        }
                        ApkUpdateInfo apkUpdateInfoA00 = this.mUpdateInfoProvider.A00(immutableListOf, updateTypeFromInt, requestOriginValueOf, extrasA00, string3, string4, string2, string, string10, string11, string5, string7, string8, string9, builderA0F.build(), j, j2, j3, j4, zA1F, zA1F2, zA1F3);
                        if (!this.mCachedUpdates.containsKey(lValueOf)) {
                            this.mCachedUpdates.put(lValueOf, apkUpdateInfoA00);
                            this.mListenerDispatcher.A01(apkUpdateInfoA00, ApkUpdateInfoListener.CreationType.RESTORED);
                        }
                    }
                    cursorQuery.moveToNext();
                }
                cursorQuery.close();
                this.mLoadedUpdatesFromDb = true;
                map = this.mCachedUpdates;
            } else {
                cursorQuery.close();
                this.mLoadedUpdatesFromDb = true;
                map = this.mCachedUpdates;
            }
        }
        return map;
    }

    @VisibleForTesting
    public final void A02(long j) {
        ApkUpdateInfo apkUpdateInfoRemove;
        this.mThreadUtils.A03();
        synchronized (this) {
            apkUpdateInfoRemove = this.mCachedUpdates.remove(Long.valueOf(j));
            if (apkUpdateInfoRemove != null) {
                apkUpdateInfoRemove.mDeleted.set(true);
            }
        }
        SQLiteDatabase sQLiteDatabaseA01 = this.mDatabaseSupplier.A01();
        sQLiteDatabaseA01.beginTransaction();
        try {
            String strA06 = AnonymousClass008.A06(COL_UPDATE_ID, " = ?");
            String string = Long.toString(j);
            sQLiteDatabaseA01.delete(TABLE_NAME, strA06, new String[]{string});
            ApkUpdateExtrasManager apkUpdateExtrasManager = this.mExtrasManager;
            apkUpdateExtrasManager.mDatabaseSupplier.A01().delete(apkUpdateExtrasManager.mTableName, AnonymousClass008.A06(apkUpdateExtrasManager.mIdColumnName, " = ?"), new String[]{string});
            sQLiteDatabaseA01.setTransactionSuccessful();
            if (apkUpdateInfoRemove != null) {
                Iterator<ApkUpdateInfoListener> it = this.mListenerDispatcher.A00().iterator();
                while (it.hasNext()) {
                    it.next();
                }
            }
        } finally {
            sQLiteDatabaseA01.endTransaction();
        }
    }

    @Inject
    public ApkUpdateStorage(InterfaceC02600Ui interfaceC02600Ui) {
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this.mUpdateInfoProvider = (ApkUpdateInfoProvider) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0j);
        this.mThreadUtils = (ThreadUtils) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0e);
        this._UL_mInjectionContext = new C0NL(interfaceC02600Ui, 0);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.info.ApkUpdateStorage.1
            @Override // java.lang.Runnable
            public final void run() {
                ApkUpdateStorage.this.A01();
            }
        });
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;Lcom/oculus/appmanager/info/ApkUpdateInfoContract$UpdateType;JJZZZJLjava/lang/String;Lcom/oculus/appmanager/info/model/RequestOrigin;Lcom/google/common/collect/ImmutableList<Ljava/lang/Long;>;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Lcom/oculus/extras/Extras;Lcom/google/common/collect/ImmutableMap<Ljava/lang/String;Ljava/lang/String;>;)Lcom/oculus/appmanager/info/ApkUpdateInfo; */
    @VisibleForTesting
    public final ApkUpdateInfo A00(ImmutableList immutableList, ImmutableMap immutableMap, ApkUpdateInfoContract.UpdateType updateType, RequestOrigin requestOrigin, Extras extras, String str, String str2, String str3, @Nullable String str4, String str5, @Nullable String str6, @Nullable String str7, @Nullable String str8, @Nullable String str9, @Nullable String str10, @Nullable long j, @Nullable long j2, @Nullable long j3, @Nullable boolean z, @Nullable boolean z2, @Nullable boolean z3) {
        String strJoin;
        String string;
        ImmutableList immutableListOf = immutableList;
        this.mThreadUtils.A03();
        if (immutableList == null) {
            immutableListOf = ImmutableList.of();
        }
        ContentValues contentValues = new ContentValues();
        contentValues.put(COL_ITEM_ID, str4);
        C04780kz.A16(contentValues, COL_BASE_VERSION, j);
        C04780kz.A16(contentValues, COL_TARGET_VERSION, j2);
        contentValues.put(COL_ACCESS_TOKEN, str3);
        contentValues.put(COL_IDENTIFIER, str);
        contentValues.put(COL_DOWNLOAD_URL, str2);
        C04780kz.A16(contentValues, COL_DOWNLOAD_SIZE, j3);
        contentValues.put(COL_DISPLAY_TITLE, str7);
        C04780kz.A15(contentValues, COL_UPDATE_TYPE, updateType.asInt());
        C04780kz.A15(contentValues, COL_IS_UPDATE, z ? 1 : 0);
        C04780kz.A15(contentValues, COL_IS_DEFERRED_INSTALL, z2 ? 1 : 0);
        C04780kz.A15(contentValues, COL_IS_INCOMPLETE_REQUIRED_UPDATE, z3 ? 1 : 0);
        String str11 = COL_DEPENDENCIES;
        if (immutableListOf != null && !immutableListOf.isEmpty()) {
            strJoin = TextUtils.join(LIST_DELIMITER, immutableListOf);
        } else {
            strJoin = "";
        }
        contentValues.put(str11, strJoin);
        contentValues.put(COL_REQUESTING_PACKAGE, str8);
        contentValues.put(COL_REQUEST_ORIGIN, requestOrigin.name());
        contentValues.put(COL_SIGNATURE, str9);
        contentValues.put(COL_EXTERNAL_SIGNATURES, str10);
        contentValues.put(COL_CHECKSUM_HASH, str5);
        contentValues.put(COL_CHECKSUM_HASH_ALG, str6);
        String str12 = COL_REQUEST_HEADERS;
        if (immutableMap != null && !immutableMap.isEmpty()) {
            StringBuilder sbA0U = AnonymousClass000.A0U();
            AbstractC04120in<E> it = immutableMap.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entry = (Map.Entry) it.next();
                sbA0U.append(C04780kz.A0v(entry));
                sbA0U.append(LIST_DELIMITER);
                sbA0U.append(entry.getValue());
                if (it.hasNext()) {
                    sbA0U.append(LIST_DELIMITER);
                }
            }
            string = sbA0U.toString();
        } else {
            string = "";
        }
        contentValues.put(str12, string);
        SQLiteDatabase sQLiteDatabaseA01 = this.mDatabaseSupplier.A01();
        sQLiteDatabaseA01.beginTransaction();
        try {
            long jInsert = sQLiteDatabaseA01.insert(TABLE_NAME, null, contentValues);
            HashMap map = new HashMap(extras.mData);
            String string2 = Integer.toString(ApkUpdateInfoContract.STATE_NEW);
            if (string2 == null) {
                map.remove("state");
            } else {
                map.put("state", string2);
            }
            String string3 = Long.toString(C04780kz.A06(this.mClock));
            if (string3 == null) {
                map.remove("created_ts");
            } else {
                map.put("created_ts", string3);
            }
            Extras extras2 = new Extras(map);
            this.mExtrasManager.A01(extras2, jInsert);
            ApkUpdateInfo apkUpdateInfoA00 = this.mUpdateInfoProvider.A00(immutableListOf, updateType, requestOrigin, extras2, str, str2, str3, str4, str5, str6, str7, str8, str9, str10, immutableMap, jInsert, j, j2, j3, z, z2, z3);
            sQLiteDatabaseA01.setTransactionSuccessful();
            synchronized (this) {
                this.mCachedUpdates.put(Long.valueOf(apkUpdateInfoA00.id), apkUpdateInfoA00);
            }
            this.mListenerDispatcher.A01(apkUpdateInfoA00, ApkUpdateInfoListener.CreationType.NEW);
            return apkUpdateInfoA00;
        } finally {
            sQLiteDatabaseA01.endTransaction();
        }
    }
}

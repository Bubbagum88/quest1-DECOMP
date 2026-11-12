package com.oculus.appmanager.assets;

import android.app.Application;
import android.content.ContentValues;
import android.database.Cursor;
import android.database.sqlite.SQLiteDatabase;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.assets.database.AssetSQLHelper;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.common.packagescache.PackageManagerUtils;
import com.oculus.library.model.App;
import com.oculus.library.model.AssetInfo;
import com.oculus.util.thread.ThreadUtils;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class AssetStorage {
    public static volatile AssetStorage _UL__ULSEP_com_oculus_appmanager_assets_AssetStorage_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final AssetSQLHelper mAssetSQLHelper = (AssetSQLHelper) C02660Uo.A00(C0xV.A13);
    public final InterfaceC02590Uh<PackageManagerUtils> mPackageManagerUtils = C04780kz.A0J(C0xV.A3O);
    public final ThreadUtils mThreadUtils;

    public final synchronized List<AssetInfo> A00(App app) {
        return A01(app.packageName, C04790l0.A0N(this.mPackageManagerUtils).A01(app.packageName, app.latestVersionCode));
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Collection<Lcom/oculus/library/model/AssetInfo;>;Ljava/lang/String;J)V */
    public final synchronized void A02(String str, Collection collection, long j) {
        this.mThreadUtils.A03();
        SQLiteDatabase writableDatabase = this.mAssetSQLHelper.getWritableDatabase();
        writableDatabase.beginTransaction();
        try {
            writableDatabase.delete("assets", AnonymousClass008.A0C("package_name=\"", str, "\""), null);
            writableDatabase.setTransactionSuccessful();
            writableDatabase.endTransaction();
            Iterator it = collection.iterator();
            while (it.hasNext()) {
                AssetInfo assetInfo = (AssetInfo) it.next();
                this.mThreadUtils.A03();
                SQLiteDatabase writableDatabase2 = this.mAssetSQLHelper.getWritableDatabase();
                writableDatabase2.beginTransaction();
                try {
                    ContentValues contentValues = new ContentValues();
                    contentValues.put(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, assetInfo.installedBinaryID);
                    contentValues.put("package_name", assetInfo.packageName);
                    contentValues.put("asset_id", assetInfo.id);
                    contentValues.put("asset_name", assetInfo.name);
                    contentValues.put(AssetContract.AssetTableColumns.ASSET_TYPE, assetInfo.type);
                    contentValues.put(AssetContract.AssetTableColumns.ASSET_METADATA, assetInfo.metadata);
                    contentValues.put(AssetContract.AssetTableColumns.ASSET_URI, assetInfo.uri);
                    C04780kz.A16(contentValues, AssetContract.AssetTableColumns.ASSET_SIZE, assetInfo.size);
                    contentValues.put(AssetContract.AssetTableColumns.ASSET_ENTITLEMENT, assetInfo.entitlement);
                    C04780kz.A16(contentValues, AssetContract.AssetTableColumns.APP_VERSION, j);
                    C04780kz.A15(contentValues, AssetContract.AssetTableColumns.REQUIRED, AnonymousClass000.A1A(assetInfo.isRequired ? 1 : 0) ? 1 : 0);
                    C04780kz.A15(contentValues, AssetContract.AssetTableColumns.DEFERRED, assetInfo.isDeferred ? 1 : 0);
                    contentValues.put(AssetContract.AssetTableColumns.LANGUAGE_CODE, assetInfo.languageCode);
                    contentValues.put(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, assetInfo.languageEnglishName);
                    contentValues.put(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, assetInfo.languageNativeName);
                    writableDatabase2.insert("assets", null, contentValues);
                    writableDatabase2.setTransactionSuccessful();
                } catch (Throwable th) {
                    writableDatabase2.endTransaction();
                    throw th;
                }
            }
        } finally {
            writableDatabase.endTransaction();
        }
    }

    public final synchronized List<AssetInfo> A01(String str, long j) {
        ArrayList arrayListA0c;
        this.mThreadUtils.A03();
        arrayListA0c = AnonymousClass000.A0c();
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append("SELECT * FROM assets WHERE package_name = \"");
        sbA0U.append(str);
        sbA0U.append("\" AND ");
        sbA0U.append(AssetContract.AssetTableColumns.APP_VERSION);
        sbA0U.append(" = ");
        sbA0U.append(j);
        Cursor cursorRawQuery = this.mAssetSQLHelper.getWritableDatabase().rawQuery(sbA0U.toString(), null);
        if (cursorRawQuery.moveToFirst()) {
            int columnIndex = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID);
            int columnIndex2 = cursorRawQuery.getColumnIndex("package_name");
            int columnIndex3 = cursorRawQuery.getColumnIndex("asset_id");
            int columnIndex4 = cursorRawQuery.getColumnIndex("asset_name");
            int columnIndex5 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.ASSET_TYPE);
            int columnIndex6 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.ASSET_METADATA);
            int columnIndex7 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.ASSET_URI);
            int columnIndex8 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.ASSET_SIZE);
            int columnIndex9 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.ASSET_ENTITLEMENT);
            int columnIndex10 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.REQUIRED);
            int columnIndex11 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.DEFERRED);
            int columnIndex12 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.LANGUAGE_CODE);
            int columnIndex13 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME);
            int columnIndex14 = cursorRawQuery.getColumnIndex(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME);
            while (!cursorRawQuery.isAfterLast()) {
                String string = cursorRawQuery.getString(columnIndex);
                String string2 = cursorRawQuery.getString(columnIndex2);
                String string3 = cursorRawQuery.getString(columnIndex3);
                String string4 = cursorRawQuery.getString(columnIndex4);
                String string5 = cursorRawQuery.getString(columnIndex5);
                String string6 = cursorRawQuery.getString(columnIndex6);
                String string7 = cursorRawQuery.getString(columnIndex7);
                long j2 = cursorRawQuery.getLong(columnIndex8);
                arrayListA0c.add(new AssetInfo(string, string2, string3, string4, string5, string6, string7, cursorRawQuery.getString(columnIndex9), cursorRawQuery.getString(columnIndex12), cursorRawQuery.getString(columnIndex13), cursorRawQuery.getString(columnIndex14), j2, AnonymousClass000.A1F(cursorRawQuery.getInt(columnIndex10), 1), AnonymousClass000.A1F(cursorRawQuery.getInt(columnIndex11), 1)));
                cursorRawQuery.moveToNext();
            }
        }
        cursorRawQuery.close();
        return arrayListA0c;
    }

    @Inject
    public AssetStorage(InterfaceC02600Ui interfaceC02600Ui) {
        this.mThreadUtils = (ThreadUtils) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A0e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}

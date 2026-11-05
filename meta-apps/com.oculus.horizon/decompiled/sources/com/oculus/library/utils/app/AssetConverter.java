package com.oculus.library.utils.app;

import android.database.Cursor;
import android.util.Log;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.library.model.AssetInfo;
import java.util.ArrayList;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public class AssetConverter {
    public static final String TAG = "AssetConverter";
    public String[] REQUIRED_COLUMNS;

    public final AssetInfo[] A00(Cursor cursor) {
        if (cursor == null) {
            Log.w(TAG, "Cannot load database due to null cursor");
        } else {
            if (cursor.moveToFirst()) {
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                do {
                    HashMap mapA0l = AnonymousClass000.A0l();
                    String[] strArr = this.REQUIRED_COLUMNS;
                    int length = strArr.length;
                    int i = 0;
                    while (true) {
                        if (i >= length) {
                            String string = cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, mapA0l));
                            String string2 = cursor.getString(C08520qb.A05("package_name", mapA0l));
                            String string3 = cursor.getString(C08520qb.A05("asset_id", mapA0l));
                            String string4 = cursor.getString(C08520qb.A05("asset_name", mapA0l));
                            String string5 = cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.ASSET_TYPE, mapA0l));
                            String string6 = cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.ASSET_METADATA, mapA0l));
                            String string7 = cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.ASSET_URI, mapA0l));
                            long j = cursor.getLong(C08520qb.A05(AssetContract.AssetTableColumns.ASSET_SIZE, mapA0l));
                            arrayListA0j.add(new AssetInfo(string, string2, string3, string4, string5, string6, string7, cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.ASSET_ENTITLEMENT, mapA0l)), cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.LANGUAGE_CODE, mapA0l)), cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, mapA0l)), cursor.getString(C08520qb.A05(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, mapA0l)), j, AnonymousClass000.A1R(cursor.getInt(C08520qb.A05(AssetContract.AssetTableColumns.REQUIRED, mapA0l)), 1), AnonymousClass000.A1R(cursor.getInt(C08520qb.A05(AssetContract.AssetTableColumns.DEFERRED, mapA0l)), 1)));
                            break;
                        }
                        String str = strArr[i];
                        int columnIndex = cursor.getColumnIndex(str);
                        if (columnIndex == -1) {
                            String str2 = TAG;
                            C08540qd.A1N("missing column: ", str, str2);
                            Log.w(str2, "Got unexpected null from cursor app extraction");
                            break;
                        }
                        mapA0l.put(str, Integer.valueOf(columnIndex));
                        i++;
                    }
                } while (cursor.moveToNext());
                return (AssetInfo[]) arrayListA0j.toArray(new AssetInfo[0]);
            }
            Log.w(TAG, "Unable to move cursor to the first position");
            cursor.close();
        }
        return new AssetInfo[0];
    }

    public AssetConverter() {
        String[] strArr = new String[14];
        strArr[0] = AssetContract.AssetTableColumns.INSTALLED_BINARY_ID;
        strArr[1] = "asset_id";
        strArr[2] = "asset_name";
        strArr[3] = "package_name";
        strArr[4] = AssetContract.AssetTableColumns.ASSET_ENTITLEMENT;
        strArr[5] = AssetContract.AssetTableColumns.ASSET_TYPE;
        strArr[6] = AssetContract.AssetTableColumns.ASSET_METADATA;
        strArr[7] = AssetContract.AssetTableColumns.ASSET_URI;
        C08520qb.A1V(strArr, AssetContract.AssetTableColumns.ASSET_SIZE);
        this.REQUIRED_COLUMNS = strArr;
    }
}

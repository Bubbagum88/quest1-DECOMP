package com.oculus.library.utils.app;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C06920gn;
import android.database.Cursor;
import android.util.Log;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.library.model.AssetInfo;
import java.util.ArrayList;
import java.util.HashMap;

/* loaded from: classes2.dex */
public class AssetConverter {
    public static final String TAG = "AssetConverter";
    public String[] REQUIRED_COLUMNS = {AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, "asset_id", "asset_name", "package_name", AssetContract.AssetTableColumns.ASSET_ENTITLEMENT, AssetContract.AssetTableColumns.ASSET_TYPE, AssetContract.AssetTableColumns.ASSET_METADATA, AssetContract.AssetTableColumns.ASSET_URI, AssetContract.AssetTableColumns.ASSET_SIZE, AssetContract.AssetTableColumns.REQUIRED, AssetContract.AssetTableColumns.DEFERRED, AssetContract.AssetTableColumns.LANGUAGE_CODE, AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME};

    public AssetInfo[] extractFromCursor(Cursor cursor) {
        if (cursor == null) {
            Log.w(TAG, "Cannot load database due to null cursor");
        } else {
            if (cursor.moveToFirst()) {
                ArrayList A0i = AnonymousClass000.A0i();
                do {
                    AssetInfo extractNextAssetFromCursor = extractNextAssetFromCursor(cursor);
                    if (extractNextAssetFromCursor != null) {
                        A0i.add(extractNextAssetFromCursor);
                    } else {
                        Log.w(TAG, "Got unexpected null from cursor app extraction");
                    }
                } while (cursor.moveToNext());
                return (AssetInfo[]) A0i.toArray(new AssetInfo[0]);
            }
            Log.w(TAG, "Unable to move cursor to the first position");
            cursor.close();
        }
        return new AssetInfo[0];
    }

    public AssetInfo extractNextAssetFromCursor(Cursor cursor) {
        if (cursor != null) {
            HashMap A0j = AnonymousClass000.A0j();
            for (String str : this.REQUIRED_COLUMNS) {
                int columnIndex = cursor.getColumnIndex(str);
                if (columnIndex == -1) {
                    Log.e(TAG, C000200j.A0E("missing column: ", str));
                } else {
                    C06920gn.A0o(str, A0j, columnIndex);
                }
            }
            return new AssetInfo(cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, A0j)), cursor.getString(C06910gm.A0B("package_name", A0j)), cursor.getString(C06910gm.A0B("asset_id", A0j)), cursor.getString(C06910gm.A0B("asset_name", A0j)), cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.ASSET_TYPE, A0j)), cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.ASSET_METADATA, A0j)), cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.ASSET_URI, A0j)), cursor.getLong(C06910gm.A0B(AssetContract.AssetTableColumns.ASSET_SIZE, A0j)), cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.ASSET_ENTITLEMENT, A0j)), AnonymousClass000.A1S(cursor.getInt(C06910gm.A0B(AssetContract.AssetTableColumns.REQUIRED, A0j)), 1), AnonymousClass000.A1S(cursor.getInt(C06910gm.A0B(AssetContract.AssetTableColumns.DEFERRED, A0j)), 1), cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.LANGUAGE_CODE, A0j)), cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, A0j)), cursor.getString(C06910gm.A0B(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, A0j)));
        }
        return null;
    }
}

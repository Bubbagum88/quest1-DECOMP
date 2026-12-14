package com.oculus.library.utils.app;

import android.database.Cursor;
import android.util.Log;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.library.model.AssetInfo;
import java.util.ArrayList;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C17194Xx;

/* loaded from: classes3.dex */
public class AssetConverter {
    public static final String TAG = "AssetConverter";
    public String[] REQUIRED_COLUMNS = {AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, "asset_id", "asset_name", "package_name", AssetContract.AssetTableColumns.ASSET_ENTITLEMENT, AssetContract.AssetTableColumns.ASSET_TYPE, AssetContract.AssetTableColumns.ASSET_METADATA, AssetContract.AssetTableColumns.ASSET_URI, AssetContract.AssetTableColumns.ASSET_SIZE, AssetContract.AssetTableColumns.REQUIRED, AssetContract.AssetTableColumns.DEFERRED, AssetContract.AssetTableColumns.LANGUAGE_CODE, AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME};

    public AssetInfo[] extractFromCursor(Cursor cursor) {
        if (cursor == null) {
            Log.w(TAG, "Cannot load database due to null cursor");
        } else {
            if (cursor.moveToFirst()) {
                ArrayList A0m = AnonymousClass001.A0m();
                do {
                    AssetInfo extractNextAssetFromCursor = extractNextAssetFromCursor(cursor);
                    if (extractNextAssetFromCursor != null) {
                        A0m.add(extractNextAssetFromCursor);
                    } else {
                        Log.w(TAG, "Got unexpected null from cursor app extraction");
                    }
                } while (cursor.moveToNext());
                return (AssetInfo[]) A0m.toArray(new AssetInfo[0]);
            }
            Log.w(TAG, "Unable to move cursor to the first position");
            cursor.close();
        }
        return new AssetInfo[0];
    }

    public AssetInfo extractNextAssetFromCursor(Cursor cursor) {
        if (cursor != null) {
            HashMap A0p = AnonymousClass001.A0p();
            for (String str : this.REQUIRED_COLUMNS) {
                int columnIndex = cursor.getColumnIndex(str);
                if (columnIndex == -1) {
                    Log.e(TAG, C03K.A05("missing column: ", str));
                } else {
                    A0p.put(str, Integer.valueOf(columnIndex));
                }
            }
            return new AssetInfo(cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.INSTALLED_BINARY_ID, A0p)), cursor.getString(C17194Xx.A05("package_name", A0p)), cursor.getString(C17194Xx.A05("asset_id", A0p)), cursor.getString(C17194Xx.A05("asset_name", A0p)), cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.ASSET_TYPE, A0p)), cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.ASSET_METADATA, A0p)), cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.ASSET_URI, A0p)), cursor.getLong(C17194Xx.A05(AssetContract.AssetTableColumns.ASSET_SIZE, A0p)), cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.ASSET_ENTITLEMENT, A0p)), AnonymousClass001.A1S(cursor.getInt(C17194Xx.A05(AssetContract.AssetTableColumns.REQUIRED, A0p)), 1), AnonymousClass001.A1S(cursor.getInt(C17194Xx.A05(AssetContract.AssetTableColumns.DEFERRED, A0p)), 1), cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.LANGUAGE_CODE, A0p)), cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.LANGUAGE_ENGLISH_NAME, A0p)), cursor.getString(C17194Xx.A05(AssetContract.AssetTableColumns.LANGUAGE_NATIVE_NAME, A0p)));
        }
        return null;
    }
}

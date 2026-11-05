package com.oculus.library.utils.app;

import android.database.MatrixCursor;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class AssetsCursor extends MatrixCursor {
    public static final String[] COLUMNS;

    static {
        String[] strArr = new String[14];
        strArr[0] = AssetContract.AssetTableColumns.INSTALLED_BINARY_ID;
        strArr[1] = "package_name";
        strArr[2] = "asset_id";
        strArr[3] = "asset_name";
        strArr[4] = AssetContract.AssetTableColumns.ASSET_TYPE;
        strArr[5] = AssetContract.AssetTableColumns.ASSET_METADATA;
        strArr[6] = AssetContract.AssetTableColumns.ASSET_URI;
        strArr[7] = AssetContract.AssetTableColumns.ASSET_SIZE;
        C08520qb.A1V(strArr, AssetContract.AssetTableColumns.ASSET_ENTITLEMENT);
        COLUMNS = strArr;
    }
}

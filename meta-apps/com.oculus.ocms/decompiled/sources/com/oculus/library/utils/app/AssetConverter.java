package com.oculus.library.utils.app;

import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import kotlin.C04780kz;

/* loaded from: classes2.dex */
public class AssetConverter {
    public static final String TAG = "AssetConverter";
    public String[] REQUIRED_COLUMNS;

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
        C04780kz.A1U(strArr, AssetContract.AssetTableColumns.ASSET_SIZE);
        this.REQUIRED_COLUMNS = strArr;
    }
}

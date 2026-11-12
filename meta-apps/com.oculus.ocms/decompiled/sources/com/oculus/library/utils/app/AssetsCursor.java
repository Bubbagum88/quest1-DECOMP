package com.oculus.library.utils.app;

import android.database.MatrixCursor;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.library.model.AssetInfo;
import java.util.Collection;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;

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
        C04780kz.A1U(strArr, AssetContract.AssetTableColumns.ASSET_ENTITLEMENT);
        COLUMNS = strArr;
    }

    public AssetsCursor(int i) {
        super(COLUMNS, i);
    }

    public final void A00(Collection<AssetInfo> collection) {
        for (AssetInfo assetInfo : collection) {
            Object[] objArr = new Object[14];
            objArr[0] = assetInfo.installedBinaryID;
            objArr[1] = assetInfo.packageName;
            objArr[2] = assetInfo.id;
            objArr[3] = assetInfo.name;
            objArr[4] = assetInfo.type;
            objArr[5] = assetInfo.metadata;
            objArr[6] = assetInfo.uri;
            AnonymousClass000.A17(objArr, 7, assetInfo.size);
            objArr[8] = assetInfo.entitlement;
            AnonymousClass000.A16(objArr, assetInfo.isRequired ? 1 : 0, 9);
            AnonymousClass000.A16(objArr, assetInfo.isDeferred ? 1 : 0, 10);
            objArr[11] = assetInfo.languageCode;
            objArr[12] = assetInfo.languageEnglishName;
            objArr[13] = assetInfo.languageNativeName;
            addRow(objArr);
        }
    }
}

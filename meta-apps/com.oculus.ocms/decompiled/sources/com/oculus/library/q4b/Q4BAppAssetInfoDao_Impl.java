package com.oculus.library.q4b;

import android.database.Cursor;
import com.oculus.ocms.db_schema.ConstantKt;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.List;
import kotlin.C04780kz;
import kotlin.C1Q0;
import kotlin.C1RH;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;

/* loaded from: classes2.dex */
public final class Q4BAppAssetInfoDao_Impl implements Q4BAppAssetInfoDao {
    public final ConfigHeaderConverter __configHeaderConverter = new ConfigHeaderConverter();
    public final C1XZ __db;
    public final C1Q0<Q4BAppAssetInfo> __insertionAdapterOfQ4BAppAssetInfo;
    public final C1RH __preparedStmtOfDropAllAppAssets;
    public final C1RH __preparedStmtOfDropAllAssets;

    @Override // com.oculus.library.q4b.Q4BAppAssetInfoDao
    public final List<Q4BAppAssetInfo> A2Z(String str) {
        C1UX c1uxA0H = C04780kz.A0H("SELECT * FROM asset_info WHERE app_id = ?", str);
        this.__db.A07();
        Cursor cursorA00 = C1XZ.A00(this.__db, c1uxA0H);
        try {
            int iA00 = C1UY.A00(cursorA00, "asset_id");
            int iA002 = C1UY.A00(cursorA00, "app_id");
            int iA003 = C1UY.A00(cursorA00, "last_updated_on_backend");
            int iA004 = C1UY.A00(cursorA00, OCMSLibraryContract.ASSETS_PATH_BY_FILENAME);
            int iA005 = C1UY.A00(cursorA00, ConstantKt.colDownloadUrl);
            int iA006 = C1UY.A00(cursorA00, "content_hash");
            int iA007 = C1UY.A00(cursorA00, "headers");
            ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
            while (cursorA00.moveToNext()) {
                arrayListA0w.add(new Q4BAppAssetInfo(cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00), cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002), cursorA00.isNull(iA004) ? null : cursorA00.getString(iA004), cursorA00.isNull(iA005) ? null : cursorA00.getString(iA005), cursorA00.isNull(iA006) ? null : cursorA00.getString(iA006), ConfigHeaderConverter.A00(cursorA00.isNull(iA007) ? null : cursorA00.getString(iA007)), cursorA00.getLong(iA003)));
            }
            return arrayListA0w;
        } finally {
            cursorA00.close();
            c1uxA0H.A01();
        }
    }

    public Q4BAppAssetInfoDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfQ4BAppAssetInfo = new C1Q0<Q4BAppAssetInfo>(c1xz) { // from class: com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl.1
        };
        this.__preparedStmtOfDropAllAppAssets = new C1RH(c1xz) { // from class: com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl.2
        };
        this.__preparedStmtOfDropAllAssets = new C1RH(c1xz) { // from class: com.oculus.library.q4b.Q4BAppAssetInfoDao_Impl.3
        };
    }
}

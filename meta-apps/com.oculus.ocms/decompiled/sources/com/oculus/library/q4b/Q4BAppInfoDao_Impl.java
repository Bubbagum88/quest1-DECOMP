package com.oculus.library.q4b;

import android.database.Cursor;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.ocms.db_schema.ConstantKt;
import kotlin.C04780kz;
import kotlin.C1Q0;
import kotlin.C1RH;
import kotlin.C1UX;
import kotlin.C1UY;
import kotlin.C1XZ;

/* loaded from: classes2.dex */
public final class Q4BAppInfoDao_Impl implements Q4BAppInfoDao {
    public final ConfigHeaderConverter __configHeaderConverter = new ConfigHeaderConverter();
    public final C1XZ __db;
    public final C1Q0<Q4BAppInfo> __insertionAdapterOfQ4BAppInfo;
    public final C1RH __preparedStmtOfDropAllApps;

    @Override // com.oculus.library.q4b.Q4BAppInfoDao
    public final Q4BAppInfo A2b(String str) {
        C1UX c1uxA0H = C04780kz.A0H("SELECT * FROM app_update_info WHERE app_id = ?", str);
        this.__db.A07();
        Q4BAppInfo q4BAppInfo = null;
        Cursor cursorA00 = C1XZ.A00(this.__db, c1uxA0H);
        try {
            int iA00 = C1UY.A00(cursorA00, "app_id");
            int iA002 = C1UY.A00(cursorA00, "package_name");
            int iA003 = C1UY.A00(cursorA00, ConstantKt.colDownloadUrl);
            int iA004 = C1UY.A00(cursorA00, "file_name");
            int iA005 = C1UY.A00(cursorA00, "content_hash");
            int iA006 = C1UY.A00(cursorA00, "last_updated");
            int iA007 = C1UY.A00(cursorA00, "headers");
            int iA008 = C1UY.A00(cursorA00, "app_binary_last_updated");
            int iA009 = C1UY.A00(cursorA00, InstallerAnalytics.Extras.UPDATE_TYPE);
            if (cursorA00.moveToFirst()) {
                q4BAppInfo = new Q4BAppInfo(cursorA00.isNull(iA00) ? null : cursorA00.getString(iA00), cursorA00.isNull(iA002) ? null : cursorA00.getString(iA002), cursorA00.isNull(iA003) ? null : cursorA00.getString(iA003), cursorA00.isNull(iA004) ? null : cursorA00.getString(iA004), cursorA00.isNull(iA005) ? null : cursorA00.getString(iA005), ConfigHeaderConverter.A00(cursorA00.isNull(iA007) ? null : cursorA00.getString(iA007)), cursorA00.getInt(iA009), cursorA00.getLong(iA006), cursorA00.getLong(iA008));
            }
            return q4BAppInfo;
        } finally {
            cursorA00.close();
            c1uxA0H.A01();
        }
    }

    public Q4BAppInfoDao_Impl(C1XZ c1xz) {
        this.__db = c1xz;
        this.__insertionAdapterOfQ4BAppInfo = new C1Q0<Q4BAppInfo>(c1xz) { // from class: com.oculus.library.q4b.Q4BAppInfoDao_Impl.1
        };
        this.__preparedStmtOfDropAllApps = new C1RH(c1xz) { // from class: com.oculus.library.q4b.Q4BAppInfoDao_Impl.2
        };
    }
}

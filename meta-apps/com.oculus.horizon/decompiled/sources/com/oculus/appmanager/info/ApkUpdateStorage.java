package com.oculus.appmanager.info;

import android.app.Application;
import androidx.annotation.VisibleForTesting;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.info.database.ApkUpdateDatabaseSupplier;
import com.oculus.appmanager.info.database.ApkUpdateExtrasManager;
import com.oculus.common.init.INeedInit;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.time.Clock;
import com.oculus.util.thread.ThreadUtils;
import java.util.Collections;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@VisibleForTesting
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ApkUpdateStorage implements INeedInit {
    public static final String LIST_DELIMITER = ":";
    public static volatile ApkUpdateStorage _UL__ULSEP_com_oculus_appmanager_info_ApkUpdateStorage_ULSEP_INSTANCE;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Clock> mClock;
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
    public final ApkUpdateDatabaseSupplier mDatabaseSupplier = (ApkUpdateDatabaseSupplier) C04570f1.A00(AnonymousClass123.A4i);
    public final ApkUpdateExtrasManager mExtrasManager = (ApkUpdateExtrasManager) C04570f1.A00(AnonymousClass123.A3D);
    public final ApkUpdateInfoDispatcher mListenerDispatcher = (ApkUpdateInfoDispatcher) C04570f1.A00(AnonymousClass123.A3h);

    @GuardedBy("this")
    public final Map<Long, ApkUpdateInfo> mCachedUpdates = Collections.synchronizedMap(AnonymousClass000.A0l());

    @GuardedBy("this")
    public boolean mLoadedUpdatesFromDb = false;

    /* JADX WARN: Removed duplicated region for block: B:32:0x021c A[Catch: all -> 0x033c, TryCatch #2 {, blocks: (B:4:0x0004, B:6:0x0008, B:7:0x000c, B:9:0x0099, B:10:0x009f, B:12:0x00a5, B:13:0x00ae, B:14:0x012a, B:16:0x0130, B:18:0x0142, B:20:0x0186, B:22:0x018e, B:24:0x0196, B:26:0x01ff, B:28:0x0205, B:61:0x02f3, B:62:0x0303, B:64:0x0309, B:67:0x0315, B:68:0x0318, B:69:0x031c, B:30:0x0216, B:32:0x021c, B:34:0x022a, B:36:0x023b, B:37:0x023f, B:38:0x024c, B:40:0x0251, B:44:0x0266, B:47:0x0273, B:48:0x0277, B:49:0x0281, B:51:0x02bb, B:53:0x02c9, B:54:0x02d8, B:56:0x02de, B:60:0x02e9, B:72:0x032c, B:73:0x0332, B:35:0x0236, B:29:0x0208, B:70:0x0326, B:74:0x0333, B:57:0x02e1, B:58:0x02e7, B:50:0x028d), top: B:84:0x0004, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:35:0x0236 A[Catch: all -> 0x033c, TryCatch #2 {, blocks: (B:4:0x0004, B:6:0x0008, B:7:0x000c, B:9:0x0099, B:10:0x009f, B:12:0x00a5, B:13:0x00ae, B:14:0x012a, B:16:0x0130, B:18:0x0142, B:20:0x0186, B:22:0x018e, B:24:0x0196, B:26:0x01ff, B:28:0x0205, B:61:0x02f3, B:62:0x0303, B:64:0x0309, B:67:0x0315, B:68:0x0318, B:69:0x031c, B:30:0x0216, B:32:0x021c, B:34:0x022a, B:36:0x023b, B:37:0x023f, B:38:0x024c, B:40:0x0251, B:44:0x0266, B:47:0x0273, B:48:0x0277, B:49:0x0281, B:51:0x02bb, B:53:0x02c9, B:54:0x02d8, B:56:0x02de, B:60:0x02e9, B:72:0x032c, B:73:0x0332, B:35:0x0236, B:29:0x0208, B:70:0x0326, B:74:0x0333, B:57:0x02e1, B:58:0x02e7, B:50:0x028d), top: B:84:0x0004, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:40:0x0251 A[Catch: all -> 0x033c, TryCatch #2 {, blocks: (B:4:0x0004, B:6:0x0008, B:7:0x000c, B:9:0x0099, B:10:0x009f, B:12:0x00a5, B:13:0x00ae, B:14:0x012a, B:16:0x0130, B:18:0x0142, B:20:0x0186, B:22:0x018e, B:24:0x0196, B:26:0x01ff, B:28:0x0205, B:61:0x02f3, B:62:0x0303, B:64:0x0309, B:67:0x0315, B:68:0x0318, B:69:0x031c, B:30:0x0216, B:32:0x021c, B:34:0x022a, B:36:0x023b, B:37:0x023f, B:38:0x024c, B:40:0x0251, B:44:0x0266, B:47:0x0273, B:48:0x0277, B:49:0x0281, B:51:0x02bb, B:53:0x02c9, B:54:0x02d8, B:56:0x02de, B:60:0x02e9, B:72:0x032c, B:73:0x0332, B:35:0x0236, B:29:0x0208, B:70:0x0326, B:74:0x0333, B:57:0x02e1, B:58:0x02e7, B:50:0x028d), top: B:84:0x0004, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x02c9 A[Catch: all -> 0x033c, TryCatch #2 {, blocks: (B:4:0x0004, B:6:0x0008, B:7:0x000c, B:9:0x0099, B:10:0x009f, B:12:0x00a5, B:13:0x00ae, B:14:0x012a, B:16:0x0130, B:18:0x0142, B:20:0x0186, B:22:0x018e, B:24:0x0196, B:26:0x01ff, B:28:0x0205, B:61:0x02f3, B:62:0x0303, B:64:0x0309, B:67:0x0315, B:68:0x0318, B:69:0x031c, B:30:0x0216, B:32:0x021c, B:34:0x022a, B:36:0x023b, B:37:0x023f, B:38:0x024c, B:40:0x0251, B:44:0x0266, B:47:0x0273, B:48:0x0277, B:49:0x0281, B:51:0x02bb, B:53:0x02c9, B:54:0x02d8, B:56:0x02de, B:60:0x02e9, B:72:0x032c, B:73:0x0332, B:35:0x0236, B:29:0x0208, B:70:0x0326, B:74:0x0333, B:57:0x02e1, B:58:0x02e7, B:50:0x028d), top: B:84:0x0004, inners: #0, #1 }] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0326 A[SYNTHETIC] */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized java.util.Map<java.lang.Long, com.oculus.appmanager.info.ApkUpdateInfo> A00() {
        /*
            Method dump skipped, instructions count: 831
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.appmanager.info.ApkUpdateStorage.A00():java.util.Map");
    }

    @Inject
    public ApkUpdateStorage(InterfaceC04240eO interfaceC04240eO) {
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this.mUpdateInfoProvider = (ApkUpdateInfoProvider) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A0Q);
        this.mThreadUtils = (ThreadUtils) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A3r);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.appmanager.info.ApkUpdateStorage.1
            @Override // java.lang.Runnable
            public final void run() {
                ApkUpdateStorage.this.A00();
            }
        });
    }
}

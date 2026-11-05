package com.oculus.appmanager.installer.common;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Environment;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.patcher.Patcher;
import com.oculus.time.Clock;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class InstallerFileUtils {
    public static final String APK_FOLDER = "apk_to_install";
    public static final String APK_PATCH_SUFFIX = ".apkpatch";
    public static final String APK_SUFFIX = ".apk";
    public static final String ASSET_PATCH_SUFFIX = ".assetpatch";
    public static final String ASSET_SUFFIX = ".asset";
    public static final String DOWNLOADING_APK_PATCH_SUFFIX = ".apk_patch_downloading";
    public static final String DOWNLOADING_APK_SUFFIX = ".apk_downloading";
    public static final String DOWNLOADING_ASSET_PATCH_SUFFIX = ".asset_patch_downloading";
    public static final String DOWNLOADING_ASSET_SUFFIX = ".asset_downloading";
    public static final String DOWNLOADING_OBB_PATCH_SUFFIX = ".obb_patch_downloading";
    public static final String DOWNLOADING_OBB_SUFFIX = ".obb_downloading";
    public static final String FILENAME_BACKUP_FORMAT = "%s.backup.%s.%s.tmp";
    public static final String FILENAME_OBB_FORMAT = "main.%s.%s.obb";
    public static final String FILENAME_PREP_FORMAT = "%s.prep.%s.tmp";
    public static final String FILE_PATH_OBB_ASSET_FORMAT_STRING = "%s/Android/obb/%s/%s";
    public static final String OBB_PATCH_SUFFIX = ".obbpatch";
    public static final String OBB_SUFFIX = ".obb";
    public static final String TAG = "InstallerFileUtils";
    public static final String UNIQUE_NAME_FORMAT_STRING = "%d.%s%s";
    public static final long UNKNOWN_FILE_SIZE = -1;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Clock> mClock;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<CryptoMethods> mCryptoMethods;
    public final InterfaceC04230eN<PackageManager> mPackageManager;
    public final InterfaceC04230eN<Patcher> mPatcherLazy = C08530qc.A0G(AnonymousClass123.A2p);
    public final InterfaceC04230eN<InstallerAnalytics> mInstallerAnalytics = C08530qc.A0G(AnonymousClass123.A65);

    public static String A00(String str, String str2) {
        Locale locale = Locale.US;
        Object[] objArrA1a = C08540qd.A1a();
        AnonymousClass000.A1I(objArrA1a, Environment.getExternalStorageDirectory(), str);
        objArrA1a[2] = str2;
        return String.format(locale, FILE_PATH_OBB_ASSET_FORMAT_STRING, objArrA1a);
    }

    @Inject
    public InstallerFileUtils(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mPackageManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4T);
        this.mCryptoMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6Z);
        this.mClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2A);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

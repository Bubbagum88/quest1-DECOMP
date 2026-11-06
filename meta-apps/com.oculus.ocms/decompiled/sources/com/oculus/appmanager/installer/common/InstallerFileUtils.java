package com.oculus.appmanager.installer.common;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Environment;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Present;
import com.oculus.appmanager.info.ApkUpdateInfo;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.appmanager.installer.analytics.InstallerAnalytics;
import com.oculus.appmanager.patcher.Patcher;
import com.oculus.logging.utils.Event;
import com.oculus.time.Clock;
import java.io.File;
import java.io.IOException;
import java.nio.file.Files;
import java.util.Locale;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C04050ia;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.C1Vj;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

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
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Clock> mClock;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<CryptoMethods> mCryptoMethods;
    public final InterfaceC02590Uh<PackageManager> mPackageManager;
    public final InterfaceC02590Uh<Patcher> mPatcherLazy = C04780kz.A0J(C0xV.A4A);
    public final InterfaceC02590Uh<InstallerAnalytics> mInstallerAnalytics = C04780kz.A0J(C0xV.A3n);

    @TargetApi(26)
    private Optional<Boolean> A00(File file) {
        try {
            return Files.deleteIfExists(file.toPath()) ? new Present(true) : Absent.INSTANCE;
        } catch (IOException | SecurityException e) {
            Event eventA1r = C04780kz.A0e(C04790l0.A0J(this.mInstallerAnalytics).mEventManager).A1r(InstallerAnalytics.EVENT_INSTALLER_DELETE_FAILED);
            eventA1r.A1F();
            eventA1r.A1A("stack_trace", C1Vj.A00(e));
            eventA1r.A1A(InstallerAnalytics.Extras.FILE_PATH, file.getAbsolutePath());
            eventA1r.A4F();
            return new Present(false);
        }
    }

    public static String A01(ApkUpdateInfo apkUpdateInfo) {
        ApkUpdateInfoContract.UpdateType updateType = apkUpdateInfo.updateType;
        if (updateType.isApk()) {
            return StringFormatUtil.formatStrLocaleSafe(UNIQUE_NAME_FORMAT_STRING, Long.valueOf(apkUpdateInfo.id), apkUpdateInfo.identifier, ".apk");
        }
        throw C04780kz.A0h("Invalid update type supplied: ", updateType.name());
    }

    public static final String A02(ApkUpdateInfo apkUpdateInfo) {
        String strLocaleSafe = StringFormatUtil.formatStrLocaleSafe(FILENAME_BACKUP_FORMAT, Long.valueOf(apkUpdateInfo.id), apkUpdateInfo.identifier, C04780kz.A0s(apkUpdateInfo));
        C04780kz.A1F(apkUpdateInfo);
        return StringFormatUtil.formatStrLocaleSafe(FILE_PATH_OBB_ASSET_FORMAT_STRING, Environment.getExternalStorageDirectory(), apkUpdateInfo.A02(), strLocaleSafe);
    }

    public static String A04(String str, String str2) {
        Locale locale = Locale.US;
        Object[] objArr = new Object[3];
        AnonymousClass000.A18(objArr, Environment.getExternalStorageDirectory(), str);
        objArr[2] = str2;
        return String.format(locale, FILE_PATH_OBB_ASSET_FORMAT_STRING, objArr);
    }

    @Inject
    public InstallerFileUtils(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mPackageManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1K);
        this.mCryptoMethods = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4L);
        this.mClock = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A33);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    public static final String A03(InstallerFileUtils installerFileUtils, File file, File file2) throws Throwable {
        String str;
        String canonicalPath;
        A05(file);
        if (file2.exists() && file2.exists() && !A06(installerFileUtils, file2, "Clearing reserved spot for move operation")) {
            str = "Unable to delete file: ";
            canonicalPath = file2.getCanonicalPath();
        } else {
            File parentFile = file2.getParentFile();
            if (parentFile.mkdirs() || parentFile.exists()) {
                C04050ia.A00(file, file2);
                A05(file2);
                return file2.getAbsolutePath();
            }
            str = "Unable to create directories for file move: ";
            canonicalPath = parentFile.getCanonicalPath();
        }
        throw AnonymousClass000.A0D(AnonymousClass008.A06(str, canonicalPath));
    }

    public static void A05(File file) throws IOException {
        if (!file.exists()) {
            throw AnonymousClass000.A0D(AnonymousClass008.A06("File expected to exist: ", file.getCanonicalPath()));
        }
    }

    public static boolean A06(InstallerFileUtils installerFileUtils, File file, String str) {
        Optional<Boolean> optionalA00;
        if (!file.exists() || file.isFile()) {
            optionalA00 = installerFileUtils.A00(file);
        } else {
            C0LP.A0K(TAG, AnonymousClass008.A06("not a file: ", file.getAbsolutePath()));
            optionalA00 = new Present<>(false);
        }
        String str2 = TAG;
        boolean zIsPresent = optionalA00.isPresent();
        C0LP.A0A(file, str, zIsPresent ? optionalA00.get() : "not found", str2, "Attempted to remove file %s for reason \"%s\", removed = %s");
        if (zIsPresent) {
            return C04780kz.A1Z(optionalA00.get());
        }
        return false;
    }

    public final String A07(long j, String str) {
        return StringFormatUtil.formatStrLocaleSafe(FILE_PATH_OBB_ASSET_FORMAT_STRING, Environment.getExternalStorageDirectory(), str, StringFormatUtil.formatStrLocaleSafe(FILENAME_OBB_FORMAT, Long.valueOf(j), str));
    }

    public final String A08(ApkUpdateInfo apkUpdateInfo) {
        long j;
        C04780kz.A1F(apkUpdateInfo);
        if (apkUpdateInfo.updateType.isInPlace()) {
            j = apkUpdateInfo.baseVersion;
        } else {
            try {
                j = this.mPackageManager.get().getPackageInfo(apkUpdateInfo.A02(), 0).versionCode;
            } catch (Exception e) {
                throw new RuntimeException("Unable to get currently installed OBB", e);
            }
        }
        return A07(j, apkUpdateInfo.A02());
    }

    public final void A09(File file, String str) {
        Optional<Boolean> optionalA00;
        if (!file.exists() || file.isDirectory()) {
            optionalA00 = A00(file);
        } else {
            C0LP.A0K(TAG, AnonymousClass008.A06("not a directory: ", file.getAbsolutePath()));
            optionalA00 = new Present<>(false);
        }
        String str2 = TAG;
        boolean zIsPresent = optionalA00.isPresent();
        C0LP.A09(file, str, zIsPresent ? optionalA00.get() : "not found", str2, "Attempted to remove directory %s for reason \"%s\", removed = %s");
        if (zIsPresent) {
            optionalA00.get();
        }
    }
}

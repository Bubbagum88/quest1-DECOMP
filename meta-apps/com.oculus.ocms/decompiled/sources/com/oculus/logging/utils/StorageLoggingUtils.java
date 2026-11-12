package com.oculus.logging.utils;

import android.annotation.TargetApi;
import android.content.Context;
import android.os.StatFs;
import android.text.TextUtils;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.io.File;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class StorageLoggingUtils {
    public static final Integer BYTES_PER_MEGABYTE = Integer.valueOf(ApkUpdateInfoContract.UPDATE_TYPE_FULL);
    public static final String FREE_SPACE_INTERNAL = "free_space_internal";
    public static final String FREE_SPACE_SD = "free_space_sd";
    public static final String TAG = "StorageLoggingUtils";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;

    @Inject
    public StorageLoggingUtils(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A4g);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Nullable
    @TargetApi(18)
    public static Long A00(String str) {
        Long lValueOf = null;
        if (!TextUtils.isEmpty(str)) {
            File fileA0d = C04790l0.A0d(str);
            if (fileA0d.exists() && fileA0d.canRead()) {
                try {
                    StatFs statFs = new StatFs(str);
                    lValueOf = Long.valueOf((statFs.getAvailableBlocksLong() * statFs.getBlockSizeLong()) / BYTES_PER_MEGABYTE.intValue());
                    return lValueOf;
                } catch (RuntimeException e) {
                    String str2 = TAG;
                    Object[] objArrA1M = AnonymousClass000.A1M(str);
                    if (C0LP.A0X()) {
                        C0LP.A0L(str2, StringFormatUtil.formatStrLocaleSafe("Got an exception while running statfs on the SD card [%s]", objArrA1M), e);
                        return lValueOf;
                    }
                }
            } else {
                C0LP.A0D(str, TAG, "Got path to SD card [%s] but location doesn't exist");
            }
        }
        return lValueOf;
    }
}

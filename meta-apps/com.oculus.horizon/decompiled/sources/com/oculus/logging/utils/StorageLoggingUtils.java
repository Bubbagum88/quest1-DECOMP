package com.oculus.logging.utils;

import android.annotation.TargetApi;
import android.content.Context;
import android.os.StatFs;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import java.io.File;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class StorageLoggingUtils {
    public static final Integer BYTES_PER_MEGABYTE = Integer.valueOf(ApkUpdateInfoContract.UPDATE_TYPE_FULL);
    public static final String FREE_SPACE_INTERNAL = "free_space_internal";
    public static final String FREE_SPACE_SD = "free_space_sd";
    public static final String TAG = "StorageLoggingUtils";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    @Inject
    public StorageLoggingUtils(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }

    @Nullable
    @TargetApi(18)
    public static Long A00(String str) {
        Long lValueOf = null;
        if (!TextUtils.isEmpty(str)) {
            File fileA0D = AnonymousClass000.A0D(str);
            if (fileA0D.exists() && fileA0D.canRead()) {
                try {
                    StatFs statFs = new StatFs(str);
                    lValueOf = Long.valueOf((statFs.getAvailableBlocksLong() * statFs.getBlockSizeLong()) / BYTES_PER_MEGABYTE.intValue());
                    return lValueOf;
                } catch (RuntimeException unused) {
                    return lValueOf;
                }
            }
        }
        return null;
    }
}

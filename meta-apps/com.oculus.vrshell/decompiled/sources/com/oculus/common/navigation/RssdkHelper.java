package com.oculus.common.navigation;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RssdkHelper {
    static final /* synthetic */ boolean $assertionsDisabled = false;
    private static final String TAG = LoggingUtil.tag(RssdkHelper.class);
    public long mRssdkPtr;

    public static native void nativeReportKeyCategory(long j, int i);

    public static native void nativeReportMouseActionCategory(long j, int i);

    private static native long nativeRssdkInit(Context context);

    public RssdkHelper(Context context) {
        this.mRssdkPtr = 0L;
        this.mRssdkPtr = nativeRssdkInit(context);
    }
}

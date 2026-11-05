package com.facebook.mobileconfig;

import android.content.res.AssetManager;
import com.facebook.common.jniexecutors.AndroidAsyncExecutorFactory;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.jni.HybridData;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.tigon.iface.TigonServiceHolder;
import com.facebook.xanalytics.XAnalyticsHolder;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.C05650kE;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MobileConfigDependenciesInFBApps {

    @DoNotStrip
    public final HybridData mHybridData;

    public MobileConfigDependenciesInFBApps(@Nullable AndroidAsyncExecutorFactory androidAsyncExecutorFactory, @Nullable TigonServiceHolder tigonServiceHolder, boolean z, @Nullable XAnalyticsHolder xAnalyticsHolder) {
        this.mHybridData = initHybrid(null, tigonServiceHolder, z, xAnalyticsHolder);
    }

    private native MobileConfigManagerHolderImpl createManagerInternal(String str, String str2, String str3, String str4, int i, String str5, @Nullable AssetManager assetManager, boolean z, @Nullable MobileConfigManagerParamsHolder mobileConfigManagerParamsHolder, Map<String, String> map);

    public static native HybridData initHybrid(@Nullable AndroidAsyncExecutorFactory androidAsyncExecutorFactory, @Nullable TigonServiceHolder tigonServiceHolder, boolean z, @Nullable XAnalyticsHolder xAnalyticsHolder);

    public static native boolean setNetworkServiceInternal(MobileConfigManagerHolderImpl mobileConfigManagerHolderImpl, TigonServiceHolder tigonServiceHolder, boolean z);

    static {
        C05650kE.A02("mobileconfig-jni");
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x002e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.facebook.mobileconfig.MobileConfigManagerHolderImpl createManager(java.io.File r12, java.lang.String r13, java.lang.String r14, java.lang.String r15, int r16, java.lang.String r17, @javax.annotation.Nullable android.content.res.AssetManager r18, boolean r19, @javax.annotation.Nullable com.facebook.mobileconfig.MobileConfigManagerParamsHolder r20, java.util.Map<java.lang.String, java.lang.String> r21) {
        /*
            r11 = this;
            java.lang.String r6 = ""
            r8 = 0
            java.lang.String r1 = r12.getPath()
            r0 = r11
            r2 = r13
            r3 = r14
            r4 = r15
            r5 = r16
            r7 = r18
            r9 = r20
            r10 = r21
            com.facebook.mobileconfig.MobileConfigManagerHolderImpl r2 = r0.createManagerInternal(r1, r2, r3, r4, r5, r6, r7, r8, r9, r10)
            if (r2 == 0) goto L31
            boolean r0 = r2.isValid()
            if (r0 == 0) goto L31
            java.lang.String r0 = r12.getAbsolutePath()
            r2.mDataDirPath = r0
            if (r15 == 0) goto L2e
            boolean r1 = r15.isEmpty()
            r0 = 1
            if (r1 == 0) goto L2f
        L2e:
            r0 = 0
        L2f:
            r2.mHasSessionId = r0
        L31:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.mobileconfig.MobileConfigDependenciesInFBApps.createManager(java.io.File, java.lang.String, java.lang.String, java.lang.String, int, java.lang.String, android.content.res.AssetManager, boolean, com.facebook.mobileconfig.MobileConfigManagerParamsHolder, java.util.Map):com.facebook.mobileconfig.MobileConfigManagerHolderImpl");
    }
}

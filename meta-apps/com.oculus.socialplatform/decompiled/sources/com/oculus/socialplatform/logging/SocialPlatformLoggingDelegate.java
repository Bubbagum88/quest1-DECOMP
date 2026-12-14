package com.oculus.socialplatform.logging;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.C03K;
import kotlin.C0Nz;
import kotlin.C0r9;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPlatformLoggingDelegate extends C0r9 {
    public static final String TAG = "SocialPlatformAPK";

    @Nullable
    public static SocialPlatformLoggingDelegate sInstance;

    public static String createTag(String str) {
        return C03K.A0C("SocialPlatformAPK(", str, ")");
    }

    public static C0Nz getInstance() {
        SocialPlatformLoggingDelegate socialPlatformLoggingDelegate = sInstance;
        if (socialPlatformLoggingDelegate != null) {
            return socialPlatformLoggingDelegate;
        }
        SocialPlatformLoggingDelegate socialPlatformLoggingDelegate2 = new SocialPlatformLoggingDelegate();
        sInstance = socialPlatformLoggingDelegate2;
        return socialPlatformLoggingDelegate2;
    }

    @Override // kotlin.C0r9, kotlin.C0Nz
    public void e(String str, String str2, Throwable th) {
        Log.e(str, str2, th);
        TelemetryUtils.logError(createTag(str), str2);
    }

    @Override // kotlin.C0r9, kotlin.C0Nz
    public void wtf(String str, String str2, Throwable th) {
        e(str, str2, th);
    }

    @Override // kotlin.C0r9, kotlin.C0Nz
    public void e(String str, String str2) {
        Log.e(str, str2);
        TelemetryUtils.logError(createTag(str), str2);
    }

    @Override // kotlin.C0r9, kotlin.C0Nz
    public void wtf(String str, String str2) {
        e(str, str2);
    }
}

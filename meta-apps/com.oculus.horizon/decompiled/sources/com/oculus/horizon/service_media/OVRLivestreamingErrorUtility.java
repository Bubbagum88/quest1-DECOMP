package com.oculus.horizon.service_media;

import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class OVRLivestreamingErrorUtility {
    public static final String LIVESTREAM_FATAL_ERROR = "livestream_fatal_error";
    public static final int MIN_SA_VERSION_FOR_ERROR_HANDLING = 57149588;
    public static final int MIN_SHELL_HOME_VERSION_FOR_ERROR_HANDLING = 68334058;
    public static final String OCULUS_NOTIFICATION_TYPE = "oculus_notification_type";
    public static final String SA_PACKAGE_NAME = "com.oculus.systemactivities";
    public static final String SA_SOCIAL_NOTIFICATION_ACTION = "com.oculus.SEE_SOCIAL_NOTIFICATIONS";
    public static final String SHELL_HOME_PACKAGE_NAME = "com.oculus.vrshell.home";
    public static final String SOCIAL_PLATFORM_PACKAGE_NAME = "com.oculus.socialplatform";
    public static final String TAG = "OVRLivestreamingErrorUtility";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<PackageManager> mPackageManager;

    public static boolean A01(OVRLivestreamingErrorUtility oVRLivestreamingErrorUtility, String str, int i) {
        try {
            if (oVRLivestreamingErrorUtility.mPackageManager.get().getPackageInfo("com.oculus.systemactivities", 0).versionCode >= i) {
                return true;
            }
            C08530qc.A1J(str, TAG, "Old version of %s detected, halting error broadcast");
            return false;
        } catch (PackageManager.NameNotFoundException e) {
            C0Qr.A0N(TAG, "%s package not found.  This is super bad. ", e, str);
            return false;
        }
    }

    public static void A00(OVRLivestreamingErrorUtility oVRLivestreamingErrorUtility, String str) {
        Intent intentA07 = C08530qc.A07(SA_SOCIAL_NOTIFICATION_ACTION);
        intentA07.setPackage(str);
        intentA07.putExtra("oculus_notification_type", LIVESTREAM_FATAL_ERROR);
        C08520qb.A0A(oVRLivestreamingErrorUtility.mContext).sendBroadcast(intentA07);
    }

    @Inject
    public OVRLivestreamingErrorUtility(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mPackageManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4T);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

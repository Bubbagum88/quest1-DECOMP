package com.oculus.horizon.mediaupload;

import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Initializer;
import com.oculus.appmanager.verifier.TrustedAppVerifier;
import com.oculus.security.basecomponent.OculusPublicService;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C06360ld;
import kotlin.C06470lp;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class MediaUploaderService extends OculusPublicService {
    public static final String TAG = "MediaUploaderService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<TrustedAppVerifier> mTrustedAppVerifier;

    @Override // com.oculus.security.basecomponent.OculusPublicService, kotlin.C1Gz
    @Initializer
    public final void doCreate() {
        C0Qr.A0E(TAG, "MediaUploaderService doCreate HORIZON");
        super.doCreate();
        this.mTrustedAppVerifier = C08530qc.A0H(this, AnonymousClass123.A0t);
    }

    @Override // kotlin.C1Gz
    public final int doStartCommand(Intent intent, int i, int i2) throws PackageManager.NameNotFoundException {
        String strLocaleSafe;
        ApplicationInfo applicationInfo;
        String str = TAG;
        if (intent == null) {
            strLocaleSafe = "intent is null";
        } else {
            C06470lp c06470lpA00 = C06360ld.A00(this, intent);
            String strA00 = c06470lpA00 != null ? C06470lp.A00(c06470lpA00) : null;
            try {
                PackageInfo packageInfo = this.mTrustedAppVerifier.get().mPackageManager.getPackageInfo(strA00, 0);
                if (packageInfo != null && (applicationInfo = packageInfo.applicationInfo) != null && (applicationInfo.flags & 1) != 0) {
                    MediaUploaderServiceInternal.enqueueWork(this, intent);
                    stopSelf(i2);
                    return 3;
                }
            } catch (PackageManager.NameNotFoundException unused) {
            }
            strLocaleSafe = StringFormatUtil.formatStrLocaleSafe("Not called by system app. Package name: %s", strA00);
        }
        C0Qr.A0D(str, strLocaleSafe);
        stopSelf(i2);
        return 2;
    }
}

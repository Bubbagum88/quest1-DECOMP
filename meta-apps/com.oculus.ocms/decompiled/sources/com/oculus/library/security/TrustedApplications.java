package com.oculus.library.security;

import android.content.Context;
import android.content.pm.Signature;
import com.facebook.inject.UnsafeContextInjection;
import com.facebook.ultralight.Dependencies;
import com.google.common.collect.HashMultimap;
import com.oculus.android.os.internal.UserHandleInternal;
import com.oculus.common.build.BuildConstants;
import com.oculus.signature.SignatureHelper;
import com.oculus.util.constants.OculusConstants;
import javax.inject.Inject;
import kotlin.C04780kz;
import kotlin.C05020v8;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC04360jF;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_UnsafeContextInjection_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class TrustedApplications {
    public static final InterfaceC04360jF<Signature, String> TRUSTED_APPLICATIONS;
    public C0NL _UL_mInjectionContext;
    public C05020v8 mTrustedCallerVerifier;
    public final InterfaceC02590Uh<UserHandleInternal> mUserHandleInternal;

    static {
        HashMultimap hashMultimap = new HashMultimap();
        TRUSTED_APPLICATIONS = hashMultimap;
        Signature signature = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        hashMultimap.A5G(signature, "com.oculus.vrshell.home");
        InterfaceC04360jF<Signature, String> interfaceC04360jF = TRUSTED_APPLICATIONS;
        interfaceC04360jF.A5G(signature, "com.oculus.vrshell");
        Signature signature2 = SignatureHelper.OCULUS_PROD_RELEASE_SIGNATURE;
        interfaceC04360jF.A5G(signature2, "com.oculus.horizon");
        interfaceC04360jF.A5G(signature2, "com.oculus.ocms");
        interfaceC04360jF.A5G(SignatureHelper.OCULUS_TV_PROD_SIG, "com.oculus.tv");
        Signature signature3 = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        interfaceC04360jF.A5G(signature3, OculusConstants.PACKAGE_NAME_LIVING_ROOM);
        interfaceC04360jF.A5G(signature3, "com.oculus.socialplatform");
        interfaceC04360jF.A5G(signature3, "com.oculus.systemutilities");
        interfaceC04360jF.A5G(signature3, "com.oculus.systemdriver");
        interfaceC04360jF.A5G(signature3, "com.oculus.explore");
        interfaceC04360jF.A5G(signature3, "com.oculus.store");
        interfaceC04360jF.A5G(SignatureHelper.QUEST_PLATFORM_RELEASE_SIGNATURE, "com.oculus.companion.server");
        interfaceC04360jF.A5G(SignatureHelper.GO_PLATFORM_RELEASE_SIGNATURE, "com.oculus.companion.server");
        interfaceC04360jF.A5G(SignatureHelper.MIRAMAR_PLATFORM_RELEASE_SIGNATURE, "com.oculus.companion.server");
        interfaceC04360jF.A5G(SignatureHelper.QUEST_PLATFORM_RELEASE_SIGNATURE, "com.oculus.unifiedtelemetry");
        interfaceC04360jF.A5G(SignatureHelper.GO_PLATFORM_RELEASE_SIGNATURE, "com.oculus.unifiedtelemetry");
        interfaceC04360jF.A5G(SignatureHelper.MIRAMAR_PLATFORM_RELEASE_SIGNATURE, "com.oculus.unifiedtelemetry");
        if (BuildConstants.DEBUG) {
            Signature signature4 = SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG;
            interfaceC04360jF.A5G(signature4, "com.oculus.vrshell.home");
            interfaceC04360jF.A5G(signature4, "com.oculus.vrshell");
            interfaceC04360jF.A5G(signature4, "com.oculus.horizon");
            interfaceC04360jF.A5G(signature4, "com.oculus.ocms");
            interfaceC04360jF.A5G(signature4, "com.oculus.tv");
            interfaceC04360jF.A5G(signature4, OculusConstants.PACKAGE_NAME_LIVING_ROOM);
            interfaceC04360jF.A5G(signature4, "com.oculus.socialplatform");
            interfaceC04360jF.A5G(signature4, "com.oculus.systemutilities");
            interfaceC04360jF.A5G(signature4, "com.oculus.systemdriver");
            interfaceC04360jF.A5G(signature4, "com.oculus.explore");
            interfaceC04360jF.A5G(signature4, "com.oculus.store");
            Signature signature5 = SignatureHelper.STANDALONE_PLATFORM_DEBUG_SIGNATURE;
            interfaceC04360jF.A5G(signature5, "com.oculus.companion.server");
            interfaceC04360jF.A5G(signature5, "com.oculus.unifiedtelemetry");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:69:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A00() throws android.content.pm.PackageManager.NameNotFoundException {
        /*
            Method dump skipped, instructions count: 256
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.library.security.TrustedApplications.A00():boolean");
    }

    @Inject
    public TrustedApplications(Context context, @UnsafeContextInjection InterfaceC02600Ui interfaceC02600Ui) {
        this.mUserHandleInternal = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2W);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        this.mTrustedCallerVerifier = new C05020v8(context.getPackageManager(), TRUSTED_APPLICATIONS);
    }
}

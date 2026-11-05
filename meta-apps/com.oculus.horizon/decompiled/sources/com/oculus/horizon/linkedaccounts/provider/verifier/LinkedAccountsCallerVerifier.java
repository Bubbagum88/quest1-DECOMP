package com.oculus.horizon.linkedaccounts.provider.verifier;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Build;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.HashMultimap;
import com.oculus.signature.SignatureHelper;
import com.oculus.util.device.DeviceUtils;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C1JF;
import kotlin.InterfaceC03740cy;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class LinkedAccountsCallerVerifier {
    public static final String PACKAGE_NAME_FACEBOOK_AKIRA = "com.facebook.akira";
    public static final String PACKAGE_NAME_FACEBOOK_DAYKIRA = "com.facebook.daykira";
    public static final String PACKAGE_NAME_FACEBOOK_SNAPVR = "com.facebook.snapvr";
    public static final String PACKAGE_NAME_FACEBOOK_TV = "com.facebook.tv";
    public static final String PACKAGE_NAME_FACEBOOK_TV_DEBUG = "test.com.facebook.tv.msbkgs";
    public static final String PACKAGE_NAME_MEMORY_MACHINE_2D = "com.facebook.together.memorymachine2d";
    public static final String PACKAGE_NAME_OCULUS_360_PHOTO = "com.oculus.oculus360photos";
    public static final String PACKAGE_NAME_OCULUS_BROWSER = "com.oculus.browser";
    public static final String PACKAGE_NAME_OCULUS_EXPLORE = "com.oculus.explore";
    public static final String PACKAGE_NAME_OCULUS_MEDIA_GALLERY = "com.oculus.mediagallery";
    public static final String PACKAGE_NAME_OCULUS_PRESENCE = "com.oculus.presence";
    public static final String PACKAGE_NAME_OCULUS_ROOMS = "com.oculus.rooms";
    public static final String PACKAGE_NAME_OCULUS_SHELL_HOME = "com.oculus.vrshell.home";
    public static final String PACKAGE_NAME_OCULUS_SOCIAL_PLATFORM = "com.oculus.socialplatform";
    public static final String PACKAGE_NAME_OCULUS_STORE = "com.oculus.store";
    public static final String PACKAGE_NAME_OCULUS_SYSTEMUTILITIES = "com.oculus.systemutilities";
    public static final String PACKAGE_NAME_OCULUS_SYSTEMUX = "com.oculus.systemux";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER = "com.facebook.together.together";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_DEMO = "com.facebook.together.together.demo";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_DEV = "com.facebook.together.together.dev";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_MAIN_LKG = "com.facebook.together.together.main_lkg";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_MAIN_NIGHTLY = "com.facebook.together.together.main_nightly";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_MAIN_STABLE = "com.facebook.together.together.main_stable";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_MAIN_TEST = "com.facebook.together.together.main_test";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_PLAYTEST_PRIME = "com.facebook.together.together.playtest_prime";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_PLAYTEST_QA = "com.facebook.together.together.playtest_qa";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_RELEASE_LIVE = "com.facebook.horizon";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_RELEASE_LKG = "com.facebook.together.together.release_lkg";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_RELEASE_NIGHTLY = "com.facebook.together.together.release_nightly";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_RELEASE_RC = "com.facebook.together.together.release_rc";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_STABLE = "com.facebook.together.together.stable";
    public static final String PACKAGE_NAME_OCULUS_TOGETHER_STAGING = "com.facebook.together.together.staging";
    public static final String PACKAGE_NAME_OCULUS_VENUES = "com.oculus.venues";
    public static final String PACKAGE_NAME_OCULUS_VIDEO = "com.oculus.cinema";
    public static final String PACKAGE_NAME_OCULUS_WORKROOMS = "com.facebook.together.workrooms";
    public static final String PACKAGE_NAME_OCULUS_WORKROOMS_DEV = "com.facebook.together.workrooms.dev";
    public static final String PACKAGE_NAME_OCULUS_WORKROOMS_RELEASE = "com.facebook.together.workrooms.release";
    public static final String PACKAGE_NAME_OCULUS_WORKROOMS_STABLE = "com.facebook.together.workrooms.stable";
    public static final String PACKAGE_NAME_OCULUS_WORKROOMS_STAGING = "com.facebook.together.workrooms.staging";
    public static final String PACKAGE_NAME_OCULUS_WORKROOMS_VC = "com.facebook.together.workrooms_vc";
    public static final String PACKAGE_NAME_OCULUS_WORKROOMS_VC_DEV = "com.facebook.together.workrooms_vc.dev";
    public static final String PACKAGE_NAME_VENUES_DEV = "com.facebook.together.venues.dev";
    public static final String PACKAGE_NAME_VENUES_NIGHTLY = "com.facebook.together.venues";
    public static final String PACKAGE_NAME_VENUES_RELEASE = "com.facebook.venues";
    public static final String PACKAGE_NAME_VENUES_STABLE = "com.facebook.together.venues.stable";
    public static final String PACKAGE_NAME_VENUES_STAGING = "com.facebook.together.venues.staging";
    public static final String PACKAGE_NAME_WORKROOMS_EVENTS = "com.oculus.workrooms.events";
    public static final InterfaceC03740cy<Signature, String> TRUSTED_READERS = new HashMultimap();
    public static final InterfaceC03740cy<Signature, String> TRUSTED_WRITERS = new HashMultimap();
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceUtils> mDeviceUtils;
    public final InterfaceC04230eN<PackageManager> mPackageManager;
    public final C1JF mTrustedReaderVerifier;
    public final C1JF mTrustedWriterVerifier;

    static {
        String str = Build.TYPE;
        if (!str.equals("user")) {
            InterfaceC03740cy<Signature, String> interfaceC03740cy = TRUSTED_READERS;
            Signature signature = SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG;
            C08530qc.A14(interfaceC03740cy, signature, PACKAGE_NAME_OCULUS_360_PHOTO, "com.oculus.browser", "com.oculus.explore");
            C08530qc.A14(interfaceC03740cy, signature, PACKAGE_NAME_OCULUS_MEDIA_GALLERY, "com.oculus.presence", PACKAGE_NAME_OCULUS_ROOMS);
            C08530qc.A14(interfaceC03740cy, signature, "com.oculus.vrshell.home", "com.oculus.socialplatform", "com.oculus.store");
            C08530qc.A14(interfaceC03740cy, signature, "com.oculus.systemutilities", "com.oculus.systemux", "com.oculus.venues");
            C08530qc.A14(interfaceC03740cy, signature, PACKAGE_NAME_OCULUS_VIDEO, PACKAGE_NAME_FACEBOOK_AKIRA, PACKAGE_NAME_FACEBOOK_DAYKIRA);
            interfaceC03740cy.A6O(signature, PACKAGE_NAME_FACEBOOK_SNAPVR);
            interfaceC03740cy.A6O(SignatureHelper.OSMETA_DEBUG_SIG, PACKAGE_NAME_FACEBOOK_TV_DEBUG);
            Signature signature2 = SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG;
            interfaceC03740cy.A6O(signature, "com.facebook.together.together");
            interfaceC03740cy.A6O(signature, "com.facebook.together.together.dev");
            interfaceC03740cy.A6O(signature, "com.facebook.together.together.stable");
            C08520qb.A16(interfaceC03740cy, signature);
        }
        InterfaceC03740cy<Signature, String> interfaceC03740cy2 = TRUSTED_READERS;
        Signature signature3 = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        C08530qc.A14(interfaceC03740cy2, signature3, PACKAGE_NAME_OCULUS_360_PHOTO, "com.oculus.browser", "com.oculus.explore");
        interfaceC03740cy2.A6O(signature3, PACKAGE_NAME_OCULUS_MEDIA_GALLERY);
        interfaceC03740cy2.A6O(SignatureHelper.OCULUS_CORE_RELEASE_SIGNATURE, "com.oculus.presence");
        Signature signature4 = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        C08530qc.A14(interfaceC03740cy2, signature4, PACKAGE_NAME_OCULUS_ROOMS, "com.oculus.vrshell.home", "com.oculus.socialplatform");
        interfaceC03740cy2.A6O(signature4, "com.oculus.store");
        interfaceC03740cy2.A6O(signature4, "com.oculus.systemutilities");
        interfaceC03740cy2.A6O(SignatureHelper.OCULUS_CORE_RELEASE_SIGNATURE, "com.oculus.systemux");
        Signature signature5 = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        interfaceC03740cy2.A6O(signature5, "com.oculus.venues");
        interfaceC03740cy2.A6O(signature5, PACKAGE_NAME_OCULUS_VIDEO);
        Signature signature6 = SignatureHelper.FBANDROID_FIRST_PARTY_RELEASE_SIG;
        interfaceC03740cy2.A6O(signature6, PACKAGE_NAME_FACEBOOK_AKIRA);
        interfaceC03740cy2.A6O(signature6, PACKAGE_NAME_FACEBOOK_DAYKIRA);
        interfaceC03740cy2.A6O(signature6, PACKAGE_NAME_FACEBOOK_SNAPVR);
        interfaceC03740cy2.A6O(signature6, PACKAGE_NAME_FACEBOOK_TV);
        Signature signature7 = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        interfaceC03740cy2.A6O(signature7, "com.facebook.together.together");
        interfaceC03740cy2.A6O(signature7, "com.facebook.together.together.dev");
        interfaceC03740cy2.A6O(signature7, "com.facebook.together.together.stable");
        C08520qb.A16(interfaceC03740cy2, signature7);
        if (!str.equals("user")) {
            C08530qc.A14(TRUSTED_WRITERS, SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG, "com.oculus.explore", "com.oculus.vrshell.home", "com.oculus.socialplatform");
        }
        InterfaceC03740cy<Signature, String> interfaceC03740cy3 = TRUSTED_WRITERS;
        Signature signature8 = SignatureHelper.OCULUS_FIRST_PARTY_PROD_SIG;
        C08530qc.A14(interfaceC03740cy3, signature7, "com.oculus.explore", "com.oculus.vrshell.home", "com.oculus.socialplatform");
    }

    public final boolean A00(String str) {
        if (!C1JF.A00(this.mTrustedWriterVerifier).A03) {
            if (this.mDeviceUtils.get().A04()) {
                try {
                    if ((this.mPackageManager.get().getApplicationInfo(str, 0).flags & 1) == 0) {
                        return false;
                    }
                } catch (PackageManager.NameNotFoundException unused) {
                }
            }
            return false;
        }
        return true;
    }

    @Inject
    public LinkedAccountsCallerVerifier(InterfaceC04240eO interfaceC04240eO) {
        this.mDeviceUtils = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5A);
        this.mPackageManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4T);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mTrustedReaderVerifier = new C1JF(C08520qb.A0A(this.mContext).getPackageManager(), TRUSTED_READERS);
        this.mTrustedWriterVerifier = new C1JF(C08520qb.A0A(this.mContext).getPackageManager(), TRUSTED_WRITERS);
    }
}

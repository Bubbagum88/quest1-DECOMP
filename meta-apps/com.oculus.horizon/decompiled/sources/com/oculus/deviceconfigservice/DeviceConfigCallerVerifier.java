package com.oculus.deviceconfigservice;

import android.content.Context;
import android.content.pm.Signature;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.HashMultimap;
import com.oculus.deviceconfigservice.verifiedapps.DeviceConfigVerifiedApps;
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
public class DeviceConfigCallerVerifier {
    public static final String TAG = "DeviceConfigCallerVerifier";
    public static final InterfaceC03740cy<Signature, String> TRUSTED_APPS_OCULUS_FIRST_PARTY;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContextLazy;
    public final C1JF mTrustedCallerVerifier;

    static {
        HashMultimap hashMultimap = new HashMultimap();
        TRUSTED_APPS_OCULUS_FIRST_PARTY = hashMultimap;
        for (DeviceConfigVerifiedApps deviceConfigVerifiedApps : DeviceConfigVerifiedApps.values()) {
            String packageName = deviceConfigVerifiedApps.getPackageName();
            if (C08530qc.A1W()) {
                hashMultimap.A6O(deviceConfigVerifiedApps.getDebugSignature(), packageName);
            }
            hashMultimap.A6O(deviceConfigVerifiedApps.getReleaseSignature(), packageName);
        }
    }

    @Inject
    public DeviceConfigCallerVerifier(InterfaceC04240eO interfaceC04240eO) {
        this.mContextLazy = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mTrustedCallerVerifier = new C1JF(C08520qb.A0A(this.mContextLazy).getPackageManager(), TRUSTED_APPS_OCULUS_FIRST_PARTY);
    }
}

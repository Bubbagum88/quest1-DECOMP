package com.oculus.horizon.service_media;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.debug.DebugMode;
import java.util.Collections;
import java.util.HashSet;
import kotlin.AnonymousClass123;
import kotlin.C06080l8;
import kotlin.C06280lV;
import kotlin.C06290lW;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class HorizonCallerPackageVerifier {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DebugMode> mDebugMode = C08530qc.A0G(AnonymousClass123.A1D);
    public static final C06290lW sHorizonReleaseTrustedApp = C06280lV.A01(new HashSet(Collections.singletonList(C06080l8.A0q)), new HashSet(Collections.singletonList("com.oculus.horizon")));
    public static final C06290lW sHorizonDebugTrustedApp = C06280lV.A01(new HashSet(Collections.singletonList(C06080l8.A0X)), new HashSet(Collections.singletonList("com.oculus.horizon")));

    @Inject
    public HorizonCallerPackageVerifier(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

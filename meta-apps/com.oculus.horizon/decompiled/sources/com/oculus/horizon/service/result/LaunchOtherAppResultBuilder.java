package com.oculus.horizon.service.result;

import android.content.Context;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.platform.PresenceManager;
import com.oculus.horizon.service.OVRService;
import com.oculus.libraryapi.OVRLibrary;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class LaunchOtherAppResultBuilder extends ResultBuilder {
    public static final Class<?> TAG = LaunchOtherAppResultBuilder.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<OVRLibrary> mLibrary;
    public final InterfaceC04230eN<PresenceManager> mPresenceManager;

    @Inject
    public LaunchOtherAppResultBuilder(InterfaceC04240eO interfaceC04240eO, @Assisted OVRService oVRService) {
        super(oVRService);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this.mLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this.mPresenceManager = C08530qc.A0G(AnonymousClass123.A27);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

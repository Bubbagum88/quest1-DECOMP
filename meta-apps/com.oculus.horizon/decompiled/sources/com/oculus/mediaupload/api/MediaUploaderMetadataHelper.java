package com.oculus.mediaupload.api;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.libraryapi.OVRLibrary;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class MediaUploaderMetadataHelper {
    public static final String TAG = "MediaUploaderMetadataHelper";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public final InterfaceC04230eN<OVRLibrary> mOVRLibrary;
    public final InterfaceC04230eN<OculusShareMethods> mOculusShareMethods;

    @Inject
    public MediaUploaderMetadataHelper(InterfaceC04240eO interfaceC04240eO) {
        this.mOVRLibrary = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2B);
        this.mOculusShareMethods = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A2t);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

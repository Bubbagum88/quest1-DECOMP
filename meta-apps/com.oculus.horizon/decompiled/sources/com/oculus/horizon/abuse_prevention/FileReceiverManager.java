package com.oculus.horizon.abuse_prevention;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.common.build.BuildConstants;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class FileReceiverManager {
    public static final String ACTION_REQUEST_EVIDENCE_VIDEO = C003303x.A02(BuildConstants.PACKAGE_NAME_HORIZON, ".abuse_prevention.ACTION_REQUEST_EVIDENCE_VIDEO");
    public static final String AUTHORITY = "com.oculus.horizon.abuse_prevention.fileprovider";
    public static final String KEY_RECORDING_UUID = "recording_uuid";
    public static final String TAG = "FileReceiver";
    public static final String TARGET_PACKAGE = "com.oculus.vrshell";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;

    @Inject
    public FileReceiverManager(InterfaceC04240eO interfaceC04240eO) {
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}

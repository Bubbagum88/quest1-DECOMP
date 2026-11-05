package com.oculus.horizon.cast;

import com.oculus.live.CastDataChannelProtocol;
import javax.annotation.Nullable;
import kotlin.C0Qr;
import kotlin.C11972Yx;

/* loaded from: classes2.dex */
public class VRCameraModeSwitcher implements VRCameraDataChannelMessageHandler {
    public static String TAG = "VRCameraModeSwitcher";
    public CastDataChannelProtocol.VRCameraMode mCurrentMode = CastDataChannelProtocol.VRCameraMode.Disabled;

    @Override // com.oculus.horizon.cast.VRCameraDataChannelMessageHandler
    public final boolean A3u(byte[] bArr, @Nullable int i) {
        if (i == 30007) {
            if (bArr == null) {
                C0Qr.A0Q(TAG, "payload cannot be null for id %d", 30007);
                return true;
            }
            try {
                this.mCurrentMode = CastDataChannelProtocol.VRCamUpdateCurrentModeRequest.PARSER.A65(bArr).mode_;
                return false;
            } catch (C11972Yx e) {
                C0Qr.A0N(TAG, "Could not parse payload for id %d", e, 30007);
            }
        }
        return false;
    }
}

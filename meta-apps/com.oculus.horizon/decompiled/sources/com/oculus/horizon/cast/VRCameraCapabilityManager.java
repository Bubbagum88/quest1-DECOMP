package com.oculus.horizon.cast;

import android.util.Base64;
import com.oculus.horizon.cast.DataChannelProtocol;
import com.oculus.live.CastDataChannelProtocol;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;
import kotlin.C1YE;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class VRCameraCapabilityManager implements VRCameraDataChannelMessageHandler {
    public static String TAG = "VRCameraCapabilityManager";
    public CastDataChannelSender mDataChannelSender;

    @Override // com.oculus.horizon.cast.VRCameraDataChannelMessageHandler
    public final boolean A3u(byte[] bArr, @Nullable int i) throws JSONException {
        if (i != 30009) {
            return false;
        }
        CastDataChannelProtocol.VRCamCapabilityResponse.Builder builder = new CastDataChannelProtocol.VRCamCapabilityResponse.Builder();
        builder.bitField0_ |= 1;
        builder.supportPersistentMode_ = false;
        CastDataChannelProtocol.VRCamCapabilityResponse vRCamCapabilityResponseA03 = CastDataChannelProtocol.VRCamCapabilityResponse.Builder.A03(builder);
        if (!vRCamCapabilityResponseA03.A4N()) {
            throw new C1YE();
        }
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        try {
            jSONObjectA05.put("id", DataChannelProtocol.Ids.VR_CAMERA_AVAILABILITY_PONG);
            jSONObjectA05.put("payload", Base64.encodeToString(vRCamCapabilityResponseA03.A8c(), 2));
        } catch (JSONException e) {
            String str = TAG;
            Object[] objArr = new Object[1];
            AnonymousClass000.A1G(objArr, DataChannelProtocol.Ids.VR_CAMERA_AVAILABILITY_PONG, 0);
            C0Qr.A0N(str, "failed to create json object for data channel protocolId %d", e, objArr);
        }
        this.mDataChannelSender.A7W(DataChannelProtocol.Ids.VR_CAMERA_AVAILABILITY_PONG, jSONObjectA05.toString());
        return true;
    }

    public VRCameraCapabilityManager(CastDataChannelSender castDataChannelSender) {
        this.mDataChannelSender = castDataChannelSender;
    }
}

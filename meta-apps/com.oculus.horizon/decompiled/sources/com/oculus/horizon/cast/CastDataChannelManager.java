package com.oculus.horizon.cast;

import com.facebook.infer.annotation.Nullsafe;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.cast.CastServerManager;
import com.oculus.horizon.cast.DataChannelProtocol;
import com.oculus.horizon.platformplugin.PlatformPluginManager;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CastDataChannelManager implements CastDataChannelSender {
    public static String TAG = "CastDataChannelManager";
    public final CastServerManager.CastClientType mCastClientType;
    public final CastSessionAnalytics mCastSessionAnalytics;
    public final DataChannelHandlerDependencies mDataChannelHandlerDependencies;
    public boolean mIsDataChannelReady = false;
    public VRCameraDataChannelMessageHandler mVRcameraCapabilityManager = new VRCameraCapabilityManager(this);
    public VRCameraModeSwitcher mVRCameraModeSwitcher = new VRCameraModeSwitcher();

    public interface DataChannelHandlerDependencies {
        boolean A33();
    }

    public static final String A00(ImmutableMap immutableMap) throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        JSONObject jSONObjectA052 = AnonymousClass001.A05();
        try {
            jSONObjectA05.put("id", DataChannelProtocol.Ids.SYSTEM_MIC_MUTE_STATUS_CHANGED);
            Iterator it = immutableMap.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(it);
                jSONObjectA052.put(AnonymousClass000.A0a(entryA0p), entryA0p.getValue());
            }
            jSONObjectA05.put("payload", jSONObjectA052);
            return jSONObjectA05.toString();
        } catch (JSONException e) {
            String str = TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            AnonymousClass000.A1G(objArrA08, DataChannelProtocol.Ids.SYSTEM_MIC_MUTE_STATUS_CHANGED, 0);
            C0Qr.A0N(str, "failed to create json object for data channel protocolId %d", e, objArrA08);
            return "";
        }
    }

    @Override // com.oculus.horizon.cast.CastDataChannelSender
    public final void A7W(int i, String str) {
        if (!this.mIsDataChannelReady) {
            C0Qr.A0Q(TAG, "sendToJsonDataChannel called when data channel is not ready. jsonString=%s", AnonymousClass000.A1a(str));
            CastSessionAnalytics castSessionAnalytics = this.mCastSessionAnalytics;
            synchronized (castSessionAnalytics) {
                castSessionAnalytics.mCastingUserFlowLogger.A00(CastSessionAnalytics.ACTION_SEND_DATA_CHANNEL_MESSAGE_WHEN_NOT_READY, ImmutableMap.A01(CastSessionAnalytics.KEY_JSON_DATA_STRING, str));
            }
            return;
        }
        CastSessionAnalytics castSessionAnalytics2 = this.mCastSessionAnalytics;
        Integer numValueOf = Integer.valueOf(i);
        synchronized (castSessionAnalytics2) {
            castSessionAnalytics2.mCastingUserFlowLogger.A00(CastSessionAnalytics.ACTION_SEND_DATA_CHANNEL_MESSAGE, ImmutableMap.A02(CastSessionAnalytics.KEY_DATA_CHANNEL_MESSAGE_PROTOCOL_ID, numValueOf.toString(), CastSessionAnalytics.KEY_DATA_CHANNEL_MESSAGE_PAYLOAD, str));
        }
        OVRMediaServiceManager.this.mPlatformPluginManager.get();
        PlatformPluginManager.nativeSendToJsonDataChannel(str);
    }

    public CastDataChannelManager(DataChannelHandlerDependencies dataChannelHandlerDependencies, CastServerManager.CastClientType castClientType, CastSessionAnalytics castSessionAnalytics) {
        this.mDataChannelHandlerDependencies = dataChannelHandlerDependencies;
        this.mCastClientType = castClientType;
        this.mCastSessionAnalytics = castSessionAnalytics;
    }
}

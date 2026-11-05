package com.oculus.deviceconfigclient;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.$$Lambda$DeviceConfigHelper$4uRoadpmPJiatPPS3AVJMd0DQzs;
import com.oculus.common.deviceconfig.$$Lambda$DeviceConfigHelper$X7D7uziRFsyy5aTu1OBwb_UllKA;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.horizon.deviceconfig.DeviceConfigSharedParams;
import com.oculus.horizon.deviceconfig.ProviderModule;
import com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil;
import com.oculus.socialplatform.util.SocialPlatformVersionUtil;
import java.util.Objects;
import java.util.concurrent.ConcurrentLinkedQueue;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigCallback {

    public enum ParamChangedResult {
        UpdateNow,
        UpdateAtNextStart
    }

    public final ParamChangedResult A00(Object obj, Object obj2, String str) {
        if (this instanceof ProviderModule.AnonymousClass1) {
            if (str.equals("oculus_integrity:abuse_report_recording_max_duration_ms")) {
                return ParamChangedResult.UpdateNow;
            }
        } else if (this instanceof DeviceConfigHolder.AnonymousClass2) {
            return ((DeviceConfigHolder.AnonymousClass2) this).val$callback.A00(obj, obj2, str);
        }
        return ParamChangedResult.UpdateAtNextStart;
    }

    public final void A01() {
        DeviceConfigClient deviceConfigClient;
        if (this instanceof SocialPlatformVersionUtil.AnonymousClass1) {
            C0Qr.A0E(SocialPlatformVersionUtil.TAG, "DC subscribe success.");
            SocialPlatformVersionUtil.A00();
            return;
        }
        if (this instanceof DeviceConfigUtil.AnonymousClass2) {
            C0Qr.A0E(DeviceConfigUtil.TAG, "DC subscribe success.");
            DeviceConfigUtil.sHasSubscribed.set(true);
            DeviceConfigUtil.sDidSubscribeComplete.set(true);
            DeviceConfigUtil.A01();
            return;
        }
        if (this instanceof ProviderModule.AnonymousClass1) {
            C0Qr.A0E(ProviderModule.TAG, "DeviceConfig subscribe success.");
            DeviceConfigSharedParams deviceConfigSharedParams = ((ProviderModule.AnonymousClass1) this).val$sharedParams;
            synchronized (DeviceConfigHolder.class) {
                deviceConfigClient = (DeviceConfigClient) Objects.requireNonNull(DeviceConfigHolder.sDeviceConfigClient, "Called before initializing DeviceConfig");
            }
            boolean zA0J = deviceConfigClient.A0J("oculus_shared_social:oculus_parties_enable_aui_mic_switcher_controls");
            synchronized (deviceConfigSharedParams) {
                deviceConfigSharedParams.m_oculus_parties_enable_aui_mic_switcher_controls = Boolean.valueOf(zA0J);
            }
            return;
        }
        if (this instanceof DeviceConfigHolder.AnonymousClass2) {
            DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribedSuccessfully;
            ((DeviceConfigHolder.AnonymousClass2) this).val$callback.A01();
            return;
        }
        if (this instanceof DeviceConfigHolder.AnonymousClass1) {
            DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribedSuccessfully;
            return;
        }
        if (!(this instanceof DeviceConfigHelper.AnonymousClass1)) {
            return;
        }
        DeviceConfigHelper.sHasSubscribed.set(true);
        DeviceConfigHelper.sDidSubscribeComplete.set(true);
        while (true) {
            ConcurrentLinkedQueue<DeviceConfigHelper.DeviceConfigHelperSubscribeCompletedCallback> concurrentLinkedQueue = DeviceConfigHelper.sOnSubscribeCompleteCallbacks;
            if (concurrentLinkedQueue.peek() == null) {
                return;
            }
            $$Lambda$DeviceConfigHelper$X7D7uziRFsyy5aTu1OBwb_UllKA __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka = ($$Lambda$DeviceConfigHelper$X7D7uziRFsyy5aTu1OBwb_UllKA) concurrentLinkedQueue.remove();
            __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$0.execute(new $$Lambda$DeviceConfigHelper$4uRoadpmPJiatPPS3AVJMd0DQzs(__lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$1, __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$4, __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$2, __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$3));
        }
    }

    public final void A02(String str) {
        if (this instanceof SocialPlatformVersionUtil.AnonymousClass1) {
            C0Qr.A0Q(SocialPlatformVersionUtil.TAG, "Error while subscribing DeviceConfig Service: %s", AnonymousClass000.A1a(str));
            SocialPlatformVersionUtil.A00();
            return;
        }
        if (this instanceof DeviceConfigUtil.AnonymousClass2) {
            C0Qr.A0Q(DeviceConfigUtil.TAG, "Error while subscribing DeviceConfig Service: %s", C08530qc.A1a(str, 1));
            DeviceConfigUtil.sDidSubscribeComplete.set(true);
            DeviceConfigUtil.A01();
            return;
        }
        if (this instanceof ProviderModule.AnonymousClass1) {
            C0Qr.A0Q(ProviderModule.TAG, "Error while subscribing DeviceConfig Service: %s", AnonymousClass000.A1a(str));
            return;
        }
        if (this instanceof DeviceConfigHolder.AnonymousClass2) {
            DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribeFailed;
            ((DeviceConfigHolder.AnonymousClass2) this).val$callback.A02(str);
            return;
        }
        if (this instanceof DeviceConfigHolder.AnonymousClass1) {
            DeviceConfigHolder.sStatus = DeviceConfigHolder.Status.SubscribeFailed;
            return;
        }
        if (!(this instanceof DeviceConfigHelper.AnonymousClass1)) {
            return;
        }
        C08540qd.A1N("Error while connecting to Mobile Config Service: ", str, DeviceConfigHelper.TAG);
        DeviceConfigHelper.sDidSubscribeComplete.set(true);
        while (true) {
            ConcurrentLinkedQueue<DeviceConfigHelper.DeviceConfigHelperSubscribeCompletedCallback> concurrentLinkedQueue = DeviceConfigHelper.sOnSubscribeCompleteCallbacks;
            if (concurrentLinkedQueue.peek() == null) {
                return;
            }
            $$Lambda$DeviceConfigHelper$X7D7uziRFsyy5aTu1OBwb_UllKA __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka = ($$Lambda$DeviceConfigHelper$X7D7uziRFsyy5aTu1OBwb_UllKA) concurrentLinkedQueue.remove();
            __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$0.execute(new $$Lambda$DeviceConfigHelper$4uRoadpmPJiatPPS3AVJMd0DQzs(__lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$1, __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$4, __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$2, __lambda_deviceconfighelper_x7d7uzirfsyy5atu1obwb_ullka.f$3));
        }
    }
}

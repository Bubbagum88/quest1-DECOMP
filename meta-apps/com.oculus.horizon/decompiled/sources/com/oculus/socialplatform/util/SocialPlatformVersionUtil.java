package com.oculus.socialplatform.util;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPlatformVersionUtil {
    public static final String TAG = "SocialPlatformVersionUtil";
    public static DeviceConfigClient sDeviceConfigClient;

    @DoNotStrip
    public static AtomicBoolean sHasSubscribeFinished = C08540qd.A0y();

    @DoNotStrip
    public static ConcurrentLinkedQueue<SubscribeCallback> sOnSubscribedCallback = new ConcurrentLinkedQueue<>();

    /* renamed from: com.oculus.socialplatform.util.SocialPlatformVersionUtil$1, reason: invalid class name */
    public class AnonymousClass1 extends DeviceConfigCallback {
    }

    @FunctionalInterface
    public interface SubscribeCallback {
    }

    public static synchronized void A00() {
        sHasSubscribeFinished.set(true);
        if (sOnSubscribedCallback.peek() != null) {
            sOnSubscribedCallback.peek();
            throw AnonymousClass000.A0K("onSubscribed");
        }
    }
}

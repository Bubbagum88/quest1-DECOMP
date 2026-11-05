package com.oculus.socialplatform.deviceconfigutil;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.ForAppContext;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.debug.cache.impl.DeviceConfigDebugCache;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigUtil {
    public static final String TAG = "DeviceConfigUtil";
    public static DeviceConfigClient sDeviceConfigClient;
    public C0Tp _UL_mInjectionContext;
    public static final DeviceConfigDebugCache DEBUG_CACHE = new DeviceConfigDebugCache();
    public static final AtomicBoolean sHasSubscribed = new AtomicBoolean(false);
    public static final AtomicBoolean sDidSubscribeComplete = new AtomicBoolean(false);

    @DoNotStrip
    public static ConcurrentLinkedQueue<Runnable> sOnSubscribedCallbacks = new ConcurrentLinkedQueue<>();

    /* renamed from: com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil$1, reason: invalid class name */
    public class AnonymousClass1 implements Runnable {
        public final /* synthetic */ GetDeviceBooleanCallback val$cb;
        public final /* synthetic */ String val$configParamName;
        public final /* synthetic */ Context val$context;
    }

    @FunctionalInterface
    public interface GetDeviceBooleanCallback {
    }

    public static synchronized DeviceConfigClient A00(@ForAppContext Context context) {
        if (sDeviceConfigClient == null) {
            DeviceConfigClient deviceConfigClient = (DeviceConfigClient) C08520qb.A0g(context, AnonymousClass123.A3n);
            sDeviceConfigClient = deviceConfigClient;
            deviceConfigClient.mDebugCache = DEBUG_CACHE;
            deviceConfigClient.A0F(new DeviceConfigCallback() { // from class: com.oculus.socialplatform.deviceconfigutil.DeviceConfigUtil.2
            });
        }
        return sDeviceConfigClient;
    }

    public static synchronized void A01() {
        while (sOnSubscribedCallbacks.peek() != null) {
            sOnSubscribedCallbacks.peek().run();
            sOnSubscribedCallbacks.remove();
        }
    }
}

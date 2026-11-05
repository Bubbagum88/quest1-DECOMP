package com.oculus.common.deviceconfig;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.debug.cache.impl.DeviceConfigDebugCache;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.C003303x;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DeviceConfigHelper {

    @Nullable
    public static DeviceConfigDebugCache sDebugCache;

    @Nullable
    public static DeviceConfigClient sDeviceConfigClient;
    public static final String TAG = C003303x.A02(LoggingUtil.TAG_PREFIX, DeviceConfigHelper.class.getSimpleName());
    public static final AtomicBoolean sHasSubscribed = new AtomicBoolean(false);
    public static final AtomicBoolean sDidSubscribeComplete = new AtomicBoolean(false);
    public static final ConcurrentLinkedQueue<DeviceConfigHelperSubscribeCompletedCallback> sOnSubscribeCompleteCallbacks = new ConcurrentLinkedQueue<>();

    public interface DeviceConfigHelperSubscribeCompletedCallback {
    }

    public interface GetDeviceBooleanCallback {
    }

    public DeviceConfigHelper() {
        throw new AssertionError();
    }
}

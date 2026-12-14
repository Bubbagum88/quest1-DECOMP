package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.redex.annotations.MethodMeta;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public final class LowBatteryNotificationData extends GraphQlCallInput {
    @MethodMeta(constantTypes = "S", constantValues = "battery_level")
    public LowBatteryNotificationData setBatteryLevel(Integer num) {
        put("battery_level", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_serial")
    public LowBatteryNotificationData setDeviceSerial(@Nullable String str) {
        put("device_serial", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "device_timestamp")
    public LowBatteryNotificationData setDeviceTimestamp(Integer num) {
        put("device_timestamp", num);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "hmd_type")
    public LowBatteryNotificationData setHmdType(@HmdTypeEnum String str) {
        put("hmd_type", str);
        return this;
    }

    @MethodMeta(constantTypes = "S", constantValues = "is_charging")
    public LowBatteryNotificationData setIsCharging(Boolean bool) {
        put("is_charging", bool);
        return this;
    }
}

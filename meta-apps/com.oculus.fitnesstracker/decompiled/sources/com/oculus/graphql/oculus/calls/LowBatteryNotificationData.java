package com.oculus.graphql.oculus.calls;

import com.facebook.graphql.calls.GraphQlCallInput;

/* loaded from: classes2.dex */
public final class LowBatteryNotificationData extends GraphQlCallInput {
    public LowBatteryNotificationData setBatteryLevel(Integer num) {
        put("battery_level", num);
        return this;
    }

    public LowBatteryNotificationData setDeviceSerial(String str) {
        put("device_serial", str);
        return this;
    }

    public LowBatteryNotificationData setDeviceTimestamp(Integer num) {
        put("device_timestamp", num);
        return this;
    }

    public LowBatteryNotificationData setHmdType(String str) {
        put("hmd_type", str);
        return this;
    }

    public LowBatteryNotificationData setIsCharging(Boolean bool) {
        put("is_charging", bool);
        return this;
    }
}

package com.facebook.advancedcryptotransport.model;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum DeviceChangeType {
    UNKNOWN(0),
    REPLACED(1),
    ADDED(2),
    REMOVED(3);

    public int id;

    public int getId() {
        return this.id;
    }

    DeviceChangeType(int i) {
        this.id = i;
    }

    public static DeviceChangeType getDeviceChangeType(int i) {
        for (DeviceChangeType deviceChangeType : values()) {
            if (deviceChangeType.id == i) {
                return deviceChangeType;
            }
        }
        return UNKNOWN;
    }
}

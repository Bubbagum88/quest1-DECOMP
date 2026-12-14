package com.oculus.websafety.gsb.api;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public enum PlatformType {
    UNSPECIFIED(0),
    WINDOWS(1),
    LINUX(2),
    ANDROID(3),
    OSX(4),
    IOS(5),
    ANY_PLATFORM(6),
    ALL_PLATFORMS(7),
    CHROME(8);

    private static Map map = new HashMap<Integer, PlatformType>() { // from class: com.oculus.websafety.gsb.api.PlatformType.1
        {
            put(0, PlatformType.UNSPECIFIED);
            put(1, PlatformType.WINDOWS);
            put(2, PlatformType.LINUX);
            put(3, PlatformType.ANDROID);
            put(4, PlatformType.OSX);
            put(5, PlatformType.IOS);
            put(6, PlatformType.ANY_PLATFORM);
            put(7, PlatformType.ALL_PLATFORMS);
            put(8, PlatformType.CHROME);
        }
    };
    private final int platformTypeId;

    PlatformType(int i) {
        this.platformTypeId = i;
    }

    public int getValue() {
        return this.platformTypeId;
    }

    public static PlatformType valueOf(int i) {
        return (PlatformType) map.get(Integer.valueOf(i));
    }
}

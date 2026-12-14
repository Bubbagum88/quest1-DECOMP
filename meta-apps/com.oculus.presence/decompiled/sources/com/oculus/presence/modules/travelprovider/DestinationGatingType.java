package com.oculus.presence.modules.travelprovider;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes2.dex */
public final class DestinationGatingType {
    public static final /* synthetic */ DestinationGatingType[] $VALUES;
    public static final DestinationGatingType HAS_NUX;
    public final String mKeyId = "HAS_NUX";

    static {
        DestinationGatingType destinationGatingType = new DestinationGatingType();
        HAS_NUX = destinationGatingType;
        $VALUES = new DestinationGatingType[]{destinationGatingType};
    }

    public static DestinationGatingType valueOf(String str) {
        return (DestinationGatingType) Enum.valueOf(DestinationGatingType.class, str);
    }

    public static DestinationGatingType[] values() {
        return (DestinationGatingType[]) $VALUES.clone();
    }
}

package com.oculus.deviceconfigclient.shared;

import X.C12770hQ;
import X.C1XK;
import X.InterfaceC06680Rs;
import java.util.HashMap;
import java.util.Map;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* loaded from: classes.dex */
public final class ValuePropagationMechanism {
    public static final /* synthetic */ InterfaceC06680Rs $ENTRIES;
    public static final /* synthetic */ ValuePropagationMechanism[] $VALUES;
    public static final C1XK Companion;
    public static final Map<Integer, ValuePropagationMechanism> codeToMechanism;
    public final int code;
    public final String mName;
    public static final ValuePropagationMechanism UNKNOWN = new ValuePropagationMechanism("UNKNOWN", 0, 0, "UNKNOWN");
    public static final ValuePropagationMechanism NONE = new ValuePropagationMechanism("NONE", 1, 1, "NONE");
    public static final ValuePropagationMechanism FETCH = new ValuePropagationMechanism("FETCH", 2, 2, "FETCH");
    public static final ValuePropagationMechanism GET_DEVICE = new ValuePropagationMechanism("GET_DEVICE", 3, 3, "GET_DEVICE");
    public static final ValuePropagationMechanism SERVICE_PUSH = new ValuePropagationMechanism("SERVICE_PUSH", 4, 4, "SERVICE_PUSH");
    public static final ValuePropagationMechanism EMERGENCY_PUSH = new ValuePropagationMechanism("EMERGENCY_PUSH", 5, 5, "EMERGENCY_PUSH");

    public static final /* synthetic */ ValuePropagationMechanism[] $values() {
        return new ValuePropagationMechanism[]{UNKNOWN, NONE, FETCH, GET_DEVICE, SERVICE_PUSH, EMERGENCY_PUSH};
    }

    static {
        ValuePropagationMechanism[] valuePropagationMechanismArr$values = $values();
        $VALUES = valuePropagationMechanismArr$values;
        $ENTRIES = new C12770hQ(valuePropagationMechanismArr$values);
        Companion = new C1XK();
        codeToMechanism = new HashMap();
        for (ValuePropagationMechanism valuePropagationMechanism : getEntries()) {
            codeToMechanism.put(Integer.valueOf(valuePropagationMechanism.code), valuePropagationMechanism);
        }
    }

    public ValuePropagationMechanism(String str, int i, int i2, String str2) {
        this.code = i2;
        this.mName = str2;
    }

    public static final ValuePropagationMechanism fromInt(int i) {
        ValuePropagationMechanism valuePropagationMechanism = (ValuePropagationMechanism) codeToMechanism.get(Integer.valueOf(i));
        return valuePropagationMechanism == null ? UNKNOWN : valuePropagationMechanism;
    }

    public static InterfaceC06680Rs<ValuePropagationMechanism> getEntries() {
        return $ENTRIES;
    }

    public static ValuePropagationMechanism valueOf(String str) {
        return (ValuePropagationMechanism) Enum.valueOf(ValuePropagationMechanism.class, str);
    }

    public static ValuePropagationMechanism[] values() {
        return (ValuePropagationMechanism[]) $VALUES.clone();
    }

    public final int getCode() {
        return this.code;
    }

    public final String getName() {
        return this.mName;
    }
}

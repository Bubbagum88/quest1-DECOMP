package com.oculus.identitymanagement.capabilities.contentprovider;

import java.util.EnumSet;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public enum SystemCapability {
    SOCIAL_ALL("com.oculus.capability.social.all"),
    OCULUS_LINK("com.oculus.capability.system.oculus_link"),
    SIDELOADED_APP("com.oculus.capability.system.sideloaded_app");

    private static final Map<String, SystemCapability> values = new HashMap();
    private final String text;

    static {
        Iterator it = EnumSet.allOf(SystemCapability.class).iterator();
        while (it.hasNext()) {
            SystemCapability systemCapability = (SystemCapability) it.next();
            values.put(systemCapability.toString(), systemCapability);
        }
    }

    SystemCapability(String str) {
        this.text = str;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return this.text;
    }

    public static SystemCapability fromString(String str) {
        if (!values.containsKey(str)) {
            throw new IllegalArgumentException(String.format("No capability defined: %s", str));
        }
        return values.get(str);
    }
}

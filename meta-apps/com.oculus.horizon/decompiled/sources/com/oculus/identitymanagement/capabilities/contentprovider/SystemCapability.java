package com.oculus.identitymanagement.capabilities.contentprovider;

import java.util.EnumSet;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public enum SystemCapability {
    SOCIAL_ALL("com.oculus.capability.social.all"),
    OCULUS_LINK("com.oculus.capability.system.oculus_link"),
    SIDELOADED_APP("com.oculus.capability.system.sideloaded_app");

    public static final Map<String, SystemCapability> values = AnonymousClass000.A0l();
    public final String text;

    static {
        Iterator it = EnumSet.allOf(SystemCapability.class).iterator();
        while (it.hasNext()) {
            SystemCapability systemCapability = (SystemCapability) it.next();
            values.put(systemCapability.toString(), systemCapability);
        }
    }

    public static SystemCapability fromString(String str) {
        Map<String, SystemCapability> map = values;
        if (map.containsKey(str)) {
            return map.get(str);
        }
        throw AnonymousClass000.A0H(String.format("No capability defined: %s", AnonymousClass000.A1a(str)));
    }

    SystemCapability(String str) {
        this.text = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.text;
    }
}

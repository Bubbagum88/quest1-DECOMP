package com.facebook.quicklog.identifiers;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class Utils {
    public static short getModuleId(int eventId) {
        return (short) (eventId >> 16);
    }

    public static short getInternalEventId(int eventId) {
        return (short) (65535 & eventId);
    }

    public static int makeEventId(short moduleId, short internalEventId) {
        return (moduleId << 16) | internalEventId;
    }
}

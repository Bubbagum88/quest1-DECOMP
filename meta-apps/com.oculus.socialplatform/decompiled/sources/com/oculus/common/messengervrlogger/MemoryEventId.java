package com.oculus.common.messengervrlogger;

/* loaded from: classes2.dex */
public enum MemoryEventId {
    TRIM_CRITICAL("trim_critical"),
    TRIM_MODERATE("trim_moderate"),
    TRIM_LOW("trim_low"),
    GATES_ENABLED("GATES_ENABLED"),
    GATES_DISABLED("GATES_DISABLED");

    public final String mMemoryEventId;

    public String getMemoryEventId() {
        return this.mMemoryEventId;
    }

    MemoryEventId(String str) {
        this.mMemoryEventId = str;
    }
}

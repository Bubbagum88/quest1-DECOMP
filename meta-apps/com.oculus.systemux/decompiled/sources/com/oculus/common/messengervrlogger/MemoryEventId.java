package com.oculus.common.messengervrlogger;

/* loaded from: classes.dex */
public enum MemoryEventId {
    TRIM_CRITICAL("trim_critical"),
    TRIM_MODERATE("trim_moderate"),
    TRIM_LOW("trim_low"),
    GATES_ENABLED("GATES_ENABLED"),
    GATES_DISABLED("GATES_DISABLED");

    private final String mMemoryEventId;

    MemoryEventId(String str) {
        this.mMemoryEventId = str;
    }

    public String getMemoryEventId() {
        return this.mMemoryEventId;
    }
}

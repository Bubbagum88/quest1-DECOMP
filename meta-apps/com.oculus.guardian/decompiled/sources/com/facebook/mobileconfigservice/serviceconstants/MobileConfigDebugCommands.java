package com.facebook.mobileconfigservice.serviceconstants;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum MobileConfigDebugCommands {
    NO_OP,
    FORCE_MC_FETCH;

    public static MobileConfigDebugCommands get(String commandName) {
        MobileConfigDebugCommands command = NO_OP;
        for (MobileConfigDebugCommands instance : values()) {
            if (instance.toString().equals(commandName)) {
                return instance;
            }
        }
        return command;
    }
}

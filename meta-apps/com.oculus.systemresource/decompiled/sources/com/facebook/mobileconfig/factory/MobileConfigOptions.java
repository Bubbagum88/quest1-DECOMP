package com.facebook.mobileconfig.factory;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MobileConfigOptions implements Cloneable {
    private static MobileConfigOptions NONE = new MobileConfigOptions();
    private static MobileConfigOptions GET_LATEST = new MobileConfigOptions().getCopy();
    private static MobileConfigOptions WITHOUT_LOGGING = new MobileConfigOptions().getCopy();

    private MobileConfigOptions() {
        MobileConfigValueSource mobileConfigValueSource = MobileConfigValueSource.UNKNOWN;
    }

    private MobileConfigOptions getCopy() {
        if (this != NONE && this != GET_LATEST && this != WITHOUT_LOGGING) {
            return this;
        }
        try {
            return (MobileConfigOptions) clone();
        } catch (CloneNotSupportedException unused) {
            throw new RuntimeException("");
        }
    }

    public static MobileConfigOptions create() {
        return new MobileConfigOptions();
    }

    public final MobileConfigOptions requestForValueSource() {
        return getCopy();
    }
}

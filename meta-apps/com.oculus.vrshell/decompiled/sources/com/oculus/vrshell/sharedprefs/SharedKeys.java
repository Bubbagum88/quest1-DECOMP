package com.oculus.vrshell.sharedprefs;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SharedKeys {
    public static final PrefKey ROOT;
    public static final PrefKey SETTINGS;

    static {
        PrefKey prefKey = new PrefKey("/");
        ROOT = prefKey;
        SETTINGS = prefKey.extend("settings/");
    }
}

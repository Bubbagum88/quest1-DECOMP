package com.oculus.vrshell.sharedprefs;

/* loaded from: classes.dex */
public interface SharedKeys {
    public static final PrefKey ROOT = new PrefKey("/");
    public static final PrefKey SETTINGS = ROOT.extend("settings/");
    public static final PrefKey FLAGS = ROOT.extend("flags/");
}

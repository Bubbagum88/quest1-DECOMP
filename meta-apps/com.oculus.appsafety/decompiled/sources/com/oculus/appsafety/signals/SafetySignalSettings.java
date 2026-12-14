package com.oculus.appsafety.signals;

import com.google.gson.JsonObject;

/* loaded from: classes.dex */
public class SafetySignalSettings {
    public final String name;
    public final JsonObject properties;

    public SafetySignalSettings(String str, JsonObject jsonObject) {
        this.name = str;
        this.properties = jsonObject;
    }
}

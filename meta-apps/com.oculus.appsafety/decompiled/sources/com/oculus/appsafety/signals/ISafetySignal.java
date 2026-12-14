package com.oculus.appsafety.signals;

import com.google.gson.JsonObject;

/* loaded from: classes.dex */
public interface ISafetySignal {
    JsonObject collect();

    String getTelemetryKey();
}

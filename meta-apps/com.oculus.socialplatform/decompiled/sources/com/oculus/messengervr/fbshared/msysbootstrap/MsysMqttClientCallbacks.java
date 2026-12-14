package com.oculus.messengervr.fbshared.msysbootstrap;

import com.facebook.infer.annotation.Nullsafe;
import kotlin.C1hA;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MsysMqttClientCallbacks extends C1hA {
    void destroy();

    void start();
}

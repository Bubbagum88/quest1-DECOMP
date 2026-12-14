package com.oculus.panelapp.messengercall.models;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SimpleClock {
    public long getCurrentTimeMillis() {
        return System.currentTimeMillis();
    }
}

package com.oculus.panelapp.keyboardv2.japanese;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class Prediction {
    String candidate;
    private int frequency;
    private String stroke;

    public Prediction(String str, String str2, int i) {
        this.candidate = str;
        this.stroke = str2;
        this.frequency = i;
    }
}

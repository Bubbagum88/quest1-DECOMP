package com.facebook.assistant.clientplatform.keyboard.basicmodeltypeahead;

import org.pytorch.IValue;

/* loaded from: classes2.dex */
public final class ModelState {
    public String A00;
    public float[] A03 = new float[0];
    public IValue A02 = new IValue(1);
    public IValue A01 = new IValue(1);

    public final synchronized float[] A00() {
        return this.A03;
    }
}

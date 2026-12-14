package com.facebook.soloader;

import java.io.IOException;

/* loaded from: classes.dex */
public abstract class SoSource {
    protected void prepare(int i) throws IOException {
    }

    public String toString() {
        return getClass().getName();
    }
}

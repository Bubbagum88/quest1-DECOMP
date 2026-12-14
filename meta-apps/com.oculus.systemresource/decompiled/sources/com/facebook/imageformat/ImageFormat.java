package com.facebook.imageformat;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class ImageFormat {
    private final String mName;

    static {
        new ImageFormat("UNKNOWN");
    }

    public ImageFormat(String str) {
        this.mName = str;
    }

    public String toString() {
        return this.mName;
    }
}

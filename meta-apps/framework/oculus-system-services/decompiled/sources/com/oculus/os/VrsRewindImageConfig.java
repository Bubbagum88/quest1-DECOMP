package com.oculus.os;

/* loaded from: classes.dex */
public final class VrsRewindImageConfig {
    private int fps;
    private int height;
    private int width;

    public VrsRewindImageConfig(int i, int i2, int i3) {
        this.height = i;
        this.width = i2;
        this.fps = i3;
    }

    public int getHeight() {
        return this.height;
    }

    public int getWidth() {
        return this.width;
    }

    public int getFps() {
        return this.fps;
    }
}

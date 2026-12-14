package org.webrtc;

/* loaded from: classes.dex */
public class RoiRect {
    public float bottom;
    public float left;
    public float priority;
    public float right;
    public float top;

    @CalledByNative
    public RoiRect(float f, float f2, float f3, float f4, float f5) {
        this.left = f;
        this.top = f2;
        this.right = f3;
        this.bottom = f4;
        this.priority = f5;
    }

    @CalledByNative
    public float getBottom() {
        return this.bottom;
    }

    @CalledByNative
    public float getLeft() {
        return this.left;
    }

    @CalledByNative
    public float getPriority() {
        return this.priority;
    }

    @CalledByNative
    public float getRight() {
        return this.right;
    }

    @CalledByNative
    public float getTop() {
        return this.top;
    }

    public String serialize() {
        return String.format("%f,%f,%f,%f,%f", Float.valueOf(this.left), Float.valueOf(this.top), Float.valueOf(this.right), Float.valueOf(this.bottom), Float.valueOf(this.priority));
    }
}

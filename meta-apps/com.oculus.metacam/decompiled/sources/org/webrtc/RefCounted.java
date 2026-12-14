package org.webrtc;

/* loaded from: classes.dex */
public interface RefCounted {
    @CalledByNative
    void release();

    void retain();
}

package org.webrtc;

import X.AnonymousClass003;

/* loaded from: classes.dex */
public class WebRtcClassLoader {
    public static Object getClassLoader() {
        ClassLoader classLoader = WebRtcClassLoader.class.getClassLoader();
        if (classLoader != null) {
            return classLoader;
        }
        throw AnonymousClass003.A0P("Failed to get WebRTC class loader.");
    }
}

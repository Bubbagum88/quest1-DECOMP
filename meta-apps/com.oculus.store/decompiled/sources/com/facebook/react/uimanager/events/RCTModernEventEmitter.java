package com.facebook.react.uimanager.events;

import com.facebook.react.bridge.WritableMap;

/* loaded from: classes.dex */
public interface RCTModernEventEmitter extends RCTEventEmitter {
    void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4);

    void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4, long j);
}

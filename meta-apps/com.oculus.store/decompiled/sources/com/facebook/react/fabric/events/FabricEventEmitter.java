package com.facebook.react.fabric.events;

import X.AbstractC10410d4;
import X.C12060fs;
import android.os.SystemClock;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;
import com.facebook.systrace.Systrace;

/* loaded from: classes.dex */
public final class FabricEventEmitter implements RCTModernEventEmitter {
    public final FabricUIManager uiManager;

    public FabricEventEmitter(FabricUIManager fabricUIManager) {
        this.uiManager = fabricUIManager;
    }

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public /* synthetic */ void receiveEvent(int i, String str, WritableMap writableMap) {
        C12060fs.A0P(str, 2);
        receiveEvent(-1, i, str, false, 0, writableMap, 2);
    }

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public /* synthetic */ void receiveTouches(String str, WritableArray writableArray, WritableArray writableArray2) {
    }

    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4, long j) {
        C12060fs.A0P(str, 2);
        Systrace.A02(8192L, AbstractC10410d4.A0O("FabricEventEmitter.receiveEvent('", str, "')"));
        try {
            this.uiManager.receiveEvent(i, i2, str, z, writableMap, i4, false, j);
        } finally {
            Systrace.A01(8192L);
        }
    }

    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4) {
        C12060fs.A0P(str, 2);
        receiveEvent(i, i2, str, z, i3, writableMap, i4, SystemClock.uptimeMillis());
    }
}

package com.facebook.react.fabric.events;

import X.AbstractC001903z;
import X.AnonymousClass000;
import X.C000200j;
import X.C01860Id;
import X.C02690Nf;
import X.C02V;
import X.C02e;
import android.view.MotionEvent;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.fabric.FabricUIManager;
import com.facebook.react.uimanager.events.RCTModernEventEmitter;
import com.facebook.systrace.Systrace;

/* loaded from: classes.dex */
public class FabricEventEmitter implements RCTModernEventEmitter {
    public final FabricUIManager mUIManager;

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public void receiveEvent(int i, String str, WritableMap writableMap) {
        receiveEvent(-1, i, str, false, 0, writableMap, 2);
    }

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public void receiveTouches(String str, WritableArray writableArray, WritableArray writableArray2) {
        throw AnonymousClass000.A0G("EventEmitter#receiveTouches is not supported by Fabric");
    }

    public FabricEventEmitter(FabricUIManager fabricUIManager) {
        this.mUIManager = fabricUIManager;
    }

    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4) {
        Systrace.A03(8192L, C000200j.A0H("FabricEventEmitter.receiveEvent('", str, "')"));
        this.mUIManager.receiveEvent(i, i2, str, z, i3, writableMap, i4);
        Systrace.A02(8192L);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public void receiveTouches(C02690Nf c02690Nf) {
        WritableMap copy;
        WritableMap[] writableMapArr;
        Systrace.A03(8192L, C000200j.A0H("TouchesHelper.sentTouchEventModern(", c02690Nf.A0A(), ")"));
        C02e c02e = c02690Nf.A03;
        C01860Id.A02(c02e);
        C01860Id.A02(c02690Nf.A02);
        MotionEvent motionEvent = c02690Nf.A02;
        if (motionEvent == null) {
            ReactSoftExceptionLogger.logSoftException("TouchesHelper", AnonymousClass000.A0G("Cannot dispatch a TouchEvent that has no MotionEvent; the TouchEvent has been recycled"));
            return;
        }
        WritableMap[] A01 = C02V.A01(c02690Nf);
        int ordinal = c02e.ordinal();
        WritableMap[] writableMapArr2 = null;
        switch (ordinal) {
            case 0:
                copy = A01[motionEvent.getActionIndex()].copy();
                writableMapArr2 = new WritableMap[]{copy};
                writableMapArr = A01;
                A01 = writableMapArr2;
                break;
            case 1:
                int actionIndex = motionEvent.getActionIndex();
                copy = A01[actionIndex];
                A01[actionIndex] = null;
                writableMapArr2 = new WritableMap[]{copy};
                writableMapArr = A01;
                A01 = writableMapArr2;
                break;
            case 2:
                int length = A01.length;
                writableMapArr2 = new WritableMap[length];
                for (int i = 0; i < length; i++) {
                    writableMapArr2[i] = A01[i].copy();
                }
                writableMapArr = A01;
                A01 = writableMapArr2;
                break;
            case 3:
                writableMapArr = new WritableMap[0];
                break;
            default:
                writableMapArr = A01;
                A01 = writableMapArr2;
                break;
        }
        for (WritableMap writableMap : A01) {
            WritableMap copy2 = writableMap.copy();
            WritableNativeArray writableNativeArray = new WritableNativeArray();
            for (WritableMap writableMap2 : A01) {
                if (writableMap2 != null) {
                    writableNativeArray.pushMap(writableMap2.copy());
                }
            }
            WritableNativeArray writableNativeArray2 = new WritableNativeArray();
            for (WritableMap writableMap3 : writableMapArr) {
                if (writableMap3 != null) {
                    writableNativeArray2.pushMap(writableMap3.copy());
                }
            }
            copy2.putArray("changedTouches", writableNativeArray);
            copy2.putArray("touches", writableNativeArray2);
            receiveEvent(((AbstractC001903z) c02690Nf).A00, ((AbstractC001903z) c02690Nf).A03, c02690Nf.A0A(), c02690Nf.A08(), 0, copy2, c02690Nf.A06());
        }
        Systrace.A02(8192L);
    }
}

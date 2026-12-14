package com.facebook.react.uimanager.events;

import X.AbstractC001903z;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C01860Id;
import X.C02690Nf;
import X.C02V;
import X.C06700g2;
import X.C0QP;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.oculus.fitnesstracker.database.achievements.FitnessAchievementsContract;

/* loaded from: classes.dex */
public class ReactEventEmitter implements RCTModernEventEmitter {
    public RCTModernEventEmitter mFabricEventEmitter = null;
    public RCTEventEmitter mRCTEventEmitter = null;
    public final C0QP mReactContext;

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public void receiveEvent(int i, String str, WritableMap writableMap) {
        receiveEvent(-1, i, str, false, 0, writableMap, 2);
    }

    public ReactEventEmitter(C0QP c0qp) {
        this.mReactContext = c0qp;
    }

    private RCTEventEmitter getEventEmitter(int i) {
        int A02 = AnonymousClass001.A02(i);
        if (this.mRCTEventEmitter == null) {
            if (A0C()) {
                this.mRCTEventEmitter = (RCTEventEmitter) A03(RCTEventEmitter.class);
            } else {
                ReactSoftExceptionLogger.logSoftException("ReactEventEmitter", new C06700g2(C000200j.A0I("Cannot get RCTEventEmitter from Context for reactTag: ", " - uiManagerType: ", " - No active Catalyst instance!", i, A02)));
            }
        }
        return this.mRCTEventEmitter;
    }

    @Override // com.facebook.react.uimanager.events.RCTEventEmitter
    public void receiveTouches(String str, WritableArray writableArray, WritableArray writableArray2) {
        C01860Id.A04(AnonymousClass000.A1R(writableArray.size()));
        int i = writableArray.getMap(0).getInt(FitnessAchievementsContract.Achievements.TARGET);
        if (i % 2 == 0 || getEventEmitter(i) == null) {
            return;
        }
        this.mRCTEventEmitter.receiveTouches(str, writableArray, writableArray2);
    }

    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public void receiveEvent(int i, int i2, String str, boolean z, int i3, WritableMap writableMap, int i4) {
        int i5 = 2;
        if (i2 % 2 == 0) {
            RCTModernEventEmitter rCTModernEventEmitter = this.mFabricEventEmitter;
            if (rCTModernEventEmitter != null) {
                rCTModernEventEmitter.receiveEvent(i, i2, str, z, i3, writableMap, i4);
                return;
            }
        } else {
            i5 = 1;
            if (getEventEmitter(i2) != null) {
                this.mRCTEventEmitter.receiveEvent(i2, str, writableMap);
                return;
            }
        }
        StringBuilder A0h = AnonymousClass000.A0h("Cannot find EventEmitter for receiveEvent: SurfaceId[");
        A0h.append(i);
        A0h.append("] ReactTag[");
        A0h.append(i2);
        A0h.append("] UIManagerType[");
        A0h.append(i5);
        A0h.append("] EventName[");
        A0h.append(str);
        ReactSoftExceptionLogger.logSoftException("ReactEventEmitter", new C06700g2(AnonymousClass000.A0P("]", A0h)));
    }

    @Override // com.facebook.react.uimanager.events.RCTModernEventEmitter
    public void receiveTouches(C02690Nf c02690Nf) {
        int i = ((AbstractC001903z) c02690Nf).A03;
        int i2 = ((AbstractC001903z) c02690Nf).A01;
        if (i2 == 2) {
            RCTModernEventEmitter rCTModernEventEmitter = this.mFabricEventEmitter;
            if (rCTModernEventEmitter != null) {
                rCTModernEventEmitter.receiveTouches(c02690Nf);
                return;
            }
        } else if (i2 == 1 && getEventEmitter(i) != null) {
            C02V.A00(this.mRCTEventEmitter, c02690Nf);
            return;
        }
        StringBuilder A0h = AnonymousClass000.A0h("Cannot find EventEmitter for receivedTouches: ReactTag[");
        A0h.append(i);
        A0h.append("] UIManagerType[");
        A0h.append(i2);
        A0h.append("] EventName[");
        A0h.append(c02690Nf.A0A());
        ReactSoftExceptionLogger.logSoftException("ReactEventEmitter", new C06700g2(AnonymousClass000.A0P("]", A0h)));
    }
}

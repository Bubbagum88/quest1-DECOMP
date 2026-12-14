package com.oculus.assistant.service.oculusintegrations.voicecontroller;

import X.AnonymousClass000;
import X.C06360gV;
import X.C06470gh;
import X.C07990lO;
import X.C0LX;
import X.C0TI;
import X.C0hF;
import android.accessibilityservice.AccessibilityService;
import android.content.Intent;
import android.view.accessibility.AccessibilityEvent;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.os.TrackingInjection;
import kotlin.coroutines.jvm.internal.KtSLambdaShape0S0101000;

/* loaded from: classes2.dex */
public final class DwellClickAccessibilityService extends AccessibilityService {
    public C0hF A00;
    public final C0TI A02 = C06360gV.A01(C07990lO.A00);
    public final TrackingInjection A01 = new TrackingInjection();

    @Override // android.accessibilityservice.AccessibilityService
    public final void onInterrupt() {
    }

    public static final void A00(DwellClickAccessibilityService dwellClickAccessibilityService) {
        TrackingInjection trackingInjection = dwellClickAccessibilityService.A01;
        TrackingInjection.NewButtonState newButtonState = new TrackingInjection.NewButtonState(trackingInjection);
        newButtonState.button = TrackingInjection.ButtonType.TRIGGER;
        newButtonState.state = TrackingInjection.ButtonStates.PRESSED;
        newButtonState.analogValue = 1.0f;
        trackingInjection.updateRemoteButtons(TrackingInjection.ControllerHand.RIGHT_HAND, new TrackingInjection.NewButtonState[]{newButtonState});
    }

    public static final void A01(DwellClickAccessibilityService dwellClickAccessibilityService) {
        TrackingInjection trackingInjection = dwellClickAccessibilityService.A01;
        TrackingInjection.NewButtonState newButtonState = new TrackingInjection.NewButtonState(trackingInjection);
        newButtonState.button = TrackingInjection.ButtonType.TRIGGER;
        newButtonState.state = TrackingInjection.ButtonStates.RELEASED;
        newButtonState.analogValue = RecyclerView.DECELERATION_RATE;
        trackingInjection.updateRemoteButtons(TrackingInjection.ControllerHand.RIGHT_HAND, new TrackingInjection.NewButtonState[]{newButtonState});
    }

    @Override // android.accessibilityservice.AccessibilityService
    public final void onAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        if (accessibilityEvent != null) {
            int eventType = accessibilityEvent.getEventType();
            if (eventType == 128) {
                C0hF c0hF = this.A00;
                if (c0hF == null || !c0hF.A3h()) {
                    this.A00 = C06470gh.A00(null, new KtSLambdaShape0S0101000(this, null, 5), this.A02, 3);
                    return;
                }
                return;
            }
            if (eventType != 256) {
                StringBuilder A0L = AnonymousClass000.A0L();
                A0L.append(eventType);
                C0LX.A0J("DwellClickAccessibilityService", AnonymousClass000.A0G(" event not supported by Dwell Click service", A0L));
            } else {
                C0hF c0hF2 = this.A00;
                if (c0hF2 != null) {
                    c0hF2.A1T(null);
                }
            }
        }
    }

    @Override // android.app.Service
    public final boolean onUnbind(Intent intent) {
        C0hF c0hF = this.A00;
        if (c0hF == null) {
            return true;
        }
        c0hF.A1T(null);
        return true;
    }

    @Override // android.accessibilityservice.AccessibilityService
    public final void onServiceConnected() {
        super.onServiceConnected();
        C0LX.A0H("DwellClickAccessibilityService", "Voice Controller Dwell Click accessibility service starting up");
        this.A01.updateRemoteButtons(TrackingInjection.ControllerHand.RIGHT_HAND, new TrackingInjection.NewButtonState[0]);
    }
}

package X;

import android.hardware.display.VirtualDisplay;

/* renamed from: X.24c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C429524c extends VirtualDisplay.Callback {
    public C429123y A00;

    @Override // android.hardware.display.VirtualDisplay.Callback
    public final void onPaused() {
    }

    @Override // android.hardware.display.VirtualDisplay.Callback
    public final void onResumed() {
    }

    @Override // android.hardware.display.VirtualDisplay.Callback
    public final void onStopped() {
        C429123y c429123y = this.A00;
        if (c429123y != null) {
            C429123y.A00(c429123y);
        }
    }
}

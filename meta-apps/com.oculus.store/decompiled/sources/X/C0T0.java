package X;

import android.hardware.display.DisplayManager;

/* renamed from: X.0T0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0T0 implements DisplayManager.DisplayListener {
    public final DisplayManager A00;
    public final /* synthetic */ C06800Sf A01;

    public C0T0(DisplayManager displayManager, C06800Sf c06800Sf) {
        this.A01 = c06800Sf;
        this.A00 = displayManager;
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayAdded(int i) {
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayChanged(int i) {
        if (i == 0) {
            C06800Sf.A00(this.A00.getDisplay(0), this.A01);
        }
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayRemoved(int i) {
    }
}

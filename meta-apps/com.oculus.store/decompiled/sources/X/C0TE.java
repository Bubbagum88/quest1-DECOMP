package X;

import android.hardware.display.DisplayManager;

/* renamed from: X.0TE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TE implements DisplayManager.DisplayListener {
    public final DisplayManager A00;
    public final /* synthetic */ C06840Sj A01;

    public C0TE(DisplayManager displayManager, C06840Sj c06840Sj) {
        this.A01 = c06840Sj;
        this.A00 = displayManager;
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayAdded(int i) {
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayChanged(int i) {
        if (i == 0) {
            C06840Sj.A00(this.A01);
        }
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayRemoved(int i) {
    }
}

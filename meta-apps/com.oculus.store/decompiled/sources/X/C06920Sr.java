package X;

import android.hardware.display.DisplayManager;
import androidx.media3.common.util.Util;

/* renamed from: X.0Sr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06920Sr implements InterfaceC07180Tr, DisplayManager.DisplayListener {
    public C06980Sx A00;
    public final DisplayManager A01;

    public C06920Sr(DisplayManager displayManager) {
        this.A01 = displayManager;
    }

    @Override // X.InterfaceC07180Tr
    public final void AJr(C06980Sx c06980Sx) {
        this.A00 = c06980Sx;
        DisplayManager displayManager = this.A01;
        displayManager.registerDisplayListener(this, Util.A0J(null));
        c06980Sx.A00(displayManager.getDisplay(0));
    }

    @Override // X.InterfaceC07180Tr
    public final void ANh() {
        this.A01.unregisterDisplayListener(this);
        this.A00 = null;
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayAdded(int i) {
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayChanged(int i) {
        C06980Sx c06980Sx = this.A00;
        if (c06980Sx == null || i != 0) {
            return;
        }
        c06980Sx.A00(this.A01.getDisplay(0));
    }

    @Override // android.hardware.display.DisplayManager.DisplayListener
    public final void onDisplayRemoved(int i) {
    }
}

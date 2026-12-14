package X;

import android.view.View;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.fabric.mounting.mountitems.MountItem;

/* renamed from: X.0Pm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03100Pm implements MountItem {
    public final int A00;
    public final int A01;
    public final int A02;

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final void execute(C0IF c0if) {
        C0SI A04;
        try {
            int i = this.A02;
            int i2 = this.A01;
            int i3 = this.A00;
            if (i == -1) {
                A04 = c0if.A03(i2);
                if (A04 == null) {
                    throw new C06740gD(C000200j.A07(i2, "Unable to find SurfaceMountingManager for tag: [", "]"));
                }
            } else {
                A04 = c0if.A04("sendAccessibilityEvent", i);
            }
            if (A04.A0C) {
                return;
            }
            C0Q4 A01 = C0SI.A01(A04, i2);
            if (A01.A06 == null) {
                throw new C06740gD(C000200j.A0C("Unable to find viewState manager for tag ", i2));
            }
            View view = A01.A05;
            if (view == null) {
                throw new C06740gD(C000200j.A0C("Unable to find viewState view for tag ", i2));
            }
            view.sendAccessibilityEvent(i3);
        } catch (C06740gD e) {
            ReactSoftExceptionLogger.logSoftException("Fabric.SendAccessibilityEvent", e);
        }
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return this.A02;
    }

    public final String toString() {
        int i = this.A01;
        int i2 = this.A00;
        StringBuilder A0g = AnonymousClass000.A0g("SendAccessibilityEvent [");
        A0g.append(i);
        return AnonymousClass000.A0Q("] ", A0g, i2);
    }

    public C03100Pm(int i, int i2, int i3) {
        this.A02 = i;
        this.A01 = i2;
        this.A00 = i3;
    }
}

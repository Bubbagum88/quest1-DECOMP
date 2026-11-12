package X;

import android.view.View;
import com.facebook.react.bridge.ReactSoftExceptionLogger;
import com.facebook.react.fabric.mounting.mountitems.MountItem;

/* renamed from: X.21k, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423321k implements MountItem {
    public final int A00;
    public final int A01;
    public final int A02;

    public C423321k(int i, int i2, int i3) {
        this.A02 = i;
        this.A01 = i2;
        this.A00 = i3;
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final void execute(C21M c21m) {
        C21K c21kA02;
        View view;
        C12060fs.A0P(c21m, 0);
        try {
            int i = this.A02;
            int i2 = this.A01;
            int i3 = this.A00;
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            if (i == -1) {
                c21kA02 = c21m.A01(i2);
                if (c21kA02 == null) {
                    throw new C23S(AbstractC10410d4.A0K("Unable to find SurfaceMountingManager for tag: [", "]", i2));
                }
            } else {
                c21kA02 = c21m.A02("sendAccessibilityEvent", i);
            }
            if (c21kA02.A0F) {
                return;
            }
            C423121i c423121iA00 = C21K.A00(c21kA02, i2);
            if (c423121iA00 == null || (view = c423121iA00.A00) == null) {
                ReactSoftExceptionLogger.A00("SurfaceMountingManager:MissingViewState", new C1FH(AbstractC10410d4.A0K("Unable to find viewState for tag ", " for sendAccessibilityEvent", i2)));
            } else {
                view.sendAccessibilityEvent(i3);
            }
        } catch (C23S e) {
            ReactSoftExceptionLogger.A00("SendAccessibilityEventMountItem", new C1FH(e));
        }
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return this.A02;
    }

    public final String toString() {
        return AbstractC10410d4.A0L("SendAccessibilityEventMountItem [", "] ", this.A01, this.A00);
    }
}

package X;

import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.ViewManager;

/* renamed from: X.21l, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423421l extends C23P {
    public final int A00;
    public final int A01;
    public final ReadableArray A02;
    public final String A03;

    public C423421l(int i, int i2, String str, ReadableArray readableArray) {
        this.A01 = i;
        this.A00 = i2;
        this.A03 = str;
        this.A02 = readableArray;
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final void execute(C21M c21m) {
        C12060fs.A0P(c21m, 0);
        int i = this.A01;
        int i2 = this.A00;
        String str = this.A03;
        ReadableArray readableArray = this.A02;
        C12060fs.A0P(readableArray, 3);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        C21K c21kA02 = c21m.A02("receiveCommand:string", i);
        if (str == null) {
            throw new IllegalStateException("Required value was null.");
        }
        if (c21kA02.A0F) {
            return;
        }
        C423121i c423121iA00 = C21K.A00(c21kA02, i2);
        if (c423121iA00 == null) {
            throw new C23S(AbstractC10410d4.A0Q("Unable to find viewState for tag ", " for commandId ", str, i2));
        }
        ViewManager<View, ?> viewManager = c423121iA00.A03;
        if (viewManager == null) {
            throw new C23S(AbstractC10410d4.A0C("Unable to find viewState manager for tag ", i2));
        }
        View view = c423121iA00.A00;
        if (view == null) {
            throw new C23S(AbstractC10410d4.A0C("Unable to find viewState view for tag ", i2));
        }
        viewManager.A0Y(view, readableArray, str);
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return this.A01;
    }

    public final String toString() {
        return AbstractC10410d4.A0Q("DispatchStringCommandMountItem [", "] ", this.A03, this.A00);
    }
}

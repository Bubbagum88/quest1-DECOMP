package X;

import android.view.View;
import com.facebook.fresco.vito.rn.ReactVitoImageManager;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.views.scroll.ReactHorizontalScrollViewManager;
import com.facebook.react.views.scroll.ReactScrollViewManager;
import com.facebook.react.views.textinput.ReactTextInputManager;
import com.facebook.react.views.view.ReactViewManager;

/* renamed from: X.21m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C423521m extends C23P {
    public final int A00;
    public final int A01;
    public final int A02;
    public final ReadableArray A03;

    public C423521m(int i, int i2, int i3, ReadableArray readableArray) {
        this.A02 = i;
        this.A01 = i2;
        this.A00 = i3;
        this.A03 = readableArray;
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final void execute(C21M c21m) {
        InterfaceC46532Li interfaceC46532Li;
        String str;
        C12060fs.A0P(c21m, 0);
        int i = this.A02;
        int i2 = this.A01;
        int i3 = this.A00;
        ReadableArray readableArray = this.A03;
        C12060fs.A0P(readableArray, 3);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        C21K c21kA02 = c21m.A02("receiveCommand:int", i);
        if (c21kA02.A0F) {
            return;
        }
        C423121i c423121iA00 = C21K.A00(c21kA02, i2);
        if (c423121iA00 == null) {
            throw new C23S(AbstractC10410d4.A0L("Unable to find viewState for tag ", " for commandId ", i2, i3));
        }
        ViewManager<View, ?> viewManager = c423121iA00.A03;
        if (viewManager == null) {
            throw new C23S(AbstractC10410d4.A0C("Unable to find viewManager for tag ", i2));
        }
        View view = c423121iA00.A00;
        if (view == null) {
            throw new C23S(AbstractC10410d4.A0C("Unable to find viewState view for tag ", i2));
        }
        if (viewManager instanceof ReactTextInputManager) {
            C2El c2El = (C2El) view;
            C12060fs.A0P(c2El, 0);
            if (i3 == 1) {
                str = "focus";
            } else if (i3 == 2) {
                str = "blur";
            } else if (i3 != 4) {
                return;
            } else {
                str = "setTextAndSelection";
            }
            ReactTextInputManager.A00(readableArray, c2El, str);
            return;
        }
        if (viewManager instanceof ReactViewManager) {
            C29M c29m = (C29M) view;
            C12060fs.A0P(c29m, 0);
            if (i3 == 1) {
                ReactViewManager.A03(c29m, readableArray);
                return;
            } else {
                if (i3 == 2) {
                    if (readableArray.size() != 1) {
                        throw new C20370wX("Illegal number of arguments for 'setPressed' command");
                    }
                    c29m.setPressed(readableArray.getBoolean(0));
                    return;
                }
                return;
            }
        }
        if (viewManager instanceof ReactScrollViewManager) {
            interfaceC46532Li = (ReactScrollViewManager) viewManager;
            if (i3 != 1) {
                if (i3 != 2) {
                    if (i3 != 3) {
                        throw AnonymousClass000.A0V(AbstractC10410d4.A0W("Unsupported command ", " received by ", AnonymousClass000.A0g(interfaceC46532Li), ".", i3));
                    }
                    interfaceC46532Li.A52(view);
                    return;
                }
                interfaceC46532Li.ALD(new C2R5(readableArray.getBoolean(0)), view);
                return;
            }
            C2GX.A00(readableArray, interfaceC46532Li, view);
        }
        if (!(viewManager instanceof ReactHorizontalScrollViewManager)) {
            if (viewManager instanceof ReactVitoImageManager) {
                ReactVitoImageManager reactVitoImageManager = (ReactVitoImageManager) viewManager;
                C29E c29e = (C29E) view;
                C12060fs.A0P(c29e, 0);
                if (i3 == 1) {
                    ReactVitoImageManager.A03(reactVitoImageManager, c29e, readableArray);
                    return;
                }
                return;
            }
            return;
        }
        interfaceC46532Li = (ReactHorizontalScrollViewManager) viewManager;
        if (i3 != 1) {
            if (i3 != 2) {
                if (i3 != 3) {
                    throw AnonymousClass000.A0V(AbstractC10410d4.A0W("Unsupported command ", " received by ", AnonymousClass000.A0g(interfaceC46532Li), ".", i3));
                }
                interfaceC46532Li.A52(view);
                return;
            }
            interfaceC46532Li.ALD(new C2R5(readableArray.getBoolean(0)), view);
            return;
        }
        C2GX.A00(readableArray, interfaceC46532Li, view);
    }

    @Override // com.facebook.react.fabric.mounting.mountitems.MountItem
    public final int getSurfaceId() {
        return this.A02;
    }

    public final String toString() {
        return AbstractC10410d4.A0L("DispatchIntCommandMountItem [", "] ", this.A01, this.A00);
    }
}

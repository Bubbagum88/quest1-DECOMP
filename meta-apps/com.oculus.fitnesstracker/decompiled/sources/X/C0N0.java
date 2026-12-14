package X;

import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.uimanager.ViewGroupManager;
import com.facebook.react.uimanager.ViewManager;

/* renamed from: X.0N0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0N0 implements InterfaceC01130Be {
    public final ViewManager A00;

    public C0N0(ViewManager viewManager) {
        C0U5.A04(viewManager, 1);
        this.A00 = viewManager;
    }

    @Override // X.InterfaceC01130Be
    public final View A1z(C0OQ c0oq, C08J c08j, C0OD c0od, Object obj, int i) {
        C0U5.A04(c0od, 1);
        C0U5.A04(c0oq, 4);
        View createView = this.A00.createView(i, c0od, obj instanceof C006008i ? (C006008i) obj : null, c08j, c0oq);
        C0U5.A01(createView);
        return createView;
    }

    @Override // X.InterfaceC01130Be
    public final void A5S(View view) {
        C0U5.A04(view, 0);
        this.A00.onDropViewInstance(view);
    }

    @Override // X.InterfaceC01130Be
    public final void A6t(View view, int i, ReadableArray readableArray) {
        C0U5.A04(view, 0);
        this.A00.receiveCommand(view, i, readableArray);
    }

    @Override // X.InterfaceC01130Be
    public final void A6u(View view, String str, ReadableArray readableArray) {
        C0U5.A04(view, 0);
        C0U5.A04(str, 1);
        this.A00.receiveCommand(view, str, readableArray);
    }

    @Override // X.InterfaceC01130Be
    public final void A7i(View view, int i, int i2, int i3, int i4) {
        C0U5.A04(view, 0);
        this.A00.setPadding(view, i, i2, i3, i4);
    }

    @Override // X.InterfaceC01130Be
    public final void A8F(View view, Object obj) {
        C0U5.A04(view, 0);
        this.A00.updateExtraData(view, obj);
    }

    @Override // X.InterfaceC01130Be
    public final void A8H(View view, Object obj) {
        C0U5.A04(view, 0);
        this.A00.updateProperties(view, obj instanceof C006008i ? (C006008i) obj : null);
    }

    @Override // X.InterfaceC01130Be
    public final Object A8J(View view, C08J c08j, Object obj) {
        C0U5.A04(view, 0);
        return this.A00.updateState(view, obj instanceof C006008i ? (C006008i) obj : null, c08j);
    }

    @Override // X.InterfaceC01130Be
    public final ViewGroupManager A46() {
        ViewManager viewManager = this.A00;
        C0U5.A05(viewManager, "null cannot be cast to non-null type com.facebook.react.uimanager.IViewGroupManager<*>");
        return (ViewGroupManager) viewManager;
    }

    @Override // X.InterfaceC01130Be
    public final String getName() {
        String name = this.A00.getName();
        C0U5.A01(name);
        return name;
    }
}

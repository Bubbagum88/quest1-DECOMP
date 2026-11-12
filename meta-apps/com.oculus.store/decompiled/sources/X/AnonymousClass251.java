package X;

import android.view.View;
import android.view.ViewGroup;
import com.facebook.react.bridge.WritableNativeMap;

/* renamed from: X.251, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass251 extends ViewGroup {
    public C22P A00;
    public final C1H9 A01;

    public AnonymousClass251(C1H9 c1h9) {
        super(c1h9);
        this.A01 = c1h9;
    }

    public final C1H9 getReactContext() {
        return this.A01;
    }

    public final C22P getStateWrapper$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_safeareaview_safeareaviewAndroid() {
        return this.A00;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        C25D.A00(this, new C25H() { // from class: X.24z
            @Override // X.C25H
            public final C431324y ADK(View view, C431324y c431324y) {
                C12060fs.A0P(c431324y, 1);
                C12060fs.A0L(c431324y.A00.A0O(647));
                C22P c22p = this.A00.A00;
                if (c22p != null) {
                    WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                    writableNativeMapA0Q.putDouble("left", AbstractC46112Ji.A00(r5.A01));
                    writableNativeMapA0Q.putDouble("top", AbstractC46112Ji.A00(r5.A03));
                    writableNativeMapA0Q.putDouble("bottom", AbstractC46112Ji.A00(r5.A00));
                    writableNativeMapA0Q.putDouble("right", AbstractC46112Ji.A00(r5.A02));
                    c22p.updateState(writableNativeMapA0Q);
                }
                return C431324y.A01;
            }
        });
        requestApplyInsets();
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    public final void setStateWrapper$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_safeareaview_safeareaviewAndroid(C22P c22p) {
        this.A00 = c22p;
    }

    @Override // android.view.ViewGroup
    public final boolean shouldDelayChildPressedState() {
        return false;
    }
}

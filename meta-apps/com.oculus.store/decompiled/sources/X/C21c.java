package X;

import android.content.Context;
import android.view.MotionEvent;
import android.view.View;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.config.ReactFeatureFlags;
import com.oculus.store.R;

/* renamed from: X.21c, reason: invalid class name */
/* loaded from: classes.dex */
public final class C21c extends C29M implements C27V {
    public C22P A00;
    public AnonymousClass208 A01;
    public C426722y A02;
    public final C21R A03;

    public C21c(Context context) {
        super(context);
        this.A03 = new C21R(this);
        if (ReactFeatureFlags.dispatchPointerEvents) {
            this.A02 = new C426722y(this);
        }
    }

    private final C1H9 getReactContext() {
        Context context = getContext();
        C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.uimanager.ThemedReactContext");
        return (C1H9) context;
    }

    @Override // X.C27V
    public final void ADf(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 1);
        if (this.A01 != null) {
            this.A03.A00 = false;
        }
        C426722y c426722y = this.A02;
        if (c426722y != null) {
            c426722y.A00 = -1;
        }
    }

    @Override // X.C27V
    public final void ADg(MotionEvent motionEvent, View view) {
        C12060fs.A0P(motionEvent, 1);
        AnonymousClass208 anonymousClass208 = this.A01;
        if (anonymousClass208 != null) {
            this.A03.A04(motionEvent, getReactContext(), anonymousClass208);
            C426722y c426722y = this.A02;
            if (c426722y != null) {
                c426722y.A06(motionEvent, view, anonymousClass208);
            }
        }
    }

    public final AnonymousClass208 getEventDispatcher$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_modal_modalAndroid() {
        return this.A01;
    }

    public final C22P getStateWrapper$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_modal_modalAndroid() {
        return this.A00;
    }

    @Override // X.C29M, android.view.View
    public final boolean onHoverEvent(MotionEvent motionEvent) {
        C426722y c426722y;
        C12060fs.A0P(motionEvent, 0);
        AnonymousClass208 anonymousClass208 = this.A01;
        if (anonymousClass208 != null && (c426722y = this.A02) != null) {
            c426722y.A07(motionEvent, anonymousClass208, false);
        }
        return super.onHoverEvent(motionEvent);
    }

    @Override // android.view.View
    public final void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        C12060fs.A0P(accessibilityNodeInfo, 0);
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        String str = (String) getTag(R.id.react_test_id);
        if (str != null) {
            accessibilityNodeInfo.setViewIdResourceName(str);
        }
    }

    @Override // android.view.ViewGroup
    public final boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        C426722y c426722y;
        C12060fs.A0P(motionEvent, 0);
        AnonymousClass208 anonymousClass208 = this.A01;
        if (anonymousClass208 != null && (c426722y = this.A02) != null) {
            c426722y.A07(motionEvent, anonymousClass208, true);
        }
        return super.onInterceptHoverEvent(motionEvent);
    }

    @Override // X.C29M, android.view.ViewGroup
    public final boolean onInterceptTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        AnonymousClass208 anonymousClass208 = this.A01;
        if (anonymousClass208 != null) {
            this.A03.A03(motionEvent, getReactContext(), anonymousClass208);
            C426722y c426722y = this.A02;
            if (c426722y != null) {
                c426722y.A07(motionEvent, anonymousClass208, true);
            }
        }
        return super.onInterceptTouchEvent(motionEvent);
    }

    @Override // X.C29M, android.view.View
    public final void onSizeChanged(int i, int i2, int i3, int i4) {
        super.onSizeChanged(i, i2, i3, i4);
        float fA00 = AbstractC46112Ji.A00(i);
        float fA002 = AbstractC46112Ji.A00(i2);
        C22P c22p = this.A00;
        if (c22p != null) {
            WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
            writableNativeMapA0Q.putDouble("screenWidth", fA00);
            writableNativeMapA0Q.putDouble("screenHeight", fA002);
            c22p.updateState(writableNativeMapA0Q);
        }
    }

    @Override // X.C29M, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        AnonymousClass208 anonymousClass208 = this.A01;
        if (anonymousClass208 != null) {
            this.A03.A03(motionEvent, getReactContext(), anonymousClass208);
            C426722y c426722y = this.A02;
            if (c426722y != null) {
                c426722y.A07(motionEvent, anonymousClass208, false);
            }
        }
        AbstractC428123n.A01(this.pointerEvents);
        return true;
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public final void requestDisallowInterceptTouchEvent(boolean z) {
    }

    public final void setEventDispatcher$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_modal_modalAndroid(AnonymousClass208 anonymousClass208) {
        this.A01 = anonymousClass208;
    }

    public final void setStateWrapper$xplat_js_react_native_github_packages_react_native_ReactAndroid_src_main_java_com_facebook_react_views_modal_modalAndroid(C22P c22p) {
        this.A00 = c22p;
    }
}

package X;

import android.app.Activity;
import android.app.Presentation;
import android.content.Context;
import android.util.Log;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.view.accessibility.AccessibilityEvent;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.panelapp.DynamicSurfaceManager;
import com.facebook.react.uimanager.TransformHelper;
import com.oculus.store.R;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.LinkedList;
import java.util.Map;

/* renamed from: X.23w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C428923w extends ViewGroup implements InterfaceC427623i {
    public EnumC428423r A00;
    public EnumC428623t A01;
    public String A02;
    public boolean A03;
    public boolean A04;
    public boolean A05;
    public boolean A06;
    public final C422821d A07;
    public final DynamicSurfaceManager A08;
    public final float[] A09;

    public C428923w(Context context, DynamicSurfaceManager dynamicSurfaceManager) {
        super(context);
        this.A08 = dynamicSurfaceManager;
        C422821d c422821d = new C422821d(context);
        this.A07 = c422821d;
        this.A09 = new float[]{0.0f, 0.0f, 0.0f};
        this.A06 = true;
        this.A00 = EnumC428423r.A04;
        this.A01 = EnumC428623t.A03;
        setTag(R.id.automation_attached_view_key, c422821d);
    }

    public final void A00() {
        DynamicSurfaceManager dynamicSurfaceManager = this.A08;
        InterfaceC15290mO interfaceC15290mO = dynamicSurfaceManager.A00;
        String strPollFirst = this.A02;
        if (strPollFirst == null && !this.A04) {
            LinkedList<String> linkedList = dynamicSurfaceManager.A01;
            linkedList.size();
            strPollFirst = linkedList.pollFirst();
            if (strPollFirst == null) {
                throw AnonymousClass000.A0Y("Ran out of dynamic surfaces to allocate. Ensure there's sufficient dynamicsurface entries in the panel_app_layers config.");
            }
            this.A02 = strPollFirst;
        } else if (strPollFirst == null) {
            throw AnonymousClass000.A0Y("Cannot present DynamicSurface without layerName");
        }
        boolean z = !this.A05;
        C422821d c422821d = this.A07;
        AnonymousClass244 anonymousClass244 = new AnonymousClass244(this.A00, this.A01, strPollFirst, c422821d.A01, c422821d.A00, this.A03);
        C429624d c429624d = new C429624d(this);
        C429324a c429324a = new C429324a(this, strPollFirst, z);
        AnonymousClass241 anonymousClass241 = (AnonymousClass241) interfaceC15290mO;
        C25271Ia c25271Ia = anonymousClass241.A01;
        C24C c24c = (C24C) c25271Ia.A00();
        if (c24c != null) {
            Map<String, C429123y> map = anonymousClass241.A02;
            String str = anonymousClass244.A04;
            C429123y c429123y = map.get(str);
            if (c429123y == null) {
                Activity activityA00 = anonymousClass241.A00.A00();
                if (activityA00 == null) {
                    throw AnonymousClass000.A0Y("Unable to find a current Activity");
                }
                c429123y = new C429123y(activityA00, str, anonymousClass244.A01, anonymousClass244.A00);
                map.put(str, c429123y);
            }
            final C429123y c429123y2 = c429123y;
            Activity activityA002 = anonymousClass241.A00.A00();
            if (activityA002 == null) {
                throw AnonymousClass000.A0Y("Unable to find a current Activity");
            }
            final C429023x c429023x = new C429023x(activityA002.getTheme(), anonymousClass244, c429324a, c429624d, anonymousClass241, c24c, c429123y2);
            if (c429123y2.A07) {
                Log.w("MultiLayerPresenter", "acquireLayer: Presenter is already destroyed");
            } else {
                c429123y2.A05 = new WeakReference<>(c24c);
                c24c.A0A(new InterfaceC429824g() { // from class: X.243
                    @Override // X.InterfaceC429824g
                    public final void AF1(Surface surface) {
                        C12060fs.A0P(surface, 0);
                        C429123y c429123y3 = c429123y2;
                        if (c429123y3.A07) {
                            Log.w("MultiLayerPresenter", "Layer was acquired after presenter was destroyed");
                            return;
                        }
                        C2O2<Context, Surface, C2RN> c2o2 = c429023x;
                        Presentation presentation = c429123y3.A02;
                        Context context = presentation.getContext();
                        C12060fs.A0L(context);
                        c2o2.ABF(context, surface);
                        c429123y3.A04 = surface;
                        c429123y3.A03.setSurface(surface);
                        presentation.show();
                    }
                }, c429123y2.A0B, c429123y2.A03.getDisplay().getDisplayId(), c429123y2.A01, c429123y2.A00);
            }
        }
        requestLayout();
        float f = AbstractC24881Fm.A00().density;
        float[] fArr = this.A09;
        float f2 = (-fArr[0]) * f;
        float f3 = fArr[1] * f;
        C24C c24c2 = (C24C) c25271Ia.A00();
        if (c24c2 != null) {
            c24c2.A08(new C24G(c24c2, strPollFirst, (int) f2, (int) f3));
        }
        this.A05 = true;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void addChildrenForAccessibility(ArrayList<View> arrayList) {
    }

    @Override // android.view.ViewGroup
    public final void addView(View view, int i) {
        C12060fs.A0P(view, 0);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        this.A07.addView(view, i);
    }

    @Override // android.view.View
    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
        return false;
    }

    @Override // android.view.ViewGroup
    public final View getChildAt(int i) {
        C422821d c422821d = this.A07;
        if (i < c422821d.getChildCount()) {
            return c422821d.getChildAt(i);
        }
        return null;
    }

    @Override // android.view.ViewGroup
    public int getChildCount() {
        return this.A07.getChildCount();
    }

    public final boolean getEnableInput() {
        return this.A03;
    }

    public final DynamicSurfaceManager getManager() {
        return this.A08;
    }

    public final EnumC428423r getShape() {
        return this.A00;
    }

    public final boolean getShowOnMount() {
        return this.A06;
    }

    public final EnumC428623t getStereo() {
        return this.A01;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (this.A06) {
            A00();
        }
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        if (isTemporarilyDetached()) {
            return;
        }
        String str = this.A02;
        if (str != null) {
            DynamicSurfaceManager dynamicSurfaceManager = this.A08;
            AnonymousClass241 anonymousClass241 = (AnonymousClass241) dynamicSurfaceManager.A00;
            C12230gM<View, View.OnLayoutChangeListener> c12230gMRemove = anonymousClass241.A03.remove(str);
            if (c12230gMRemove != null) {
                c12230gMRemove.first.removeOnLayoutChangeListener(c12230gMRemove.second);
            }
            C429123y c429123yRemove = anonymousClass241.A02.remove(str);
            if (c429123yRemove != null) {
                C429123y.A00(c429123yRemove);
            }
            if (!this.A04) {
                LinkedList<String> linkedList = dynamicSurfaceManager.A01;
                linkedList.size();
                linkedList.addFirst(str);
                this.A02 = null;
            }
        }
        this.A05 = false;
    }

    @Override // android.view.ViewGroup, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    @Override // android.view.ViewGroup, android.view.ViewManager
    public final void removeView(View view) {
        C12060fs.A0P(view, 0);
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        this.A07.removeView(view);
    }

    @Override // android.view.ViewGroup
    public final void removeViewAt(int i) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        this.A07.removeView(getChildAt(i));
    }

    public final void setBoundLayerName(String str) {
        if (this.A02 != null && !this.A04) {
            throw AnonymousClass000.A0Y("Can't bind a surface that is already bound to a shared name");
        }
        if (str != null) {
            this.A02 = str;
            this.A04 = true;
        }
    }

    public final void setEnableInput(boolean z) {
        this.A03 = z;
    }

    @Override // android.view.View
    public void setId(int i) {
        super.setId(i);
        this.A07.setId(i);
    }

    public final void setShape(EnumC428423r enumC428423r) {
        C12060fs.A0P(enumC428423r, 0);
        this.A00 = enumC428423r;
    }

    public final void setShowOnMount(boolean z) {
        this.A06 = z;
    }

    public final void setStereo(EnumC428623t enumC428623t) {
        C12060fs.A0P(enumC428623t, 0);
        this.A01 = enumC428623t;
    }

    public final void setSurfaceHeight(int i) {
        this.A07.A00 = Math.round(i * AbstractC24881Fm.A00().density);
    }

    public final void setSurfaceWidth(int i) {
        this.A07.A01 = Math.round(i * AbstractC24881Fm.A00().density);
    }

    public final void setTransform(ReadableArray readableArray) {
        int i = 0;
        if (readableArray == null) {
            do {
                this.A09[i] = 0.0f;
                i++;
            } while (i < 3);
        } else {
            double[] dArr = new double[16];
            TransformHelper.processTransform(readableArray, dArr, 0.0f, 0.0f, null);
            do {
                this.A09[i] = (float) dArr[i + 12];
                i++;
            } while (i < 3);
        }
    }
}

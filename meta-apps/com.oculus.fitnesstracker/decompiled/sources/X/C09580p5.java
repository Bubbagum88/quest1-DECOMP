package X;

import android.app.Activity;
import android.app.Dialog;
import android.content.Context;
import android.content.res.TypedArray;
import android.view.KeyEvent;
import android.view.View;
import android.view.animation.AccelerateInterpolator;
import android.view.animation.DecelerateInterpolator;
import android.view.animation.Interpolator;
import androidx.appcompat.widget.ActionBarContainer;
import androidx.appcompat.widget.ActionBarContextView;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import androidx.appcompat.widget.Toolbar;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.IDxLAdapterShape0S0100000_1;
import com.facebook.redex.IDxLAdapterShape0S0111000_1;
import com.oculus.fitnesstracker.R;
import java.util.ArrayList;

/* renamed from: X.0p5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09580p5 extends AbstractC10420qY implements InterfaceC10530qj {
    public static final Interpolator A0Q = new AccelerateInterpolator();
    public static final Interpolator A0R = new DecelerateInterpolator();
    public Context A01;
    public Context A02;
    public View A03;
    public C09590p7 A04;
    public InterfaceC10250qG A05;
    public AbstractC09900pg A06;
    public C09650pE A07;
    public ActionBarContainer A08;
    public ActionBarContextView A09;
    public ActionBarOverlayLayout A0A;
    public InterfaceC10510qh A0B;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public Activity A0K;
    public ArrayList A0L = AnonymousClass000.A0i();
    public ArrayList A0C = AnonymousClass000.A0i();
    public int A00 = 0;
    public boolean A0D = true;
    public boolean A0M = true;
    public final InterfaceC006408m A0N = new IDxLAdapterShape0S0100000_1(this, 3);
    public final InterfaceC006408m A0O = new IDxLAdapterShape0S0100000_1(this, 4);
    public final InterfaceC006508n A0P = new InterfaceC006508n() { // from class: X.0q9
        @Override // X.InterfaceC006508n
        public final void A5G(View view) {
            ((View) C09580p5.this.A08.getParent()).invalidate();
        }
    };

    public static void A01(C09580p5 c09580p5, boolean z) {
        View view;
        View view2;
        View view3;
        boolean z2 = c09580p5.A0F;
        boolean z3 = true;
        if (!c09580p5.A0J && z2) {
            z3 = false;
        }
        boolean z4 = c09580p5.A0M;
        if (!z3) {
            if (z4) {
                c09580p5.A0M = false;
                C09650pE c09650pE = c09580p5.A07;
                if (c09650pE != null) {
                    c09650pE.A00();
                }
                if (c09580p5.A00 != 0 || (!c09580p5.A0I && !z)) {
                    c09580p5.A0N.A5E(null);
                    return;
                }
                c09580p5.A08.setAlpha(1.0f);
                c09580p5.A08.setTransitioning(true);
                C09650pE c09650pE2 = new C09650pE();
                float f = -c09580p5.A08.getHeight();
                if (z) {
                    c09580p5.A08.getLocationInWindow(new int[]{0, 0});
                    f -= r1[1];
                }
                C006308l A03 = C08V.A03(c09580p5.A08);
                A03.A02(f);
                A03.A05(c09580p5.A0P);
                if (!c09650pE2.A03) {
                    c09650pE2.A04.add(A03);
                }
                if (c09580p5.A0D && (view = c09580p5.A03) != null) {
                    C006308l A032 = C08V.A03(view);
                    A032.A02(f);
                    if (!c09650pE2.A03) {
                        c09650pE2.A04.add(A032);
                    }
                }
                Interpolator interpolator = A0Q;
                boolean z5 = c09650pE2.A03;
                if (!z5) {
                    c09650pE2.A01 = interpolator;
                    c09650pE2.A00 = 250L;
                }
                InterfaceC006408m interfaceC006408m = c09580p5.A0N;
                if (!z5) {
                    c09650pE2.A02 = interfaceC006408m;
                }
                c09580p5.A07 = c09650pE2;
                c09650pE2.A01();
                return;
            }
            return;
        }
        if (z4) {
            return;
        }
        c09580p5.A0M = true;
        C09650pE c09650pE3 = c09580p5.A07;
        if (c09650pE3 != null) {
            c09650pE3.A00();
        }
        c09580p5.A08.setVisibility(0);
        if (c09580p5.A00 == 0 && (c09580p5.A0I || z)) {
            c09580p5.A08.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            float f2 = -c09580p5.A08.getHeight();
            if (z) {
                c09580p5.A08.getLocationInWindow(new int[]{0, 0});
                f2 -= r1[1];
            }
            c09580p5.A08.setTranslationY(f2);
            C09650pE c09650pE4 = new C09650pE();
            C006308l A033 = C08V.A03(c09580p5.A08);
            A033.A02(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            A033.A05(c09580p5.A0P);
            if (!c09650pE4.A03) {
                c09650pE4.A04.add(A033);
            }
            if (c09580p5.A0D && (view3 = c09580p5.A03) != null) {
                view3.setTranslationY(f2);
                C006308l A034 = C08V.A03(view3);
                A034.A02(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
                if (!c09650pE4.A03) {
                    c09650pE4.A04.add(A034);
                }
            }
            Interpolator interpolator2 = A0R;
            boolean z6 = c09650pE4.A03;
            if (!z6) {
                c09650pE4.A01 = interpolator2;
                c09650pE4.A00 = 250L;
            }
            InterfaceC006408m interfaceC006408m2 = c09580p5.A0O;
            if (!z6) {
                c09650pE4.A02 = interfaceC006408m2;
            }
            c09580p5.A07 = c09650pE4;
            c09650pE4.A01();
        } else {
            c09580p5.A08.setAlpha(1.0f);
            c09580p5.A08.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            if (c09580p5.A0D && (view2 = c09580p5.A03) != null) {
                view2.setTranslationY(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            }
            c09580p5.A0O.A5E(null);
        }
        ActionBarOverlayLayout actionBarOverlayLayout = c09580p5.A0A;
        if (actionBarOverlayLayout != null) {
            actionBarOverlayLayout.requestApplyInsets();
        }
    }

    public final void A03(boolean z) {
        boolean z2;
        C006308l A03;
        C006308l A032;
        boolean z3 = this.A0J;
        if (z) {
            if (!z3) {
                this.A0J = true;
                z2 = false;
                A01(this, z2);
            }
        } else if (z3) {
            z2 = false;
            this.A0J = false;
            A01(this, z2);
        }
        boolean isLaidOut = this.A08.isLaidOut();
        InterfaceC10510qh interfaceC10510qh = this.A0B;
        if (!isLaidOut) {
            if (z) {
                ((C09500ov) interfaceC10510qh).A09.setVisibility(4);
                this.A09.setVisibility(0);
                return;
            } else {
                ((C09500ov) interfaceC10510qh).A09.setVisibility(0);
                this.A09.setVisibility(8);
                return;
            }
        }
        if (z) {
            C09500ov c09500ov = (C09500ov) interfaceC10510qh;
            A032 = C08V.A03(c09500ov.A09);
            A032.A01(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            A032.A03(100L);
            A032.A04(new IDxLAdapterShape0S0111000_1(c09500ov, 4));
            ActionBarContextView actionBarContextView = this.A09;
            C006308l c006308l = ((AbstractC09520ox) actionBarContextView).A02;
            if (c006308l != null) {
                c006308l.A00();
            }
            if (actionBarContextView.getVisibility() != 0) {
                actionBarContextView.setAlpha(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            }
            A03 = C08V.A03(actionBarContextView);
            A03.A01(1.0f);
            A03.A03(200L);
            C10120q3 c10120q3 = ((AbstractC09520ox) actionBarContextView).A06;
            c10120q3.A02.A02 = A03;
            c10120q3.A00 = 0;
            A03.A04(c10120q3);
        } else {
            C09500ov c09500ov2 = (C09500ov) interfaceC10510qh;
            A03 = C08V.A03(c09500ov2.A09);
            A03.A01(1.0f);
            A03.A03(200L);
            A03.A04(new IDxLAdapterShape0S0111000_1(c09500ov2, 0));
            ActionBarContextView actionBarContextView2 = this.A09;
            C006308l c006308l2 = ((AbstractC09520ox) actionBarContextView2).A02;
            if (c006308l2 != null) {
                c006308l2.A00();
            }
            A032 = C08V.A03(actionBarContextView2);
            A032.A01(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
            A032.A03(100L);
            C10120q3 c10120q32 = ((AbstractC09520ox) actionBarContextView2).A06;
            c10120q32.A02.A02 = A032;
            c10120q32.A00 = 8;
            A032.A04(c10120q32);
        }
        C09650pE c09650pE = new C09650pE();
        ArrayList arrayList = c09650pE.A04;
        arrayList.add(A032);
        View view = (View) A032.A00.get();
        long duration = view != null ? view.animate().getDuration() : 0L;
        View view2 = (View) A03.A00.get();
        if (view2 != null) {
            view2.animate().setStartDelay(duration);
        }
        arrayList.add(A03);
        c09650pE.A01();
    }

    public C09580p5(Dialog dialog) {
        A00(dialog.getWindow().getDecorView());
    }

    private void A00(View view) {
        String str;
        String A0J;
        InterfaceC10510qh wrapper;
        String A0E;
        ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) view.findViewById(R.id.decor_content_parent);
        this.A0A = actionBarOverlayLayout;
        if (actionBarOverlayLayout != null) {
            actionBarOverlayLayout.setActionBarVisibilityCallback(this);
        }
        KeyEvent.Callback findViewById = view.findViewById(R.id.action_bar);
        if (findViewById instanceof InterfaceC10510qh) {
            wrapper = (InterfaceC10510qh) findViewById;
        } else {
            if (!(findViewById instanceof Toolbar)) {
                str = "Can't make a decor toolbar out of ";
                A0J = findViewById != null ? AnonymousClass000.A0J(findViewById) : "null";
                A0E = C000200j.A0E(str, A0J);
                throw AnonymousClass000.A0G(A0E);
            }
            wrapper = ((Toolbar) findViewById).getWrapper();
        }
        this.A0B = wrapper;
        this.A09 = (ActionBarContextView) view.findViewById(R.id.action_context_bar);
        ActionBarContainer actionBarContainer = (ActionBarContainer) view.findViewById(R.id.action_bar_container);
        this.A08 = actionBarContainer;
        InterfaceC10510qh interfaceC10510qh = this.A0B;
        if (interfaceC10510qh == null || this.A09 == null || actionBarContainer == null) {
            str = AnonymousClass000.A0J(this);
            A0J = " can only be used with a compatible window decor layout";
            A0E = C000200j.A0E(str, A0J);
            throw AnonymousClass000.A0G(A0E);
        }
        C09500ov c09500ov = (C09500ov) interfaceC10510qh;
        Context context = c09500ov.A09.getContext();
        this.A01 = context;
        if ((c09500ov.A01 & 4) != 0) {
            this.A0E = true;
        }
        context.getApplicationInfo();
        context.getResources().getBoolean(R.bool.abc_action_bar_embed_tabs);
        this.A08.setTabContainer(null);
        ((C09500ov) this.A0B).A09.setCollapsible(false);
        this.A0A.A05 = false;
        TypedArray obtainStyledAttributes = this.A01.obtainStyledAttributes(null, C08960nv.A00, R.attr.actionBarStyle, 0);
        if (obtainStyledAttributes.getBoolean(14, false)) {
            ActionBarOverlayLayout actionBarOverlayLayout2 = this.A0A;
            if (!actionBarOverlayLayout2.A06) {
                A0E = "Action bar must be in overlay mode (Window.FEATURE_OVERLAY_ACTION_BAR) to enable hide on content scroll";
                throw AnonymousClass000.A0G(A0E);
            }
            this.A0G = true;
            actionBarOverlayLayout2.setHideOnContentScrollEnabled(true);
        }
        int dimensionPixelSize = obtainStyledAttributes.getDimensionPixelSize(12, 0);
        if (dimensionPixelSize != 0) {
            this.A08.setElevation(dimensionPixelSize);
        }
        obtainStyledAttributes.recycle();
    }

    public C09580p5(Activity activity, boolean z) {
        this.A0K = activity;
        View decorView = activity.getWindow().getDecorView();
        A00(decorView);
        if (!z) {
            this.A03 = decorView.findViewById(android.R.id.content);
        }
    }
}

package X;

import android.R;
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
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.redex.IDxLAdapterShape0S0100000_1;
import com.facebook.redex.IDxLAdapterShape0S0111000_1;
import java.util.ArrayList;

/* renamed from: X.1HZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HZ extends AbstractC15191Iy implements C1J9 {
    public static final Interpolator A0Q = new AccelerateInterpolator();
    public static final Interpolator A0R = new DecelerateInterpolator();
    public Context A01;
    public Context A02;
    public View A03;
    public C14801Hc A04;
    public InterfaceC15061Ik A05;
    public C1IC A06;
    public C14951Hz A07;
    public ActionBarContainer A08;
    public ActionBarContextView A09;
    public ActionBarOverlayLayout A0A;
    public C1J7 A0B;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public Activity A0K;
    public ArrayList A0L = AnonymousClass000.A0R();
    public ArrayList A0C = AnonymousClass000.A0R();
    public int A00 = 0;
    public boolean A0D = true;
    public boolean A0M = true;
    public final AnonymousClass087 A0N = new IDxLAdapterShape0S0100000_1(this, 3);
    public final AnonymousClass087 A0O = new IDxLAdapterShape0S0100000_1(this, 4);
    public final AnonymousClass088 A0P = new AnonymousClass088() { // from class: X.1Im
        @Override // X.AnonymousClass088
        public final void A49(View view) {
            ((View) C1HZ.this.A08.getParent()).invalidate();
        }
    };

    public static void A01(C1HZ c1hz, boolean z) {
        View view;
        View view2;
        View view3;
        boolean z2 = c1hz.A0F;
        boolean z3 = true;
        if (!c1hz.A0J && z2) {
            z3 = false;
        }
        boolean z4 = c1hz.A0M;
        if (!z3) {
            if (z4) {
                c1hz.A0M = false;
                C14951Hz c14951Hz = c1hz.A07;
                if (c14951Hz != null) {
                    c14951Hz.A00();
                }
                if (c1hz.A00 != 0 || (!c1hz.A0I && !z)) {
                    c1hz.A0N.A47(null);
                    return;
                }
                c1hz.A08.setAlpha(1.0f);
                c1hz.A08.setTransitioning(true);
                C14951Hz c14951Hz2 = new C14951Hz();
                float f = -c1hz.A08.getHeight();
                if (z) {
                    c1hz.A08.getLocationInWindow(new int[]{0, 0});
                    f -= r1[1];
                }
                AnonymousClass086 A01 = C009507v.A01(c1hz.A08);
                A01.A02(f);
                A01.A05(c1hz.A0P);
                boolean z5 = c14951Hz2.A03;
                if (!z5) {
                    c14951Hz2.A04.add(A01);
                }
                if (c1hz.A0D && (view = c1hz.A03) != null) {
                    AnonymousClass086 A012 = C009507v.A01(view);
                    A012.A02(f);
                    z5 = c14951Hz2.A03;
                    if (!z5) {
                        c14951Hz2.A04.add(A012);
                    }
                }
                Interpolator interpolator = A0Q;
                if (!z5) {
                    c14951Hz2.A01 = interpolator;
                    c14951Hz2.A00 = 250L;
                }
                AnonymousClass087 anonymousClass087 = c1hz.A0N;
                if (!z5) {
                    c14951Hz2.A02 = anonymousClass087;
                }
                c1hz.A07 = c14951Hz2;
                c14951Hz2.A01();
                return;
            }
            return;
        }
        if (z4) {
            return;
        }
        c1hz.A0M = true;
        C14951Hz c14951Hz3 = c1hz.A07;
        if (c14951Hz3 != null) {
            c14951Hz3.A00();
        }
        c1hz.A08.setVisibility(0);
        if (c1hz.A00 == 0 && (c1hz.A0I || z)) {
            c1hz.A08.setTranslationY(RecyclerView.DECELERATION_RATE);
            float f2 = -c1hz.A08.getHeight();
            if (z) {
                c1hz.A08.getLocationInWindow(new int[]{0, 0});
                f2 -= r1[1];
            }
            c1hz.A08.setTranslationY(f2);
            C14951Hz c14951Hz4 = new C14951Hz();
            AnonymousClass086 A013 = C009507v.A01(c1hz.A08);
            A013.A02(RecyclerView.DECELERATION_RATE);
            A013.A05(c1hz.A0P);
            boolean z6 = c14951Hz4.A03;
            if (!z6) {
                c14951Hz4.A04.add(A013);
            }
            if (c1hz.A0D && (view3 = c1hz.A03) != null) {
                view3.setTranslationY(f2);
                AnonymousClass086 A014 = C009507v.A01(view3);
                A014.A02(RecyclerView.DECELERATION_RATE);
                z6 = c14951Hz4.A03;
                if (!z6) {
                    c14951Hz4.A04.add(A014);
                }
            }
            Interpolator interpolator2 = A0R;
            if (!z6) {
                c14951Hz4.A01 = interpolator2;
                c14951Hz4.A00 = 250L;
            }
            AnonymousClass087 anonymousClass0872 = c1hz.A0O;
            if (!z6) {
                c14951Hz4.A02 = anonymousClass0872;
            }
            c1hz.A07 = c14951Hz4;
            c14951Hz4.A01();
        } else {
            c1hz.A08.setAlpha(1.0f);
            c1hz.A08.setTranslationY(RecyclerView.DECELERATION_RATE);
            if (c1hz.A0D && (view2 = c1hz.A03) != null) {
                view2.setTranslationY(RecyclerView.DECELERATION_RATE);
            }
            c1hz.A0O.A47(null);
        }
        ActionBarOverlayLayout actionBarOverlayLayout = c1hz.A0A;
        if (actionBarOverlayLayout != null) {
            actionBarOverlayLayout.requestApplyInsets();
        }
    }

    public final void A03(boolean z) {
        boolean z2;
        AnonymousClass086 A01;
        AnonymousClass086 A012;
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
        C1J7 c1j7 = this.A0B;
        if (!isLaidOut) {
            if (z) {
                ((C14791Hb) c1j7).A09.setVisibility(4);
                this.A09.setVisibility(0);
                return;
            } else {
                ((C14791Hb) c1j7).A09.setVisibility(0);
                this.A09.setVisibility(8);
                return;
            }
        }
        if (z) {
            C14791Hb c14791Hb = (C14791Hb) c1j7;
            A012 = C009507v.A01(c14791Hb.A09);
            A012.A01(RecyclerView.DECELERATION_RATE);
            A012.A03(100L);
            A012.A04(new IDxLAdapterShape0S0111000_1(c14791Hb, 4));
            ActionBarContextView actionBarContextView = this.A09;
            AnonymousClass086 anonymousClass086 = ((AbstractC14811Hd) actionBarContextView).A02;
            if (anonymousClass086 != null) {
                anonymousClass086.A00();
            }
            if (actionBarContextView.getVisibility() != 0) {
                actionBarContextView.setAlpha(RecyclerView.DECELERATION_RATE);
            }
            A01 = C009507v.A01(actionBarContextView);
            A01.A01(1.0f);
            A01.A03(200L);
            C1IZ c1iz = ((AbstractC14811Hd) actionBarContextView).A06;
            c1iz.A02.A02 = A01;
            c1iz.A00 = 0;
            A01.A04(c1iz);
        } else {
            C14791Hb c14791Hb2 = (C14791Hb) c1j7;
            A01 = C009507v.A01(c14791Hb2.A09);
            A01.A01(1.0f);
            A01.A03(200L);
            A01.A04(new IDxLAdapterShape0S0111000_1(c14791Hb2, 0));
            ActionBarContextView actionBarContextView2 = this.A09;
            AnonymousClass086 anonymousClass0862 = ((AbstractC14811Hd) actionBarContextView2).A02;
            if (anonymousClass0862 != null) {
                anonymousClass0862.A00();
            }
            A012 = C009507v.A01(actionBarContextView2);
            A012.A01(RecyclerView.DECELERATION_RATE);
            A012.A03(100L);
            C1IZ c1iz2 = ((AbstractC14811Hd) actionBarContextView2).A06;
            c1iz2.A02.A02 = A012;
            c1iz2.A00 = 8;
            A012.A04(c1iz2);
        }
        C14951Hz c14951Hz = new C14951Hz();
        ArrayList arrayList = c14951Hz.A04;
        arrayList.add(A012);
        View view = (View) A012.A00.get();
        long duration = view != null ? view.animate().getDuration() : 0L;
        View view2 = (View) A01.A00.get();
        if (view2 != null) {
            view2.animate().setStartDelay(duration);
        }
        arrayList.add(A01);
        c14951Hz.A01();
    }

    public C1HZ(Activity activity, boolean z) {
        this.A0K = activity;
        View decorView = activity.getWindow().getDecorView();
        A00(decorView);
        if (z) {
            return;
        }
        this.A03 = decorView.findViewById(R.id.content);
    }

    private void A00(View view) {
        String str;
        String A0f;
        C1J7 wrapper;
        String A02;
        ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) view.findViewById(com.oculus.assistant.R.id.decor_content_parent);
        this.A0A = actionBarOverlayLayout;
        if (actionBarOverlayLayout != null) {
            actionBarOverlayLayout.setActionBarVisibilityCallback(this);
        }
        KeyEvent.Callback findViewById = view.findViewById(com.oculus.assistant.R.id.action_bar);
        if (findViewById instanceof C1J7) {
            wrapper = (C1J7) findViewById;
        } else {
            if (!(findViewById instanceof Toolbar)) {
                str = "Can't make a decor toolbar out of ";
                A0f = findViewById != null ? C0S9.A0f(findViewById) : "null";
                A02 = AnonymousClass002.A02(str, A0f);
                throw AnonymousClass000.A0A(A02);
            }
            wrapper = ((Toolbar) findViewById).getWrapper();
        }
        this.A0B = wrapper;
        this.A09 = (ActionBarContextView) view.findViewById(com.oculus.assistant.R.id.action_context_bar);
        ActionBarContainer actionBarContainer = (ActionBarContainer) view.findViewById(com.oculus.assistant.R.id.action_bar_container);
        this.A08 = actionBarContainer;
        C1J7 c1j7 = this.A0B;
        if (c1j7 == null || this.A09 == null || actionBarContainer == null) {
            str = C0S9.A0f(this);
            A0f = " can only be used with a compatible window decor layout";
            A02 = AnonymousClass002.A02(str, A0f);
            throw AnonymousClass000.A0A(A02);
        }
        C14791Hb c14791Hb = (C14791Hb) c1j7;
        Context context = c14791Hb.A09.getContext();
        this.A01 = context;
        if ((c14791Hb.A01 & 4) != 0) {
            this.A0E = true;
        }
        context.getApplicationInfo();
        context.getResources().getBoolean(com.oculus.assistant.R.bool.abc_action_bar_embed_tabs);
        this.A08.setTabContainer(null);
        ((C14791Hb) this.A0B).A09.setCollapsible(false);
        this.A0A.A05 = false;
        TypedArray obtainStyledAttributes = this.A01.obtainStyledAttributes(null, C14561Ga.A00, com.oculus.assistant.R.attr.actionBarStyle, 0);
        if (obtainStyledAttributes.getBoolean(14, false)) {
            ActionBarOverlayLayout actionBarOverlayLayout2 = this.A0A;
            if (!actionBarOverlayLayout2.A06) {
                A02 = "Action bar must be in overlay mode (Window.FEATURE_OVERLAY_ACTION_BAR) to enable hide on content scroll";
                throw AnonymousClass000.A0A(A02);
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

    public C1HZ(Dialog dialog) {
        A00(dialog.getWindow().getDecorView());
    }
}

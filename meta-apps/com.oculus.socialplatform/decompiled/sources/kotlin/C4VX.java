package kotlin;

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
import androidx.annotation.RestrictTo;
import androidx.appcompat.app.ActionBar;
import androidx.appcompat.app.WindowDecorActionBar;
import androidx.appcompat.widget.ActionBarContainer;
import androidx.appcompat.widget.ActionBarContextView;
import androidx.appcompat.widget.ActionBarOverlayLayout;
import androidx.appcompat.widget.Toolbar;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4VX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4VX extends C4VL implements C4XU {
    public static final Interpolator A0Q = new AccelerateInterpolator();
    public static final Interpolator A0R = new DecelerateInterpolator();
    public Context A01;
    public Context A02;
    public View A03;
    public C4VV A04;
    public C4X3 A05;
    public C4W8 A06;
    public C16854Vo A07;
    public ActionBarContainer A08;
    public ActionBarContextView A09;
    public ActionBarOverlayLayout A0A;
    public C4XA A0B;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public Activity A0K;
    public ArrayList<WindowDecorActionBar.TabImpl> A0L = AnonymousClass001.A0m();
    public ArrayList<ActionBar.OnMenuVisibilityListener> A0C = AnonymousClass001.A0m();
    public int A00 = 0;
    public boolean A0D = true;
    public boolean A0M = true;
    public final InterfaceC00960Ap A0N = new C0w8() { // from class: X.4W1
        @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
        public final void A5q(View view) {
            View view2;
            C4VX c4vx = C4VX.this;
            if (c4vx.A0D && (view2 = c4vx.A03) != null) {
                view2.setTranslationY(Utils.MEMORY_PRESSURE_0);
                c4vx.A08.setTranslationY(Utils.MEMORY_PRESSURE_0);
            }
            c4vx.A08.setVisibility(8);
            c4vx.A08.setTransitioning(false);
            c4vx.A07 = null;
            C4X3 c4x3 = c4vx.A05;
            if (c4x3 != null) {
                c4x3.A6A(c4vx.A06);
                c4vx.A06 = null;
                c4vx.A05 = null;
            }
            ActionBarOverlayLayout actionBarOverlayLayout = c4vx.A0A;
            if (actionBarOverlayLayout != null) {
                actionBarOverlayLayout.requestApplyInsets();
            }
        }
    };
    public final InterfaceC00960Ap A0O = new C0w8() { // from class: X.4Wy
        @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
        public final void A5q(View view) {
            C4VX c4vx = C4VX.this;
            c4vx.A07 = null;
            c4vx.A08.requestLayout();
        }
    };
    public final InterfaceC00970Aq A0P = new InterfaceC00970Aq() { // from class: X.4X2
        @Override // kotlin.InterfaceC00970Aq
        public final void A5s(View view) {
            ((View) C4VX.this.A08.getParent()).invalidate();
        }
    };

    public static void A01(C4VX c4vx, boolean z) {
        View view;
        View view2;
        View view3;
        boolean z2 = c4vx.A0F;
        boolean z3 = true;
        if (!c4vx.A0J && z2) {
            z3 = false;
        }
        boolean z4 = c4vx.A0M;
        if (!z3) {
            if (z4) {
                c4vx.A0M = false;
                C16854Vo c16854Vo = c4vx.A07;
                if (c16854Vo != null) {
                    c16854Vo.A00();
                }
                if (c4vx.A00 != 0 || (!c4vx.A0I && !z)) {
                    c4vx.A0N.A5q(null);
                    return;
                }
                c4vx.A08.setAlpha(1.0f);
                c4vx.A08.setTransitioning(true);
                C16854Vo c16854Vo2 = new C16854Vo();
                float f = -c4vx.A08.getHeight();
                if (z) {
                    c4vx.A08.getLocationInWindow(new int[]{0, 0});
                    f -= r1[1];
                }
                C00950Ao A02 = C00890Ai.A02(c4vx.A08);
                A02.A02(f);
                A02.A05(c4vx.A0P);
                boolean z5 = c16854Vo2.A03;
                if (!z5) {
                    c16854Vo2.A04.add(A02);
                }
                if (c4vx.A0D && (view = c4vx.A03) != null) {
                    C00950Ao A022 = C00890Ai.A02(view);
                    A022.A02(f);
                    z5 = c16854Vo2.A03;
                    if (!z5) {
                        c16854Vo2.A04.add(A022);
                    }
                }
                Interpolator interpolator = A0Q;
                if (!z5) {
                    c16854Vo2.A01 = interpolator;
                    c16854Vo2.A00 = 250L;
                }
                InterfaceC00960Ap interfaceC00960Ap = c4vx.A0N;
                if (!z5) {
                    c16854Vo2.A02 = interfaceC00960Ap;
                }
                c4vx.A07 = c16854Vo2;
                c16854Vo2.A01();
                return;
            }
            return;
        }
        if (z4) {
            return;
        }
        c4vx.A0M = true;
        C16854Vo c16854Vo3 = c4vx.A07;
        if (c16854Vo3 != null) {
            c16854Vo3.A00();
        }
        c4vx.A08.setVisibility(0);
        if (c4vx.A00 == 0 && (c4vx.A0I || z)) {
            c4vx.A08.setTranslationY(Utils.MEMORY_PRESSURE_0);
            float f2 = -c4vx.A08.getHeight();
            if (z) {
                c4vx.A08.getLocationInWindow(new int[]{0, 0});
                f2 -= r1[1];
            }
            c4vx.A08.setTranslationY(f2);
            C16854Vo c16854Vo4 = new C16854Vo();
            C00950Ao A023 = C00890Ai.A02(c4vx.A08);
            A023.A02(Utils.MEMORY_PRESSURE_0);
            A023.A05(c4vx.A0P);
            boolean z6 = c16854Vo4.A03;
            if (!z6) {
                c16854Vo4.A04.add(A023);
            }
            if (c4vx.A0D && (view3 = c4vx.A03) != null) {
                view3.setTranslationY(f2);
                C00950Ao A024 = C00890Ai.A02(view3);
                A024.A02(Utils.MEMORY_PRESSURE_0);
                z6 = c16854Vo4.A03;
                if (!z6) {
                    c16854Vo4.A04.add(A024);
                }
            }
            Interpolator interpolator2 = A0R;
            if (!z6) {
                c16854Vo4.A01 = interpolator2;
                c16854Vo4.A00 = 250L;
            }
            InterfaceC00960Ap interfaceC00960Ap2 = c4vx.A0O;
            if (!z6) {
                c16854Vo4.A02 = interfaceC00960Ap2;
            }
            c4vx.A07 = c16854Vo4;
            c16854Vo4.A01();
        } else {
            c4vx.A08.setAlpha(1.0f);
            c4vx.A08.setTranslationY(Utils.MEMORY_PRESSURE_0);
            if (c4vx.A0D && (view2 = c4vx.A03) != null) {
                view2.setTranslationY(Utils.MEMORY_PRESSURE_0);
            }
            c4vx.A0O.A5q(null);
        }
        ActionBarOverlayLayout actionBarOverlayLayout = c4vx.A0A;
        if (actionBarOverlayLayout != null) {
            actionBarOverlayLayout.requestApplyInsets();
        }
    }

    public final void A04(boolean z) {
        boolean z2;
        C00950Ao A02;
        C00950Ao A022;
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
        final int i = 0;
        C4XA c4xa = this.A0B;
        if (!isLaidOut) {
            if (z) {
                ((C4Va) c4xa).A09.setVisibility(4);
                this.A09.setVisibility(0);
                return;
            } else {
                ((C4Va) c4xa).A09.setVisibility(0);
                this.A09.setVisibility(8);
                return;
            }
        }
        if (z) {
            final int i2 = 4;
            final C4Va c4Va = (C4Va) c4xa;
            A022 = C00890Ai.A02(c4Va.A09);
            A022.A01(Utils.MEMORY_PRESSURE_0);
            A022.A03(100L);
            A022.A04(new C0w8() { // from class: X.4Wv
                public boolean A00 = false;

                @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
                public final void A5p(View view) {
                    this.A00 = true;
                }

                @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
                public final void A5q(View view) {
                    if (this.A00) {
                        return;
                    }
                    C4Va.this.A09.setVisibility(i2);
                }

                @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
                public final void A5r(View view) {
                    C4Va.this.A09.setVisibility(0);
                }
            });
            ActionBarContextView actionBarContextView = this.A09;
            C00950Ao c00950Ao = ((AbstractC16754Vc) actionBarContextView).A02;
            if (c00950Ao != null) {
                c00950Ao.A00();
            }
            if (actionBarContextView.getVisibility() != 0) {
                actionBarContextView.setAlpha(Utils.MEMORY_PRESSURE_0);
            }
            A02 = C00890Ai.A02(actionBarContextView);
            A02.A01(1.0f);
            A02.A03(200L);
            C17104Ww c17104Ww = ((AbstractC16754Vc) actionBarContextView).A06;
            c17104Ww.A02.A02 = A02;
            c17104Ww.A00 = 0;
            A02.A04(c17104Ww);
        } else {
            final C4Va c4Va2 = (C4Va) c4xa;
            A02 = C00890Ai.A02(c4Va2.A09);
            A02.A01(1.0f);
            A02.A03(200L);
            A02.A04(new C0w8() { // from class: X.4Wv
                public boolean A00 = false;

                @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
                public final void A5p(View view) {
                    this.A00 = true;
                }

                @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
                public final void A5q(View view) {
                    if (this.A00) {
                        return;
                    }
                    C4Va.this.A09.setVisibility(i);
                }

                @Override // kotlin.C0w8, kotlin.InterfaceC00960Ap
                public final void A5r(View view) {
                    C4Va.this.A09.setVisibility(0);
                }
            });
            ActionBarContextView actionBarContextView2 = this.A09;
            C00950Ao c00950Ao2 = ((AbstractC16754Vc) actionBarContextView2).A02;
            if (c00950Ao2 != null) {
                c00950Ao2.A00();
            }
            A022 = C00890Ai.A02(actionBarContextView2);
            A022.A01(Utils.MEMORY_PRESSURE_0);
            A022.A03(100L);
            C17104Ww c17104Ww2 = ((AbstractC16754Vc) actionBarContextView2).A06;
            c17104Ww2.A02.A02 = A022;
            c17104Ww2.A00 = 8;
            A022.A04(c17104Ww2);
        }
        C16854Vo c16854Vo = new C16854Vo();
        ArrayList<C00950Ao> arrayList = c16854Vo.A04;
        arrayList.add(A022);
        View view = A022.A00.get();
        long duration = view != null ? view.animate().getDuration() : 0L;
        View view2 = A02.A00.get();
        if (view2 != null) {
            view2.animate().setStartDelay(duration);
        }
        arrayList.add(A02);
        c16854Vo.A01();
    }

    public C4VX(Activity activity, boolean z) {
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
        String A0T;
        C4XA wrapper;
        ActionBarOverlayLayout actionBarOverlayLayout = (ActionBarOverlayLayout) view.findViewById(com.oculus.socialplatform.R.id.decor_content_parent);
        this.A0A = actionBarOverlayLayout;
        if (actionBarOverlayLayout != null) {
            actionBarOverlayLayout.setActionBarVisibilityCallback(this);
        }
        KeyEvent.Callback findViewById = view.findViewById(com.oculus.socialplatform.R.id.action_bar);
        if (findViewById instanceof C4XA) {
            wrapper = (C4XA) findViewById;
        } else {
            if (!(findViewById instanceof Toolbar)) {
                str = "Can't make a decor toolbar out of ";
                A0T = findViewById != null ? AnonymousClass001.A0T(findViewById) : "null";
                throw C1Gc.A0m(str, A0T);
            }
            wrapper = ((Toolbar) findViewById).getWrapper();
        }
        this.A0B = wrapper;
        this.A09 = (ActionBarContextView) view.findViewById(com.oculus.socialplatform.R.id.action_context_bar);
        ActionBarContainer actionBarContainer = (ActionBarContainer) view.findViewById(com.oculus.socialplatform.R.id.action_bar_container);
        this.A08 = actionBarContainer;
        C4XA c4xa = this.A0B;
        if (c4xa == null || this.A09 == null || actionBarContainer == null) {
            str = AnonymousClass001.A0T(this);
            A0T = " can only be used with a compatible window decor layout";
            throw C1Gc.A0m(str, A0T);
        }
        C4Va c4Va = (C4Va) c4xa;
        Context context = c4Va.A09.getContext();
        this.A01 = context;
        if ((c4Va.A01 & 4) != 0) {
            this.A0E = true;
        }
        context.getApplicationInfo();
        context.getResources().getBoolean(com.oculus.socialplatform.R.bool.abc_action_bar_embed_tabs);
        this.A08.setTabContainer(null);
        ((C4Va) this.A0B).A09.setCollapsible(false);
        this.A0A.A05 = false;
        TypedArray obtainStyledAttributes = this.A01.obtainStyledAttributes(null, C49M.A00, com.oculus.socialplatform.R.attr.actionBarStyle, 0);
        if (obtainStyledAttributes.getBoolean(14, false)) {
            ActionBarOverlayLayout actionBarOverlayLayout2 = this.A0A;
            if (!actionBarOverlayLayout2.A06) {
                throw AnonymousClass001.A0N("Action bar must be in overlay mode (Window.FEATURE_OVERLAY_ACTION_BAR) to enable hide on content scroll");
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

    public C4VX(Dialog dialog) {
        A00(dialog.getWindow().getDecorView());
    }
}

package X;

import android.view.MotionEvent;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

/* renamed from: X.27O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C27O extends C29M {
    public Set<? extends C27M> A00;
    public boolean A01;
    public boolean A02;
    public final C27P A03;

    public C27O(C1H9 c1h9) {
        super(c1h9);
        this.A02 = true;
        this.A03 = new C27P(new C14540ks(this, 11));
    }

    public static final C27K A00(MotionEvent motionEvent, C27M c27m, int i, boolean z) {
        return new C27K(c27m, motionEvent.getX(i), motionEvent.getY(i), motionEvent.getAxisValue(10, i), motionEvent.getAxisValue(9, i), motionEvent.getEventTime(), motionEvent.getDownTime(), z);
    }

    private final boolean A01(MotionEvent motionEvent) {
        List listSingletonList;
        boolean z;
        C27K c27kA01;
        C27K c27k;
        C27P c27p = this.A03;
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 8) {
            listSingletonList = ((actionMasked == 10 || ((c27k = c27p.A02) != null && c27p.A00 - c27k.A05 > 10 && motionEvent.getEventTime() - c27k.A05 > 50)) && (c27kA01 = C27P.A01(c27p)) != null) ? Collections.singletonList(c27kA01) : C12890hc.A00;
        } else {
            float axisValue = motionEvent.getAxisValue(10, 0);
            float axisValue2 = motionEvent.getAxisValue(9, 0);
            float fAbs = Math.abs(axisValue);
            C27M c27m = (fAbs >= 0.15f || Math.abs(axisValue2) >= 0.15f) ? fAbs > Math.abs(axisValue2) ? axisValue > 0.0f ? C27M.A07 : C27M.A06 : axisValue2 > 0.0f ? C27M.A08 : C27M.A05 : null;
            C27K c27kA00 = c27m != null ? A00(motionEvent, c27m, 0, true) : null;
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            if (c27m != null || c27p.A02 == null) {
                C27M c27m2 = c27kA00 != null ? c27kA00.A06 : null;
                C27K c27k2 = c27p.A02;
                if (c27m2 != (c27k2 != null ? c27k2.A06 : null)) {
                    C27K c27kA012 = C27P.A01(c27p);
                    if (c27kA012 != null) {
                        arrayListA0t.add(c27kA012);
                    }
                    if (c27kA00 != null) {
                        arrayListA0t.add(c27kA00);
                    }
                }
            } else {
                C27K c27kA013 = C27P.A01(c27p);
                if (c27kA013 != null) {
                    arrayListA0t.add(c27kA013);
                }
                arrayListA0t.add(A00(motionEvent, C27M.A03, 0, true));
            }
            c27p.A02 = c27kA00;
            listSingletonList = arrayListA0t;
            if (c27kA00 != null) {
                C27R c27r = c27p.A03;
                c27r.A01 = c27kA00;
                c27r.A00 = 3;
                listSingletonList = arrayListA0t;
                if (!c27r.A02) {
                    c27r.A02 = true;
                    c27r.A03.postFrameCallback(c27r.A04);
                    listSingletonList = arrayListA0t;
                }
            }
        }
        c27p.A00 = motionEvent.getEventTime();
        Iterator it = listSingletonList.iterator();
        while (true) {
            while (it.hasNext()) {
                z = A03(motionEvent, (C27K) it.next()) || z;
            }
            return z;
        }
    }

    private final boolean A02(MotionEvent motionEvent) {
        C27K c27kA00;
        C27K c27kA002;
        C27P c27p = this.A03;
        int actionMasked = motionEvent.getActionMasked();
        if (actionMasked != 0) {
            c27kA00 = null;
            if (actionMasked == 1 || actionMasked == 3) {
                C27K c27k = c27p.A01;
                c27kA002 = A00(motionEvent, (c27k == null || c27k.A04 != motionEvent.getDownTime()) ? C27P.A00(motionEvent) : c27k.A06, 0, false);
                c27p.A01 = null;
            } else if (actionMasked == 5) {
                c27kA002 = A00(motionEvent, C27P.A00(motionEvent), motionEvent.getActionIndex(), true);
            } else if (actionMasked == 6) {
                c27kA002 = A00(motionEvent, C27P.A00(motionEvent), motionEvent.getActionIndex(), false);
            }
            c27kA00 = c27kA002;
        } else {
            c27kA00 = A00(motionEvent, C27P.A00(motionEvent), 0, true);
            c27p.A01 = c27kA00;
        }
        c27p.A00 = motionEvent.getEventTime();
        return c27kA00 != null && A03(motionEvent, c27kA00);
    }

    private final boolean A03(MotionEvent motionEvent, C27K c27k) {
        Set<? extends C27M> set = this.A00;
        if (set != null && !set.contains(c27k.A06)) {
            return false;
        }
        C27U.A02.A00(this, c27k);
        if (!this.A01 || this.A00 == null) {
            return false;
        }
        if (c27k.A07) {
            C27T.A01(motionEvent, this);
            return true;
        }
        C27T.A00(motionEvent, this);
        return true;
    }

    @Override // X.C29M, android.view.View
    public final boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        if (this.A02) {
            return A01(motionEvent) || super.dispatchGenericMotionEvent(motionEvent);
        }
        if (motionEvent.getActionMasked() == 10) {
            MotionEvent motionEventObtain = MotionEvent.obtain(motionEvent);
            C12060fs.A0O(motionEventObtain);
            A01(motionEventObtain);
            motionEventObtain.recycle();
        }
        return super.dispatchGenericMotionEvent(motionEvent);
    }

    @Override // android.view.ViewGroup, android.view.View
    public final boolean dispatchTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        return this.A02 ? A02(motionEvent) || super.dispatchTouchEvent(motionEvent) : super.dispatchTouchEvent(motionEvent);
    }

    public final Set<C27M> getFilter$arvr_libraries_react_panellib_Components_PanelButtonInput_PanelButtonInput() {
        return this.A00;
    }

    public final boolean getPreventCapture$arvr_libraries_react_panellib_Components_PanelButtonInput_PanelButtonInput() {
        return this.A01;
    }

    public final boolean getProcessOnCapture$arvr_libraries_react_panellib_Components_PanelButtonInput_PanelButtonInput() {
        return this.A02;
    }

    @Override // android.view.View
    public final boolean onGenericMotionEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        return !this.A02 ? A01(motionEvent) || super.onGenericMotionEvent(motionEvent) : super.onGenericMotionEvent(motionEvent);
    }

    @Override // X.C29M, android.view.View
    public final boolean onTouchEvent(MotionEvent motionEvent) {
        C12060fs.A0P(motionEvent, 0);
        return !this.A02 ? A02(motionEvent) || super.onTouchEvent(motionEvent) : super.onTouchEvent(motionEvent);
    }

    public final void setFilter$arvr_libraries_react_panellib_Components_PanelButtonInput_PanelButtonInput(Set<? extends C27M> set) {
        this.A00 = set;
    }

    public final void setPreventCapture$arvr_libraries_react_panellib_Components_PanelButtonInput_PanelButtonInput(boolean z) {
        this.A01 = z;
    }

    public final void setProcessOnCapture$arvr_libraries_react_panellib_Components_PanelButtonInput_PanelButtonInput(boolean z) {
        if (this.A02 != z) {
            this.A02 = z;
            C27P c27p = this.A03;
            c27p.A00 = 0L;
            c27p.A01 = null;
            c27p.A02 = null;
            C27R c27r = c27p.A03;
            if (c27r.A02) {
                c27r.A03.removeFrameCallback(c27r.A04);
                c27r.A01 = null;
                c27r.A02 = false;
                c27r.A00 = 0;
            }
        }
    }
}

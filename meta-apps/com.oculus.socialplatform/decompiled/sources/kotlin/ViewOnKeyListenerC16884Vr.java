package kotlin;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Rect;
import android.os.Handler;
import android.view.KeyEvent;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.FrameLayout;
import android.widget.HeaderViewListAdapter;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.PopupWindow;
import android.widget.TextView;
import androidx.annotation.AttrRes;
import androidx.annotation.NonNull;
import androidx.annotation.StyleRes;
import com.oculus.socialplatform.R;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.4Vr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnKeyListenerC16884Vr extends AbstractC16844Vm implements C4Ug, PopupWindow.OnDismissListener, View.OnKeyListener {
    public ViewTreeObserver A00;
    public boolean A01;
    public int A03;
    public int A05;
    public int A06;
    public View A07;
    public View A08;
    public PopupWindow.OnDismissListener A09;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public C4XD A0E;
    public final Handler A0F;
    public final int A0H;
    public final int A0I;
    public final Context A0J;
    public final int A0N;
    public final boolean A0P;
    public final List<C4UZ> A0L = AnonymousClass001.A0m();
    public final List<C4X8> A0M = AnonymousClass001.A0m();
    public final ViewTreeObserver.OnGlobalLayoutListener A0G = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.4WB
        @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
        public final void onGlobalLayout() {
            ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr = ViewOnKeyListenerC16884Vr.this;
            if (viewOnKeyListenerC16884Vr.A5O()) {
                List<C4X8> list = viewOnKeyListenerC16884Vr.A0M;
                if (list.size() <= 0 || ((C4X8) AnonymousClass002.A04(list)).A02.A0D) {
                    return;
                }
                View view = viewOnKeyListenerC16884Vr.A08;
                if (view == null || !view.isShown()) {
                    viewOnKeyListenerC16884Vr.dismiss();
                    return;
                }
                Iterator<C4X8> it = list.iterator();
                while (it.hasNext()) {
                    it.next().A02.A9F();
                }
            }
        }
    };
    public final View.OnAttachStateChangeListener A0O = new View.OnAttachStateChangeListener() { // from class: X.4Wj
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewAttachedToWindow(View view) {
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(View view) {
            ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr = ViewOnKeyListenerC16884Vr.this;
            ViewTreeObserver viewTreeObserver = viewOnKeyListenerC16884Vr.A00;
            if (viewTreeObserver != null) {
                if (!viewTreeObserver.isAlive()) {
                    viewOnKeyListenerC16884Vr.A00 = view.getViewTreeObserver();
                }
                viewOnKeyListenerC16884Vr.A00.removeGlobalOnLayoutListener(viewOnKeyListenerC16884Vr.A0G);
            }
            view.removeOnAttachStateChangeListener(this);
        }
    };
    public final C4X5 A0K = new C4WO(this);
    public int A04 = 0;
    public int A02 = 0;
    public boolean A0A = false;

    @Override // kotlin.C4Ug
    public final boolean A2g() {
        return false;
    }

    public static void A01(@NonNull ViewOnKeyListenerC16884Vr viewOnKeyListenerC16884Vr, C4UZ c4uz) {
        C4X8 c4x8;
        View view;
        C16914Vx c16914Vx;
        int i;
        int firstVisiblePosition;
        Context context = viewOnKeyListenerC16884Vr.A0J;
        LayoutInflater from = LayoutInflater.from(context);
        C16914Vx c16914Vx2 = new C16914Vx(from, c4uz, R.layout.abc_cascading_menu_item_layout, viewOnKeyListenerC16884Vr.A0P);
        if (!viewOnKeyListenerC16884Vr.A5O() && viewOnKeyListenerC16884Vr.A0A) {
            c16914Vx2.A01 = true;
        } else if (viewOnKeyListenerC16884Vr.A5O()) {
            int size = c4uz.size();
            boolean z = false;
            int i2 = 0;
            while (true) {
                if (i2 >= size) {
                    break;
                }
                MenuItem item = c4uz.getItem(i2);
                if (item.isVisible() && item.getIcon() != null) {
                    z = true;
                    break;
                }
                i2++;
            }
            c16914Vx2.A01 = z;
        }
        int A00 = AbstractC16844Vm.A00(context, c16914Vx2, viewOnKeyListenerC16884Vr.A0N);
        C4Vw c4Vw = new C4Vw(context, viewOnKeyListenerC16884Vr.A0H, viewOnKeyListenerC16884Vr.A0I);
        c4Vw.A00 = viewOnKeyListenerC16884Vr.A0K;
        c4Vw.A07 = viewOnKeyListenerC16884Vr;
        PopupWindow popupWindow = c4Vw.A09;
        popupWindow.setOnDismissListener(viewOnKeyListenerC16884Vr);
        c4Vw.A06 = viewOnKeyListenerC16884Vr.A07;
        ((C4Vs) c4Vw).A00 = viewOnKeyListenerC16884Vr.A02;
        c4Vw.A0D = true;
        popupWindow.setFocusable(true);
        popupWindow.setInputMethodMode(2);
        c4Vw.A8U(c16914Vx2);
        c4Vw.A00(A00);
        ((C4Vs) c4Vw).A00 = viewOnKeyListenerC16884Vr.A02;
        List<C4X8> list = viewOnKeyListenerC16884Vr.A0M;
        if (list.size() > 0) {
            c4x8 = list.get(C1Gf.A06(list, 1));
            C4UZ c4uz2 = c4x8.A01;
            int size2 = c4uz2.size();
            int i3 = 0;
            while (true) {
                if (i3 >= size2) {
                    break;
                }
                MenuItem item2 = c4uz2.getItem(i3);
                if (item2.hasSubMenu() && c4uz == item2.getSubMenu()) {
                    C49E c49e = c4x8.A02.A0A;
                    ListAdapter adapter = c49e.getAdapter();
                    int i4 = 0;
                    if (adapter instanceof HeaderViewListAdapter) {
                        HeaderViewListAdapter headerViewListAdapter = (HeaderViewListAdapter) adapter;
                        i = headerViewListAdapter.getHeadersCount();
                        c16914Vx = (C16914Vx) headerViewListAdapter.getWrappedAdapter();
                    } else {
                        c16914Vx = (C16914Vx) adapter;
                        i = 0;
                    }
                    int count = c16914Vx.getCount();
                    while (true) {
                        if (i4 >= count) {
                            break;
                        }
                        if (item2 != c16914Vx.getItem(i4)) {
                            i4++;
                        } else if (i4 != -1 && (firstVisiblePosition = (i4 + i) - c49e.getFirstVisiblePosition()) >= 0 && firstVisiblePosition < c49e.getChildCount()) {
                            view = c49e.getChildAt(firstVisiblePosition);
                        }
                    }
                } else {
                    i3++;
                }
            }
        } else {
            c4x8 = null;
        }
        view = null;
        if (view != null) {
            c4Vw.A01();
            popupWindow.setEnterTransition(null);
            C49E c49e2 = list.get(C1Gf.A06(list, 1)).A02.A0A;
            int[] iArr = new int[2];
            c49e2.getLocationOnScreen(iArr);
            Rect A0B = C1Ge.A0B();
            viewOnKeyListenerC16884Vr.A08.getWindowVisibleDisplayFrame(A0B);
            int i5 = (viewOnKeyListenerC16884Vr.A03 != 1 ? iArr[0] - A00 >= 0 : (iArr[0] + c49e2.getWidth()) + A00 > A0B.right) ? 0 : 1;
            viewOnKeyListenerC16884Vr.A03 = i5;
            c4Vw.A06 = view;
            if ((viewOnKeyListenerC16884Vr.A02 & 5) == 5) {
                if (i5 == 0) {
                    A00 = view.getWidth();
                    A00 = -A00;
                }
                c4Vw.A01 = A00;
                c4Vw.A0F = true;
                c4Vw.A0E = true;
                c4Vw.A98(0);
            } else {
                if (i5 != 0) {
                    A00 = view.getWidth();
                    c4Vw.A01 = A00;
                    c4Vw.A0F = true;
                    c4Vw.A0E = true;
                    c4Vw.A98(0);
                }
                A00 = -A00;
                c4Vw.A01 = A00;
                c4Vw.A0F = true;
                c4Vw.A0E = true;
                c4Vw.A98(0);
            }
        } else {
            if (viewOnKeyListenerC16884Vr.A0B) {
                c4Vw.A01 = viewOnKeyListenerC16884Vr.A05;
            }
            if (viewOnKeyListenerC16884Vr.A0C) {
                c4Vw.A98(viewOnKeyListenerC16884Vr.A06);
            }
            Rect rect = ((AbstractC16844Vm) viewOnKeyListenerC16884Vr).A00;
            c4Vw.A05 = rect != null ? new Rect(rect) : null;
        }
        list.add(new C4X8(c4uz, c4Vw, viewOnKeyListenerC16884Vr.A03));
        c4Vw.A9F();
        C49E c49e3 = c4Vw.A0A;
        c49e3.setOnKeyListener(viewOnKeyListenerC16884Vr);
        if (c4x8 == null && viewOnKeyListenerC16884Vr.A0D && c4uz.A05 != null) {
            FrameLayout frameLayout = (FrameLayout) from.inflate(R.layout.abc_popup_menu_header_item_layout, (ViewGroup) c49e3, false);
            TextView textView = (TextView) frameLayout.findViewById(android.R.id.title);
            frameLayout.setEnabled(false);
            textView.setText(c4uz.A05);
            c49e3.addHeaderView(frameLayout, null, false);
            c4Vw.A9F();
        }
    }

    @Override // kotlin.C4Uk
    public final ListView A3g() {
        List<C4X8> list = this.A0M;
        if (list.isEmpty()) {
            return null;
        }
        return list.get(C1Gd.A08(list)).A02.A0A;
    }

    @Override // kotlin.C4Uk
    public final boolean A5O() {
        List<C4X8> list = this.A0M;
        return list.size() > 0 && list.get(0).A02.A09.isShowing();
    }

    @Override // kotlin.C4Ug
    public final void A5w(C4UZ c4uz, boolean z) {
        List<C4X8> list = this.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (c4uz == list.get(i).A01) {
                if (i >= 0) {
                    int i2 = i + 1;
                    if (i2 < list.size()) {
                        list.get(i2).A01.A0D(false);
                    }
                    C4X8 remove = list.remove(i);
                    remove.A01.A0C(this);
                    if (this.A01) {
                        PopupWindow popupWindow = remove.A02.A09;
                        popupWindow.setExitTransition(null);
                        popupWindow.setAnimationStyle(0);
                    }
                    remove.A02.dismiss();
                    int size2 = list.size();
                    if (size2 > 0) {
                        this.A03 = list.get(size2 - 1).A00;
                    } else {
                        this.A03 = this.A07.getLayoutDirection() == 1 ? 0 : 1;
                        if (size2 == 0) {
                            dismiss();
                            C4XD c4xd = this.A0E;
                            if (c4xd != null) {
                                c4xd.A5w(c4uz, true);
                            }
                            ViewTreeObserver viewTreeObserver = this.A00;
                            if (viewTreeObserver != null) {
                                if (viewTreeObserver.isAlive()) {
                                    this.A00.removeGlobalOnLayoutListener(this.A0G);
                                }
                                this.A00 = null;
                            }
                            this.A08.removeOnAttachStateChangeListener(this.A0O);
                            this.A09.onDismiss();
                            return;
                        }
                    }
                    if (z) {
                        list.get(0).A01.A0D(false);
                        return;
                    }
                    return;
                }
                return;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001e, code lost:
    
        return true;
     */
    @Override // kotlin.C4Ug
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A7A(kotlin.C4Ub r5) {
        /*
            r4 = this;
            java.util.List<X.4X8> r0 = r4.A0M
            java.util.Iterator r3 = r0.iterator()
        L6:
            boolean r0 = r3.hasNext()
            r2 = 1
            if (r0 == 0) goto L1f
            java.lang.Object r1 = r3.next()
            X.4X8 r1 = (kotlin.C4X8) r1
            X.4UZ r0 = r1.A01
            if (r5 != r0) goto L6
            X.4Vw r0 = r1.A02
            X.49E r0 = r0.A0A
            r0.requestFocus()
        L1e:
            return r2
        L1f:
            boolean r0 = r5.hasVisibleItems()
            if (r0 == 0) goto L41
            android.content.Context r0 = r4.A0J
            r5.A08(r0, r4)
            boolean r0 = r4.A5O()
            if (r0 == 0) goto L3b
            A01(r4, r5)
        L33:
            X.4XD r0 = r4.A0E
            if (r0 == 0) goto L1e
            r0.A6X(r5)
            return r2
        L3b:
            java.util.List<X.4UZ> r0 = r4.A0L
            r0.add(r5)
            goto L33
        L41:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ViewOnKeyListenerC16884Vr.A7A(X.4Ub):boolean");
    }

    @Override // kotlin.C4Ug
    public final void A8X(C4XD c4xd) {
        this.A0E = c4xd;
    }

    @Override // kotlin.C4Ug
    public final void A9n(boolean z) {
        Iterator<C4X8> it = this.A0M.iterator();
        while (it.hasNext()) {
            ListAdapter adapter = it.next().A02.A0A.getAdapter();
            if (adapter instanceof HeaderViewListAdapter) {
                adapter = ((HeaderViewListAdapter) adapter).getWrappedAdapter();
            }
            ((C16914Vx) adapter).notifyDataSetChanged();
        }
    }

    @Override // kotlin.C4Uk
    public final void dismiss() {
        List<C4X8> list = this.A0M;
        int size = list.size();
        if (size <= 0) {
            return;
        }
        C4X8[] c4x8Arr = (C4X8[]) list.toArray(new C4X8[size]);
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C4X8 c4x8 = c4x8Arr[size];
            if (c4x8.A02.A09.isShowing()) {
                c4x8.A02.dismiss();
            }
        }
    }

    @Override // android.widget.PopupWindow.OnDismissListener
    public final void onDismiss() {
        List<C4X8> list = this.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C4X8 c4x8 = list.get(i);
            if (!c4x8.A02.A09.isShowing()) {
                c4x8.A01.A0D(false);
                return;
            }
        }
    }

    public ViewOnKeyListenerC16884Vr(@NonNull Context context, @NonNull View view, @AttrRes int i, @StyleRes int i2, boolean z) {
        this.A0J = context;
        this.A07 = view;
        this.A0H = i;
        this.A0I = i2;
        this.A0P = z;
        this.A03 = view.getLayoutDirection() == 1 ? 0 : 1;
        Resources resources = context.getResources();
        this.A0N = Math.max(resources.getDisplayMetrics().widthPixels >> 1, resources.getDimensionPixelSize(R.dimen.abc_config_prefDialogWidth));
        this.A0F = new Handler();
    }

    @Override // kotlin.C4Uk
    public final void A9F() {
        if (A5O()) {
            return;
        }
        List<C4UZ> list = this.A0L;
        Iterator<C4UZ> it = list.iterator();
        while (it.hasNext()) {
            A01(this, it.next());
        }
        list.clear();
        View view = this.A07;
        this.A08 = view;
        if (view != null) {
            boolean A1X = AnonymousClass001.A1X(this.A00);
            ViewTreeObserver viewTreeObserver = view.getViewTreeObserver();
            this.A00 = viewTreeObserver;
            if (A1X) {
                viewTreeObserver.addOnGlobalLayoutListener(this.A0G);
            }
            this.A08.addOnAttachStateChangeListener(this.A0O);
        }
    }

    @Override // android.view.View.OnKeyListener
    public final boolean onKey(View view, int i, KeyEvent keyEvent) {
        if (keyEvent.getAction() != 1 || i != 82) {
            return false;
        }
        dismiss();
        return true;
    }
}

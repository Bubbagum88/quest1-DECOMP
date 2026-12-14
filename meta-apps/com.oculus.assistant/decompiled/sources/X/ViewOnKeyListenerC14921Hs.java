package X;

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
import com.facebook.redex.IDxLListenerShape10S0100000_1;
import com.oculus.assistant.R;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1Hs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnKeyListenerC14921Hs extends C1Hq implements C1HC, PopupWindow.OnDismissListener, View.OnKeyListener {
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
    public C1J0 A0E;
    public final Handler A0F;
    public final int A0H;
    public final int A0I;
    public final Context A0J;
    public final int A0N;
    public final boolean A0P;
    public final List A0L = AnonymousClass000.A0R();
    public final List A0M = AnonymousClass000.A0R();
    public final ViewTreeObserver.OnGlobalLayoutListener A0G = new IDxLListenerShape10S0100000_1(this, 0);
    public final View.OnAttachStateChangeListener A0O = new View.OnAttachStateChangeListener() { // from class: X.1IQ
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewAttachedToWindow(View view) {
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(View view) {
            ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs = ViewOnKeyListenerC14921Hs.this;
            ViewTreeObserver viewTreeObserver = viewOnKeyListenerC14921Hs.A00;
            if (viewTreeObserver != null) {
                if (!viewTreeObserver.isAlive()) {
                    viewOnKeyListenerC14921Hs.A00 = view.getViewTreeObserver();
                }
                viewOnKeyListenerC14921Hs.A00.removeGlobalOnLayoutListener(viewOnKeyListenerC14921Hs.A0G);
            }
            view.removeOnAttachStateChangeListener(this);
        }
    };
    public final C1HN A0K = new C1IF(this);
    public int A04 = 0;
    public int A02 = 0;
    public boolean A0A = false;

    @Override // X.C1HC
    public final boolean A23() {
        return false;
    }

    public static void A01(ViewOnKeyListenerC14921Hs viewOnKeyListenerC14921Hs, C1H8 c1h8) {
        C15131Ir c15131Ir;
        View view;
        C1HH c1hh;
        int i;
        int firstVisiblePosition;
        Context context = viewOnKeyListenerC14921Hs.A0J;
        LayoutInflater from = LayoutInflater.from(context);
        C1HH c1hh2 = new C1HH(from, c1h8, R.layout.abc_cascading_menu_item_layout, viewOnKeyListenerC14921Hs.A0P);
        if (!viewOnKeyListenerC14921Hs.A3p() && viewOnKeyListenerC14921Hs.A0A) {
            c1hh2.A01 = true;
        } else if (viewOnKeyListenerC14921Hs.A3p()) {
            int size = c1h8.size();
            boolean z = false;
            int i2 = 0;
            while (true) {
                if (i2 >= size) {
                    break;
                }
                MenuItem item = c1h8.getItem(i2);
                if (item.isVisible() && item.getIcon() != null) {
                    z = true;
                    break;
                }
                i2++;
            }
            c1hh2.A01 = z;
        }
        int A00 = C1Hq.A00(context, c1hh2, viewOnKeyListenerC14921Hs.A0N);
        C1HL c1hl = new C1HL(context, viewOnKeyListenerC14921Hs.A0H, viewOnKeyListenerC14921Hs.A0I);
        c1hl.A00 = viewOnKeyListenerC14921Hs.A0K;
        c1hl.A07 = viewOnKeyListenerC14921Hs;
        PopupWindow popupWindow = c1hl.A09;
        popupWindow.setOnDismissListener(viewOnKeyListenerC14921Hs);
        c1hl.A06 = viewOnKeyListenerC14921Hs.A07;
        ((C14941Hu) c1hl).A00 = viewOnKeyListenerC14921Hs.A02;
        c1hl.A0D = true;
        popupWindow.setFocusable(true);
        popupWindow.setInputMethodMode(2);
        c1hl.A5x(c1hh2);
        c1hl.A00(A00);
        ((C14941Hu) c1hl).A00 = viewOnKeyListenerC14921Hs.A02;
        List list = viewOnKeyListenerC14921Hs.A0M;
        if (list.size() > 0) {
            c15131Ir = (C15131Ir) list.get(list.size() - 1);
            C1H8 c1h82 = c15131Ir.A01;
            int size2 = c1h82.size();
            int i3 = 0;
            while (true) {
                if (i3 >= size2) {
                    break;
                }
                MenuItem item2 = c1h82.getItem(i3);
                if (item2.hasSubMenu() && c1h8 == item2.getSubMenu()) {
                    C1HJ c1hj = c15131Ir.A02.A0A;
                    ListAdapter adapter = c1hj.getAdapter();
                    int i4 = 0;
                    if (adapter instanceof HeaderViewListAdapter) {
                        HeaderViewListAdapter headerViewListAdapter = (HeaderViewListAdapter) adapter;
                        i = headerViewListAdapter.getHeadersCount();
                        c1hh = (C1HH) headerViewListAdapter.getWrappedAdapter();
                    } else {
                        c1hh = (C1HH) adapter;
                        i = 0;
                    }
                    int count = c1hh.getCount();
                    while (true) {
                        if (i4 >= count) {
                            break;
                        }
                        if (item2 != c1hh.getItem(i4)) {
                            i4++;
                        } else if (i4 != -1 && (firstVisiblePosition = (i4 + i) - c1hj.getFirstVisiblePosition()) >= 0 && firstVisiblePosition < c1hj.getChildCount()) {
                            view = c1hj.getChildAt(firstVisiblePosition);
                        }
                    }
                } else {
                    i3++;
                }
            }
        } else {
            c15131Ir = null;
        }
        view = null;
        if (view != null) {
            popupWindow.setTouchModal(false);
            popupWindow.setEnterTransition(null);
            C1HJ c1hj2 = ((C15131Ir) list.get(list.size() - 1)).A02.A0A;
            int[] iArr = new int[2];
            c1hj2.getLocationOnScreen(iArr);
            Rect A08 = C0SA.A08();
            viewOnKeyListenerC14921Hs.A08.getWindowVisibleDisplayFrame(A08);
            int i5 = (viewOnKeyListenerC14921Hs.A03 != 1 ? iArr[0] - A00 >= 0 : (iArr[0] + c1hj2.getWidth()) + A00 > A08.right) ? 0 : 1;
            viewOnKeyListenerC14921Hs.A03 = i5;
            c1hl.A06 = view;
            if ((viewOnKeyListenerC14921Hs.A02 & 5) == 5) {
                if (i5 == 0) {
                    A00 = view.getWidth();
                    A00 = -A00;
                }
                c1hl.A01 = A00;
                c1hl.A0F = true;
                c1hl.A0E = true;
                c1hl.A6F(0);
            } else {
                if (i5 != 0) {
                    A00 = view.getWidth();
                    c1hl.A01 = A00;
                    c1hl.A0F = true;
                    c1hl.A0E = true;
                    c1hl.A6F(0);
                }
                A00 = -A00;
                c1hl.A01 = A00;
                c1hl.A0F = true;
                c1hl.A0E = true;
                c1hl.A6F(0);
            }
        } else {
            if (viewOnKeyListenerC14921Hs.A0B) {
                c1hl.A01 = viewOnKeyListenerC14921Hs.A05;
            }
            if (viewOnKeyListenerC14921Hs.A0C) {
                c1hl.A6F(viewOnKeyListenerC14921Hs.A06);
            }
            Rect rect = ((C1Hq) viewOnKeyListenerC14921Hs).A00;
            c1hl.A05 = rect != null ? new Rect(rect) : null;
        }
        list.add(new C15131Ir(c1h8, c1hl, viewOnKeyListenerC14921Hs.A03));
        c1hl.A6J();
        C1HJ c1hj3 = c1hl.A0A;
        c1hj3.setOnKeyListener(viewOnKeyListenerC14921Hs);
        if (c15131Ir == null && viewOnKeyListenerC14921Hs.A0D && c1h8.A05 != null) {
            FrameLayout frameLayout = (FrameLayout) from.inflate(R.layout.abc_popup_menu_header_item_layout, (ViewGroup) c1hj3, false);
            TextView textView = (TextView) frameLayout.findViewById(android.R.id.title);
            frameLayout.setEnabled(false);
            textView.setText(c1h8.A05);
            c1hj3.addHeaderView(frameLayout, null, false);
            c1hl.A6J();
        }
    }

    @Override // X.InterfaceC15151Iu
    public final ListView A2l() {
        List list = this.A0M;
        if (list.isEmpty()) {
            return null;
        }
        return ((C15131Ir) list.get(list.size() - 1)).A02.A0A;
    }

    @Override // X.InterfaceC15151Iu
    public final boolean A3p() {
        List list = this.A0M;
        return list.size() > 0 && ((C15131Ir) list.get(0)).A02.A09.isShowing();
    }

    @Override // X.C1HC
    public final void A4F(C1H8 c1h8, boolean z) {
        List list = this.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (c1h8 == ((C15131Ir) list.get(i)).A01) {
                if (i >= 0) {
                    int i2 = i + 1;
                    if (i2 < list.size()) {
                        ((C15131Ir) list.get(i2)).A01.A0E(false);
                    }
                    C15131Ir c15131Ir = (C15131Ir) list.remove(i);
                    c15131Ir.A01.A0D(this);
                    if (this.A01) {
                        PopupWindow popupWindow = c15131Ir.A02.A09;
                        popupWindow.setExitTransition(null);
                        popupWindow.setAnimationStyle(0);
                    }
                    c15131Ir.A02.dismiss();
                    int size2 = list.size();
                    if (size2 > 0) {
                        this.A03 = ((C15131Ir) list.get(size2 - 1)).A00;
                    } else {
                        this.A03 = this.A07.getLayoutDirection() == 1 ? 0 : 1;
                        if (size2 == 0) {
                            dismiss();
                            C1J0 c1j0 = this.A0E;
                            if (c1j0 != null) {
                                c1j0.A4F(c1h8, true);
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
                        ((C15131Ir) list.get(0)).A01.A0E(false);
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
    @Override // X.C1HC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A4t(X.C1HA r5) {
        /*
            r4 = this;
            java.util.List r0 = r4.A0M
            java.util.Iterator r3 = r0.iterator()
        L6:
            boolean r0 = r3.hasNext()
            r2 = 1
            if (r0 == 0) goto L1f
            java.lang.Object r1 = r3.next()
            X.1Ir r1 = (X.C15131Ir) r1
            X.1H8 r0 = r1.A01
            if (r5 != r0) goto L6
            X.1HL r0 = r1.A02
            X.1HJ r0 = r0.A0A
            r0.requestFocus()
        L1e:
            return r2
        L1f:
            boolean r0 = r5.hasVisibleItems()
            if (r0 == 0) goto L41
            android.content.Context r0 = r4.A0J
            r5.A09(r0, r4)
            boolean r0 = r4.A3p()
            if (r0 == 0) goto L3b
            A01(r4, r5)
        L33:
            X.1J0 r0 = r4.A0E
            if (r0 == 0) goto L1e
            r0.A4h(r5)
            return r2
        L3b:
            java.util.List r0 = r4.A0L
            r0.add(r5)
            goto L33
        L41:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ViewOnKeyListenerC14921Hs.A4t(X.1HA):boolean");
    }

    @Override // X.C1HC
    public final void A5z(C1J0 c1j0) {
        this.A0E = c1j0;
    }

    @Override // X.C1HC
    public final void A6e(boolean z) {
        Iterator it = this.A0M.iterator();
        while (it.hasNext()) {
            ListAdapter adapter = ((C15131Ir) it.next()).A02.A0A.getAdapter();
            if (adapter instanceof HeaderViewListAdapter) {
                adapter = ((HeaderViewListAdapter) adapter).getWrappedAdapter();
            }
            ((C1HH) adapter).notifyDataSetChanged();
        }
    }

    @Override // X.InterfaceC15151Iu
    public final void dismiss() {
        List list = this.A0M;
        int size = list.size();
        if (size <= 0) {
            return;
        }
        C15131Ir[] c15131IrArr = (C15131Ir[]) list.toArray(new C15131Ir[size]);
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C15131Ir c15131Ir = c15131IrArr[size];
            if (c15131Ir.A02.A09.isShowing()) {
                c15131Ir.A02.dismiss();
            }
        }
    }

    @Override // android.widget.PopupWindow.OnDismissListener
    public final void onDismiss() {
        List list = this.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C15131Ir c15131Ir = (C15131Ir) list.get(i);
            if (!c15131Ir.A02.A09.isShowing()) {
                c15131Ir.A01.A0E(false);
                return;
            }
        }
    }

    public ViewOnKeyListenerC14921Hs(Context context, View view, int i, int i2, boolean z) {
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

    @Override // X.InterfaceC15151Iu
    public final void A6J() {
        if (A3p()) {
            return;
        }
        List list = this.A0L;
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A01(this, (C1H8) it.next());
        }
        list.clear();
        View view = this.A07;
        this.A08 = view;
        if (view != null) {
            boolean A0m = AnonymousClass000.A0m(this.A00);
            ViewTreeObserver viewTreeObserver = view.getViewTreeObserver();
            this.A00 = viewTreeObserver;
            if (A0m) {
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

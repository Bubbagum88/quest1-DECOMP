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
import com.oculus.fitnesstracker.R;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0pS, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnKeyListenerC09760pS extends AbstractC09630pC implements InterfaceC10030pt, PopupWindow.OnDismissListener, View.OnKeyListener {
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
    public InterfaceC10450qb A0E;
    public final Handler A0F;
    public final int A0H;
    public final int A0I;
    public final Context A0J;
    public final int A0N;
    public final boolean A0P;
    public final List A0L = AnonymousClass000.A0i();
    public final List A0M = AnonymousClass000.A0i();
    public final ViewTreeObserver.OnGlobalLayoutListener A0G = new IDxLListenerShape10S0100000_1(this, 0);
    public final View.OnAttachStateChangeListener A0O = new View.OnAttachStateChangeListener() { // from class: X.0pu
        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewAttachedToWindow(View view) {
        }

        @Override // android.view.View.OnAttachStateChangeListener
        public final void onViewDetachedFromWindow(View view) {
            ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS = ViewOnKeyListenerC09760pS.this;
            ViewTreeObserver viewTreeObserver = viewOnKeyListenerC09760pS.A00;
            if (viewTreeObserver != null) {
                if (!viewTreeObserver.isAlive()) {
                    viewOnKeyListenerC09760pS.A00 = view.getViewTreeObserver();
                }
                viewOnKeyListenerC09760pS.A00.removeGlobalOnLayoutListener(viewOnKeyListenerC09760pS.A0G);
            }
            view.removeOnAttachStateChangeListener(this);
        }
    };
    public final InterfaceC10380qU A0K = new C09990pp(this);
    public int A04 = 0;
    public int A02 = 0;
    public boolean A0A = false;

    @Override // X.InterfaceC10030pt
    public final boolean A2V() {
        return false;
    }

    public static void A01(ViewOnKeyListenerC09760pS viewOnKeyListenerC09760pS, C09460on c09460on) {
        C10320qO c10320qO;
        View view;
        C09480op c09480op;
        int i;
        int firstVisiblePosition;
        Context context = viewOnKeyListenerC09760pS.A0J;
        LayoutInflater from = LayoutInflater.from(context);
        C09480op c09480op2 = new C09480op(from, c09460on, R.layout.abc_cascading_menu_item_layout, viewOnKeyListenerC09760pS.A0P);
        if (!viewOnKeyListenerC09760pS.A4m() && viewOnKeyListenerC09760pS.A0A) {
            c09480op2.A01 = true;
        } else if (viewOnKeyListenerC09760pS.A4m()) {
            int size = c09460on.size();
            boolean z = false;
            int i2 = 0;
            while (true) {
                if (i2 >= size) {
                    break;
                }
                MenuItem item = c09460on.getItem(i2);
                if (item.isVisible() && item.getIcon() != null) {
                    z = true;
                    break;
                }
                i2++;
            }
            c09480op2.A01 = z;
        }
        int A00 = AbstractC09630pC.A00(context, c09480op2, viewOnKeyListenerC09760pS.A0N);
        C09810pX c09810pX = new C09810pX(context, viewOnKeyListenerC09760pS.A0H, viewOnKeyListenerC09760pS.A0I);
        c09810pX.A00 = viewOnKeyListenerC09760pS.A0K;
        c09810pX.A07 = viewOnKeyListenerC09760pS;
        PopupWindow popupWindow = c09810pX.A09;
        popupWindow.setOnDismissListener(viewOnKeyListenerC09760pS);
        c09810pX.A06 = viewOnKeyListenerC09760pS.A07;
        ((C09770pT) c09810pX).A00 = viewOnKeyListenerC09760pS.A02;
        c09810pX.A0D = true;
        popupWindow.setFocusable(true);
        popupWindow.setInputMethodMode(2);
        c09810pX.A7M(c09480op2);
        c09810pX.A00(A00);
        ((C09770pT) c09810pX).A00 = viewOnKeyListenerC09760pS.A02;
        List list = viewOnKeyListenerC09760pS.A0M;
        if (list.size() > 0) {
            c10320qO = (C10320qO) list.get(list.size() - 1);
            C09460on c09460on2 = c10320qO.A01;
            int size2 = c09460on2.size();
            int i3 = 0;
            while (true) {
                if (i3 >= size2) {
                    break;
                }
                MenuItem item2 = c09460on2.getItem(i3);
                if (item2.hasSubMenu() && c09460on == item2.getSubMenu()) {
                    C08600nH c08600nH = c10320qO.A02.A0A;
                    ListAdapter adapter = c08600nH.getAdapter();
                    int i4 = 0;
                    if (adapter instanceof HeaderViewListAdapter) {
                        HeaderViewListAdapter headerViewListAdapter = (HeaderViewListAdapter) adapter;
                        i = headerViewListAdapter.getHeadersCount();
                        c09480op = (C09480op) headerViewListAdapter.getWrappedAdapter();
                    } else {
                        c09480op = (C09480op) adapter;
                        i = 0;
                    }
                    int count = c09480op.getCount();
                    while (true) {
                        if (i4 >= count) {
                            break;
                        }
                        if (item2 != c09480op.getItem(i4)) {
                            i4++;
                        } else if (i4 != -1 && (firstVisiblePosition = (i4 + i) - c08600nH.getFirstVisiblePosition()) >= 0 && firstVisiblePosition < c08600nH.getChildCount()) {
                            view = c08600nH.getChildAt(firstVisiblePosition);
                        }
                    }
                } else {
                    i3++;
                }
            }
        } else {
            c10320qO = null;
        }
        view = null;
        if (view != null) {
            c09810pX.A01();
            popupWindow.setEnterTransition(null);
            C08600nH c08600nH2 = ((C10320qO) list.get(list.size() - 1)).A02.A0A;
            int[] iArr = new int[2];
            c08600nH2.getLocationOnScreen(iArr);
            Rect A04 = AnonymousClass001.A04();
            viewOnKeyListenerC09760pS.A08.getWindowVisibleDisplayFrame(A04);
            int i5 = (viewOnKeyListenerC09760pS.A03 != 1 ? iArr[0] - A00 >= 0 : (iArr[0] + c08600nH2.getWidth()) + A00 > A04.right) ? 0 : 1;
            viewOnKeyListenerC09760pS.A03 = i5;
            c09810pX.A06 = view;
            if ((viewOnKeyListenerC09760pS.A02 & 5) == 5) {
                if (i5 == 0) {
                    A00 = view.getWidth();
                    A00 = -A00;
                }
                c09810pX.A01 = A00;
                c09810pX.A0F = true;
                c09810pX.A0E = true;
                c09810pX.A7w(0);
            } else {
                if (i5 != 0) {
                    A00 = view.getWidth();
                    c09810pX.A01 = A00;
                    c09810pX.A0F = true;
                    c09810pX.A0E = true;
                    c09810pX.A7w(0);
                }
                A00 = -A00;
                c09810pX.A01 = A00;
                c09810pX.A0F = true;
                c09810pX.A0E = true;
                c09810pX.A7w(0);
            }
        } else {
            if (viewOnKeyListenerC09760pS.A0B) {
                c09810pX.A01 = viewOnKeyListenerC09760pS.A05;
            }
            if (viewOnKeyListenerC09760pS.A0C) {
                c09810pX.A7w(viewOnKeyListenerC09760pS.A06);
            }
            Rect rect = ((AbstractC09630pC) viewOnKeyListenerC09760pS).A00;
            c09810pX.A05 = rect != null ? new Rect(rect) : null;
        }
        list.add(new C10320qO(c09460on, c09810pX, viewOnKeyListenerC09760pS.A03));
        c09810pX.A80();
        C08600nH c08600nH3 = c09810pX.A0A;
        c08600nH3.setOnKeyListener(viewOnKeyListenerC09760pS);
        if (c10320qO == null && viewOnKeyListenerC09760pS.A0D && c09460on.A05 != null) {
            FrameLayout frameLayout = (FrameLayout) from.inflate(R.layout.abc_popup_menu_header_item_layout, (ViewGroup) c08600nH3, false);
            TextView textView = (TextView) frameLayout.findViewById(android.R.id.title);
            frameLayout.setEnabled(false);
            textView.setText(c09460on.A05);
            c08600nH3.addHeaderView(frameLayout, null, false);
            c09810pX.A80();
        }
    }

    @Override // X.InterfaceC08650nM
    public final ListView A3F() {
        List list = this.A0M;
        if (list.isEmpty()) {
            return null;
        }
        return ((C10320qO) list.get(C06920gn.A0B(list))).A02.A0A;
    }

    @Override // X.InterfaceC08650nM
    public final boolean A4m() {
        List list = this.A0M;
        return list.size() > 0 && ((C10320qO) list.get(0)).A02.A09.isShowing();
    }

    @Override // X.InterfaceC10030pt
    public final void A5L(C09460on c09460on, boolean z) {
        List list = this.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            if (c09460on == ((C10320qO) list.get(i)).A01) {
                if (i >= 0) {
                    int i2 = i + 1;
                    if (i2 < list.size()) {
                        ((C10320qO) list.get(i2)).A01.A0D(false);
                    }
                    C10320qO c10320qO = (C10320qO) list.remove(i);
                    c10320qO.A01.A0C(this);
                    if (this.A01) {
                        PopupWindow popupWindow = c10320qO.A02.A09;
                        popupWindow.setExitTransition(null);
                        popupWindow.setAnimationStyle(0);
                    }
                    c10320qO.A02.dismiss();
                    int size2 = list.size();
                    if (size2 > 0) {
                        this.A03 = ((C10320qO) list.get(size2 - 1)).A00;
                    } else {
                        this.A03 = this.A07.getLayoutDirection() == 1 ? 0 : 1;
                        if (size2 == 0) {
                            dismiss();
                            InterfaceC10450qb interfaceC10450qb = this.A0E;
                            if (interfaceC10450qb != null) {
                                interfaceC10450qb.A5L(c09460on, true);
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
                        ((C10320qO) list.get(0)).A01.A0D(false);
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
    @Override // X.InterfaceC10030pt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean A6L(X.SubMenuC09470oo r5) {
        /*
            r4 = this;
            java.util.List r0 = r4.A0M
            java.util.Iterator r3 = r0.iterator()
        L6:
            boolean r0 = r3.hasNext()
            r2 = 1
            if (r0 == 0) goto L1f
            java.lang.Object r1 = r3.next()
            X.0qO r1 = (X.C10320qO) r1
            X.0on r0 = r1.A01
            if (r5 != r0) goto L6
            X.0pX r0 = r1.A02
            X.0nH r0 = r0.A0A
            r0.requestFocus()
        L1e:
            return r2
        L1f:
            boolean r0 = r5.hasVisibleItems()
            if (r0 == 0) goto L41
            android.content.Context r0 = r4.A0J
            r5.A08(r0, r4)
            boolean r0 = r4.A4m()
            if (r0 == 0) goto L3b
            A01(r4, r5)
        L33:
            X.0qb r0 = r4.A0E
            if (r0 == 0) goto L1e
            r0.A5o(r5)
            return r2
        L3b:
            java.util.List r0 = r4.A0L
            r0.add(r5)
            goto L33
        L41:
            r2 = 0
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ViewOnKeyListenerC09760pS.A6L(X.0oo):boolean");
    }

    @Override // X.InterfaceC10030pt
    public final void A7P(InterfaceC10450qb interfaceC10450qb) {
        this.A0E = interfaceC10450qb;
    }

    @Override // X.InterfaceC10030pt
    public final void A8G(boolean z) {
        Iterator it = this.A0M.iterator();
        while (it.hasNext()) {
            ListAdapter adapter = ((C10320qO) it.next()).A02.A0A.getAdapter();
            if (adapter instanceof HeaderViewListAdapter) {
                adapter = ((HeaderViewListAdapter) adapter).getWrappedAdapter();
            }
            ((C09480op) adapter).notifyDataSetChanged();
        }
    }

    @Override // X.InterfaceC08650nM
    public final void dismiss() {
        List list = this.A0M;
        int size = list.size();
        if (size <= 0) {
            return;
        }
        C10320qO[] c10320qOArr = (C10320qO[]) list.toArray(new C10320qO[size]);
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C10320qO c10320qO = c10320qOArr[size];
            if (c10320qO.A02.A09.isShowing()) {
                c10320qO.A02.dismiss();
            }
        }
    }

    @Override // android.widget.PopupWindow.OnDismissListener
    public final void onDismiss() {
        List list = this.A0M;
        int size = list.size();
        for (int i = 0; i < size; i++) {
            C10320qO c10320qO = (C10320qO) list.get(i);
            if (!c10320qO.A02.A09.isShowing()) {
                c10320qO.A01.A0D(false);
                return;
            }
        }
    }

    public ViewOnKeyListenerC09760pS(Context context, View view, int i, int i2, boolean z) {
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

    @Override // X.InterfaceC08650nM
    public final void A80() {
        if (A4m()) {
            return;
        }
        List list = this.A0L;
        Iterator it = list.iterator();
        while (it.hasNext()) {
            A01(this, (C09460on) it.next());
        }
        list.clear();
        View view = this.A07;
        this.A08 = view;
        if (view != null) {
            boolean A1U = AnonymousClass000.A1U(this.A00);
            ViewTreeObserver viewTreeObserver = view.getViewTreeObserver();
            this.A00 = viewTreeObserver;
            if (A1U) {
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

package X;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.PopupWindow;
import com.facebook.redex.IDxLListenerShape10S0100000_1;
import com.oculus.fitnesstracker.R;

/* renamed from: X.0pU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09780pU extends C09770pT implements InterfaceC09940pk {
    public ListAdapter A00;
    public int A01;
    public CharSequence A02;
    public final Rect A03;
    public final /* synthetic */ C09670pI A04;

    /* JADX WARN: Removed duplicated region for block: B:15:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0064  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() {
        /*
            r9 = this;
            android.widget.PopupWindow r2 = r9.A09
            android.graphics.drawable.Drawable r0 = r2.getBackground()
            r3 = 0
            X.0pI r5 = r9.A04
            android.graphics.Rect r7 = r5.A05
            if (r0 == 0) goto L78
            r0.getPadding(r7)
            int r1 = r5.getLayoutDirection()
            r0 = 1
            if (r1 != r0) goto L74
            int r3 = r7.right
        L19:
            int r8 = r5.getPaddingLeft()
            int r4 = r5.getPaddingRight()
            int r6 = r5.getWidth()
            int r1 = r5.A00
            r0 = -2
            if (r1 != r0) goto L69
            android.widget.ListAdapter r1 = r9.A00
            android.widget.SpinnerAdapter r1 = (android.widget.SpinnerAdapter) r1
            android.graphics.drawable.Drawable r0 = r2.getBackground()
            int r2 = r5.A00(r0, r1)
            android.content.Context r0 = r5.getContext()
            android.util.DisplayMetrics r0 = X.AnonymousClass001.A06(r0)
            int r1 = r0.widthPixels
            int r0 = r7.left
            int r1 = r1 - r0
            int r0 = r7.right
            int r1 = r1 - r0
            if (r2 <= r1) goto L49
            r2 = r1
        L49:
            int r0 = r6 - r8
            int r0 = X.C06920gn.A03(r0, r4, r2)
        L4f:
            r9.A00(r0)
        L52:
            int r1 = r5.getLayoutDirection()
            r0 = 1
            if (r1 != r0) goto L64
            int r6 = r6 - r4
            int r0 = r9.A03
            int r6 = r6 - r0
            int r0 = r9.A01
            int r6 = r6 - r0
        L60:
            int r3 = r3 + r6
            r9.A01 = r3
            return
        L64:
            int r0 = r9.A01
            int r6 = r8 + r0
            goto L60
        L69:
            r0 = -1
            if (r1 != r0) goto L70
            int r0 = r6 - r8
            int r0 = r0 - r4
            goto L4f
        L70:
            r9.A00(r1)
            goto L52
        L74:
            int r0 = r7.left
            int r3 = -r0
            goto L19
        L78:
            r7.right = r3
            r7.left = r3
            goto L19
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09780pU.A01():void");
    }

    @Override // X.InterfaceC09940pk
    public final void A7a(int i) {
        this.A01 = i;
    }

    @Override // X.InterfaceC09940pk
    public final void A7l(CharSequence charSequence) {
        this.A02 = charSequence;
    }

    @Override // X.InterfaceC09940pk
    public final void A81(int i, int i2) {
        ViewTreeObserver viewTreeObserver;
        PopupWindow popupWindow = this.A09;
        boolean isShowing = popupWindow.isShowing();
        A01();
        popupWindow.setInputMethodMode(2);
        A80();
        C08600nH c08600nH = this.A0A;
        c08600nH.setChoiceMode(1);
        c08600nH.setTextDirection(i);
        c08600nH.setTextAlignment(i2);
        C09670pI c09670pI = this.A04;
        int selectedItemPosition = c09670pI.getSelectedItemPosition();
        C08600nH c08600nH2 = this.A0A;
        if (popupWindow.isShowing() && c08600nH2 != null) {
            c08600nH2.A08 = false;
            c08600nH2.setSelection(selectedItemPosition);
            if (c08600nH2.getChoiceMode() != 0) {
                c08600nH2.setItemChecked(selectedItemPosition, true);
            }
        }
        if (isShowing || (viewTreeObserver = c09670pI.getViewTreeObserver()) == null) {
            return;
        }
        final IDxLListenerShape10S0100000_1 iDxLListenerShape10S0100000_1 = new IDxLListenerShape10S0100000_1(this, 3);
        viewTreeObserver.addOnGlobalLayoutListener(iDxLListenerShape10S0100000_1);
        popupWindow.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: X.0q7
            @Override // android.widget.PopupWindow.OnDismissListener
            public final void onDismiss() {
                ViewTreeObserver viewTreeObserver2 = this.A04.getViewTreeObserver();
                if (viewTreeObserver2 != null) {
                    viewTreeObserver2.removeGlobalOnLayoutListener(iDxLListenerShape10S0100000_1);
                }
            }
        });
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C09780pU(Context context, AttributeSet attributeSet, final C09670pI c09670pI) {
        super(context, attributeSet, R.attr.spinnerStyle, 0);
        this.A04 = c09670pI;
        this.A03 = AnonymousClass001.A04();
        this.A06 = c09670pI;
        this.A0D = true;
        this.A09.setFocusable(true);
        this.A07 = new AdapterView.OnItemClickListener() { // from class: X.0pn
            @Override // android.widget.AdapterView.OnItemClickListener
            public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
                C09780pU c09780pU = C09780pU.this;
                C09670pI c09670pI2 = c09780pU.A04;
                c09670pI2.setSelection(i);
                if (c09670pI2.getOnItemClickListener() != null) {
                    c09670pI2.performItemClick(view, i, c09780pU.A00.getItemId(i));
                }
                c09780pU.dismiss();
            }
        };
    }

    @Override // X.InterfaceC09940pk
    public final CharSequence A31() {
        return this.A02;
    }

    @Override // X.C09770pT, X.InterfaceC09940pk
    public final void A7M(ListAdapter listAdapter) {
        super.A7M(listAdapter);
        this.A00 = listAdapter;
    }
}

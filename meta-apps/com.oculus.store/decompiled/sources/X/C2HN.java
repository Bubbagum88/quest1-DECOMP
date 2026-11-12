package X;

import android.content.Context;
import android.database.DataSetObserver;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.PopupWindow;

/* renamed from: X.2HN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HN extends C2HM implements C2JF {
    public int A00;
    public ListAdapter A01;
    public CharSequence A02;
    public final Rect A03;
    public final /* synthetic */ C45542Go A04;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2HN(Context context, AttributeSet attributeSet, final C45542Go c45542Go) {
        super(context, attributeSet);
        this.A04 = c45542Go;
        this.A03 = AnonymousClass000.A0G();
        this.A05 = c45542Go;
        this.A0C = true;
        this.A08.setFocusable(true);
        this.A06 = new AdapterView.OnItemClickListener() { // from class: X.2IV
            @Override // android.widget.AdapterView.OnItemClickListener
            public final void onItemClick(AdapterView<?> adapterView, View view, int i, long j) {
                C2HN c2hn = this.A00;
                C45542Go c45542Go2 = c2hn.A04;
                c45542Go2.setSelection(i);
                if (c45542Go2.getOnItemClickListener() != null) {
                    c45542Go2.performItemClick(view, i, c2hn.A01.getItemId(i));
                }
                c2hn.dismiss();
            }
        };
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:22:0x0073  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01() {
        /*
            r10 = this;
            android.widget.PopupWindow r6 = r10.A08
            android.graphics.drawable.Drawable r0 = r6.getBackground()
            X.2Go r5 = r10.A04
            android.graphics.Rect r7 = r5.A05
            if (r0 == 0) goto L97
            r0.getPadding(r7)
            int r1 = r5.getLayoutDirection()
            r0 = 1
            if (r1 != r0) goto L93
            int r3 = r7.right
        L18:
            int r9 = r5.getPaddingLeft()
            int r4 = r5.getPaddingRight()
            int r8 = r5.getWidth()
            int r2 = r5.A00
            r0 = -2
            if (r2 != r0) goto L78
            android.widget.ListAdapter r1 = r10.A01
            android.widget.SpinnerAdapter r1 = (android.widget.SpinnerAdapter) r1
            android.graphics.drawable.Drawable r0 = r6.getBackground()
            int r2 = r5.A00(r0, r1)
            android.content.Context r0 = r5.getContext()
            android.util.DisplayMetrics r0 = X.AnonymousClass002.A0Y(r0)
            int r1 = r0.widthPixels
            int r0 = r7.left
            int r1 = r1 - r0
            int r0 = r7.right
            int r1 = r1 - r0
            if (r2 <= r1) goto L48
            r2 = r1
        L48:
            int r0 = r8 - r9
            int r1 = X.AnonymousClass000.A02(r0, r4, r2)
        L4e:
            android.graphics.drawable.Drawable r2 = r6.getBackground()
            if (r2 == 0) goto L90
            android.graphics.Rect r0 = r10.A0D
            r2.getPadding(r0)
            int r2 = r0.left
            int r0 = r0.right
            int r2 = r2 + r0
            int r2 = r2 + r1
        L5f:
            r10.A02 = r2
        L61:
            int r1 = r5.getLayoutDirection()
            r0 = 1
            if (r1 != r0) goto L73
            int r8 = r8 - r4
            int r0 = r10.A02
            int r8 = r8 - r0
            int r0 = r10.A00
            int r8 = r8 - r0
        L6f:
            int r3 = r3 + r8
            r10.A00 = r3
            return
        L73:
            int r0 = r10.A00
            int r8 = r9 + r0
            goto L6f
        L78:
            r0 = -1
            if (r2 != r0) goto L7f
            int r1 = r8 - r9
            int r1 = r1 - r4
            goto L4e
        L7f:
            android.graphics.drawable.Drawable r1 = r6.getBackground()
            if (r1 == 0) goto L5f
            android.graphics.Rect r0 = r10.A0D
            r1.getPadding(r0)
            int r1 = r0.left
            int r0 = r0.right
            int r1 = r1 + r0
            int r1 = r1 + r2
        L90:
            r10.A02 = r1
            goto L61
        L93:
            int r0 = r7.left
            int r3 = -r0
            goto L18
        L97:
            r0 = 0
            r7.right = r0
            r7.left = r0
            r3 = 0
            goto L18
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2HN.A01():void");
    }

    @Override // X.C2JF
    public final CharSequence A7Q() {
        return this.A02;
    }

    @Override // X.C2JF
    public final void ALP(ListAdapter listAdapter) {
        DataSetObserver dataSetObserver = super.A04;
        if (dataSetObserver == null) {
            super.A04 = new DataSetObserver() { // from class: X.2LV
                @Override // android.database.DataSetObserver
                public final void onChanged() {
                    C2HM c2hm = this;
                    if (c2hm.A08.isShowing()) {
                        c2hm.A00();
                    }
                }

                @Override // android.database.DataSetObserver
                public final void onInvalidated() {
                    this.dismiss();
                }
            };
        } else {
            ListAdapter listAdapter2 = this.A07;
            if (listAdapter2 != null) {
                listAdapter2.unregisterDataSetObserver(dataSetObserver);
            }
        }
        this.A07 = listAdapter;
        if (listAdapter != null) {
            listAdapter.registerDataSetObserver(super.A04);
        }
        C2G6 c2g6 = this.A09;
        if (c2g6 != null) {
            c2g6.setAdapter(this.A07);
        }
        this.A01 = listAdapter;
    }

    @Override // X.C2JF
    public final void ALm(int i) {
        this.A00 = i;
    }

    @Override // X.C2JF
    public final void AMH(CharSequence charSequence) {
        this.A02 = charSequence;
    }

    @Override // X.C2JF
    public final void AMp(int i, int i2) {
        ViewTreeObserver viewTreeObserver;
        PopupWindow popupWindow = this.A08;
        boolean zIsShowing = popupWindow.isShowing();
        A01();
        popupWindow.setInputMethodMode(2);
        A00();
        C2G6 c2g6 = this.A09;
        c2g6.setChoiceMode(1);
        c2g6.setTextDirection(i);
        c2g6.setTextAlignment(i2);
        C45542Go c45542Go = this.A04;
        int selectedItemPosition = c45542Go.getSelectedItemPosition();
        C2G6 c2g62 = this.A09;
        if (popupWindow.isShowing() && c2g62 != null) {
            c2g62.A07 = false;
            c2g62.setSelection(selectedItemPosition);
            if (c2g62.getChoiceMode() != 0) {
                c2g62.setItemChecked(selectedItemPosition, true);
            }
        }
        if (zIsShowing || (viewTreeObserver = c45542Go.getViewTreeObserver()) == null) {
            return;
        }
        final ViewTreeObserver.OnGlobalLayoutListener onGlobalLayoutListener = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.2JO
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public final void onGlobalLayout() {
                C2HN c2hn = this.A00;
                C45542Go c45542Go2 = c2hn.A04;
                if (!c45542Go2.isAttachedToWindow() || !c45542Go2.getGlobalVisibleRect(c2hn.A03)) {
                    c2hn.dismiss();
                } else {
                    c2hn.A01();
                    c2hn.A00();
                }
            }
        };
        viewTreeObserver.addOnGlobalLayoutListener(onGlobalLayoutListener);
        popupWindow.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: X.2KK
            @Override // android.widget.PopupWindow.OnDismissListener
            public final void onDismiss() {
                ViewTreeObserver viewTreeObserver2 = this.A04.getViewTreeObserver();
                if (viewTreeObserver2 != null) {
                    viewTreeObserver2.removeGlobalOnLayoutListener(onGlobalLayoutListener);
                }
            }
        });
    }
}

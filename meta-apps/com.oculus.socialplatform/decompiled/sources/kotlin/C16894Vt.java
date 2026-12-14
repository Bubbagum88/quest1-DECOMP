package kotlin;

import android.content.Context;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.view.View;
import android.view.ViewTreeObserver;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.PopupWindow;
import androidx.annotation.VisibleForTesting;
import com.oculus.socialplatform.R;

@VisibleForTesting
/* renamed from: X.4Vt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C16894Vt extends C4Vs implements C4WG {
    public ListAdapter A00;
    public int A01;
    public CharSequence A02;
    public final Rect A03;
    public final /* synthetic */ C4VZ A04;

    /* JADX WARN: Removed duplicated region for block: B:15:0x005a  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0065  */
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
            X.4VZ r4 = r9.A04
            android.graphics.Rect r7 = r4.A05
            if (r0 == 0) goto L79
            r0.getPadding(r7)
            int r1 = r4.getLayoutDirection()
            r0 = 1
            if (r1 != r0) goto L75
            int r3 = r7.right
        L19:
            int r8 = r4.getPaddingLeft()
            int r6 = r4.getPaddingRight()
            int r5 = r4.getWidth()
            int r1 = r4.A00
            r0 = -2
            if (r1 != r0) goto L6a
            android.widget.ListAdapter r1 = r9.A00
            android.widget.SpinnerAdapter r1 = (android.widget.SpinnerAdapter) r1
            android.graphics.drawable.Drawable r0 = r2.getBackground()
            int r2 = r4.A00(r0, r1)
            android.content.Context r0 = r4.getContext()
            android.util.DisplayMetrics r0 = kotlin.C1Gc.A0M(r0)
            int r1 = r0.widthPixels
            int r0 = r7.left
            int r1 = r1 - r0
            int r0 = r7.right
            int r1 = r1 - r0
            if (r2 <= r1) goto L49
            r2 = r1
        L49:
            int r0 = r5 - r8
            int r0 = r0 - r6
            int r0 = java.lang.Math.max(r2, r0)
        L50:
            r9.A00(r0)
        L53:
            int r1 = r4.getLayoutDirection()
            r0 = 1
            if (r1 != r0) goto L65
            int r5 = r5 - r6
            int r0 = r9.A03
            int r5 = r5 - r0
            int r0 = r9.A01
            int r5 = r5 - r0
        L61:
            int r3 = r3 + r5
            r9.A01 = r3
            return
        L65:
            int r0 = r9.A01
            int r5 = r8 + r0
            goto L61
        L6a:
            r0 = -1
            if (r1 != r0) goto L71
            int r0 = r5 - r8
            int r0 = r0 - r6
            goto L50
        L71:
            r9.A00(r1)
            goto L53
        L75:
            int r0 = r7.left
            int r3 = -r0
            goto L19
        L79:
            r7.right = r3
            r7.left = r3
            goto L19
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C16894Vt.A01():void");
    }

    @Override // kotlin.C4WG
    public final CharSequence A3U() {
        return this.A02;
    }

    @Override // kotlin.C4WG
    public final void A8j(int i) {
        this.A01 = i;
    }

    @Override // kotlin.C4WG
    public final void A8s(CharSequence charSequence) {
        this.A02 = charSequence;
    }

    @Override // kotlin.C4WG
    public final void A9G(int i, int i2) {
        ViewTreeObserver viewTreeObserver;
        PopupWindow popupWindow = this.A09;
        boolean isShowing = popupWindow.isShowing();
        A01();
        popupWindow.setInputMethodMode(2);
        A9F();
        C49E c49e = this.A0A;
        c49e.setChoiceMode(1);
        c49e.setTextDirection(i);
        c49e.setTextAlignment(i2);
        C4VZ c4vz = this.A04;
        int selectedItemPosition = c4vz.getSelectedItemPosition();
        C49E c49e2 = this.A0A;
        if (popupWindow.isShowing() && c49e2 != null) {
            c49e2.A08 = false;
            c49e2.setSelection(selectedItemPosition);
            if (c49e2.getChoiceMode() != 0) {
                c49e2.setItemChecked(selectedItemPosition, true);
            }
        }
        if (isShowing || (viewTreeObserver = c4vz.getViewTreeObserver()) == null) {
            return;
        }
        final ViewTreeObserver.OnGlobalLayoutListener onGlobalLayoutListener = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.4WQ
            @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
            public final void onGlobalLayout() {
                C16894Vt c16894Vt = C16894Vt.this;
                C4VZ c4vz2 = c16894Vt.A04;
                if (!c4vz2.isAttachedToWindow() || !c4vz2.getGlobalVisibleRect(c16894Vt.A03)) {
                    c16894Vt.dismiss();
                } else {
                    c16894Vt.A01();
                    c16894Vt.A9F();
                }
            }
        };
        viewTreeObserver.addOnGlobalLayoutListener(onGlobalLayoutListener);
        popupWindow.setOnDismissListener(new PopupWindow.OnDismissListener() { // from class: X.4Wn
            @Override // android.widget.PopupWindow.OnDismissListener
            public final void onDismiss() {
                ViewTreeObserver viewTreeObserver2 = this.A04.getViewTreeObserver();
                if (viewTreeObserver2 != null) {
                    viewTreeObserver2.removeGlobalOnLayoutListener(onGlobalLayoutListener);
                }
            }
        });
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C16894Vt(Context context, AttributeSet attributeSet, final C4VZ c4vz) {
        super(context, attributeSet, R.attr.spinnerStyle, 0);
        this.A04 = c4vz;
        this.A03 = C1Ge.A0B();
        this.A06 = c4vz;
        this.A0D = true;
        this.A09.setFocusable(true);
        this.A07 = new AdapterView.OnItemClickListener() { // from class: X.4W6
            @Override // android.widget.AdapterView.OnItemClickListener
            public final void onItemClick(AdapterView<?> adapterView, View view, int i, long j) {
                C16894Vt c16894Vt = C16894Vt.this;
                C4VZ c4vz2 = c16894Vt.A04;
                c4vz2.setSelection(i);
                if (c4vz2.getOnItemClickListener() != null) {
                    c4vz2.performItemClick(view, i, c16894Vt.A00.getItemId(i));
                }
                c16894Vt.dismiss();
            }
        };
    }

    @Override // kotlin.C4Vs, kotlin.C4WG
    public final void A8U(ListAdapter listAdapter) {
        super.A8U(listAdapter);
        this.A00 = listAdapter;
    }
}

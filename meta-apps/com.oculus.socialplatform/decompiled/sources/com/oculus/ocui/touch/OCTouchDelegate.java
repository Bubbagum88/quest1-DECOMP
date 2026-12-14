package com.oculus.ocui.touch;

import android.graphics.Rect;
import android.view.TouchDelegate;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCTouchDelegate extends TouchDelegate {
    public final Rect mBounds;
    public boolean mDelegateTargeted;
    public final View mDelegateView;

    public OCTouchDelegate(Rect rect, View view) {
        super(rect, view);
        this.mBounds = rect;
        this.mDelegateView = view;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0069, code lost:
    
        if (r9 != false) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0027, code lost:
    
        if (r8 != false) goto L8;
     */
    @Override // android.view.TouchDelegate
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public boolean onTouchExplorationHoverEvent(android.view.MotionEvent r11) {
        /*
            r10 = this;
            float r0 = r11.getX()
            int r4 = (int) r0
            float r0 = r11.getY()
            int r3 = (int) r0
            boolean r9 = r10.mDelegateTargeted
            android.graphics.Rect r0 = r10.mBounds
            boolean r8 = r0.contains(r4, r3)
            int r7 = r11.getActionMasked()
            r0 = 7
            r6 = 10
            r5 = 9
            r1 = 1
            r2 = 0
            if (r7 == r0) goto L2f
            if (r7 == r5) goto L66
            if (r7 != r6) goto L69
            boolean r9 = r10.mDelegateTargeted
            r10.mDelegateTargeted = r2
            if (r8 == 0) goto L69
        L29:
            float r1 = (float) r4
            float r0 = (float) r3
            r11.setLocation(r1, r0)
            return r2
        L2f:
            boolean r0 = r10.mDelegateTargeted
            if (r8 == 0) goto L5a
            if (r0 != 0) goto L3c
            android.view.MotionEvent r11 = android.view.MotionEvent.obtain(r11)
            r11.setAction(r5)
        L3c:
            r10.mDelegateTargeted = r1
        L3e:
            android.view.View r0 = r10.mDelegateView
            int r0 = r0.getWidth()
            int r0 = r0 >> 1
            float r1 = (float) r0
            android.view.View r0 = r10.mDelegateView
            int r0 = r0.getHeight()
            int r0 = r0 >> 1
            float r0 = (float) r0
            r11.setLocation(r1, r0)
            android.view.View r0 = r10.mDelegateView
            boolean r2 = r0.dispatchGenericMotionEvent(r11)
            goto L29
        L5a:
            if (r0 == 0) goto L69
            r10.mDelegateTargeted = r2
            android.view.MotionEvent r11 = android.view.MotionEvent.obtain(r11)
            r11.setAction(r6)
            goto L3e
        L66:
            r10.mDelegateTargeted = r8
            r9 = r8
        L69:
            if (r9 == 0) goto L29
            goto L3e
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.touch.OCTouchDelegate.onTouchExplorationHoverEvent(android.view.MotionEvent):boolean");
    }
}

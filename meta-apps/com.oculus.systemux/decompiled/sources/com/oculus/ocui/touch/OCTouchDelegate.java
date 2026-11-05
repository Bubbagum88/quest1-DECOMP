package com.oculus.ocui.touch;

import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.TouchDelegate;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCTouchDelegate extends TouchDelegate {
    private final Rect mBounds;
    private boolean mDelegateTargeted;
    private final View mDelegateView;

    public OCTouchDelegate(Rect rect, View view) {
        super(rect, view);
        this.mBounds = rect;
        this.mDelegateView = view;
    }

    @Override // android.view.TouchDelegate
    public boolean onTouchExplorationHoverEvent(MotionEvent motionEvent) {
        int x = (int) motionEvent.getX();
        int y = (int) motionEvent.getY();
        boolean z = this.mDelegateTargeted;
        boolean zContains = this.mBounds.contains(x, y);
        int actionMasked = motionEvent.getActionMasked();
        boolean zDispatchGenericMotionEvent = false;
        if (actionMasked == 7) {
            if (zContains) {
                if (!this.mDelegateTargeted) {
                    motionEvent = MotionEvent.obtain(motionEvent);
                    motionEvent.setAction(9);
                }
                this.mDelegateTargeted = true;
            } else if (this.mDelegateTargeted) {
                this.mDelegateTargeted = false;
                motionEvent = MotionEvent.obtain(motionEvent);
                motionEvent.setAction(10);
            }
            z = true;
        } else if (actionMasked == 9) {
            this.mDelegateTargeted = zContains;
            z = this.mDelegateTargeted;
        } else if (actionMasked == 10) {
            z = this.mDelegateTargeted;
            this.mDelegateTargeted = false;
            if (zContains) {
                z = false;
            }
        }
        if (z) {
            motionEvent.setLocation(this.mDelegateView.getWidth() / 2, this.mDelegateView.getHeight() / 2);
            zDispatchGenericMotionEvent = this.mDelegateView.dispatchGenericMotionEvent(motionEvent);
        }
        motionEvent.setLocation(x, y);
        return zDispatchGenericMotionEvent;
    }
}

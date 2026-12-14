package com.oculus.ocui.touch;

import android.graphics.Rect;
import android.view.MotionEvent;
import android.view.TouchDelegate;
import android.view.View;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCTouchDelegate extends TouchDelegate {
    private final Rect mBounds;
    private boolean mDelegateTargeted;
    private final View mDelegateView;

    public OCTouchDelegate(Rect rect, View view) {
        super(rect, view);
        this.mBounds = rect;
        this.mDelegateView = view;
    }

    @Override // android.view.TouchDelegate
    public final boolean onTouchExplorationHoverEvent(MotionEvent motionEvent) {
        int x = (int) motionEvent.getX();
        int y = (int) motionEvent.getY();
        boolean z = this.mDelegateTargeted;
        boolean contains = this.mBounds.contains(x, y);
        int actionMasked = motionEvent.getActionMasked();
        boolean z2 = false;
        if (actionMasked == 7) {
            if (contains) {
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
            this.mDelegateTargeted = contains;
            z = this.mDelegateTargeted;
        } else if (actionMasked == 10) {
            z = this.mDelegateTargeted;
            this.mDelegateTargeted = false;
            if (contains) {
                z = false;
            }
        }
        if (z) {
            motionEvent.setLocation(this.mDelegateView.getWidth() / 2, this.mDelegateView.getHeight() / 2);
            z2 = this.mDelegateView.dispatchGenericMotionEvent(motionEvent);
        }
        motionEvent.setLocation(x, y);
        return z2;
    }
}

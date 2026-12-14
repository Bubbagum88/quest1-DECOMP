package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.MotionEvent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ConstraintLayoutWithHoverInterceptor extends ConstraintLayout {

    @Nullable
    public OnInterceptHoverListener mOnInterceptHoverListener;

    public interface OnInterceptHoverListener {
        boolean onInterceptHover(MotionEvent motionEvent);
    }

    @Override // android.view.ViewGroup
    public boolean onInterceptHoverEvent(MotionEvent motionEvent) {
        OnInterceptHoverListener onInterceptHoverListener = this.mOnInterceptHoverListener;
        return onInterceptHoverListener != null ? onInterceptHoverListener.onInterceptHover(motionEvent) : super.onInterceptHoverEvent(motionEvent);
    }

    public void setOnInterceptHoverListener(@Nullable OnInterceptHoverListener onInterceptHoverListener) {
        this.mOnInterceptHoverListener = onInterceptHoverListener;
    }

    public ConstraintLayoutWithHoverInterceptor(@NonNull Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
    }

    public ConstraintLayoutWithHoverInterceptor(@NonNull Context context) {
        super(context);
    }

    public ConstraintLayoutWithHoverInterceptor(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public ConstraintLayoutWithHoverInterceptor(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }
}

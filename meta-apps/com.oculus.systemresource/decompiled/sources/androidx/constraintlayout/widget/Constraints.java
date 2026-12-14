package androidx.constraintlayout.widget;

import android.content.Context;
import android.content.res.TypedArray;
import android.os.Build;
import android.util.AttributeSet;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.systemresource.ui.memory.MemoryProcessView;

/* loaded from: classes.dex */
public final class Constraints extends ViewGroup {
    @Override // android.view.ViewGroup, android.view.View
    protected final void onLayout(boolean z, int i, int i2, int i3, int i4) {
    }

    public static class LayoutParams extends ConstraintLayout.LayoutParams {
        private float alpha;
        private float elevation;
        private float rotation;
        private float rotationX;
        private float rotationY;
        private float scaleX;
        private float scaleY;
        private float transformPivotX;
        private float transformPivotY;
        private float translationX;
        private float translationY;
        private float translationZ;

        public LayoutParams() {
            this.alpha = 1.0f;
            this.elevation = MemoryProcessView.INVISIBLE_ALPHA;
            this.rotation = MemoryProcessView.INVISIBLE_ALPHA;
            this.rotationX = MemoryProcessView.INVISIBLE_ALPHA;
            this.rotationY = MemoryProcessView.INVISIBLE_ALPHA;
            this.scaleX = 1.0f;
            this.scaleY = 1.0f;
            this.transformPivotX = MemoryProcessView.INVISIBLE_ALPHA;
            this.transformPivotY = MemoryProcessView.INVISIBLE_ALPHA;
            this.translationX = MemoryProcessView.INVISIBLE_ALPHA;
            this.translationY = MemoryProcessView.INVISIBLE_ALPHA;
            this.translationZ = MemoryProcessView.INVISIBLE_ALPHA;
        }

        public LayoutParams(Context context, AttributeSet attributeSet) {
            super(context, attributeSet);
            this.alpha = 1.0f;
            this.elevation = MemoryProcessView.INVISIBLE_ALPHA;
            this.rotation = MemoryProcessView.INVISIBLE_ALPHA;
            this.rotationX = MemoryProcessView.INVISIBLE_ALPHA;
            this.rotationY = MemoryProcessView.INVISIBLE_ALPHA;
            this.scaleX = 1.0f;
            this.scaleY = 1.0f;
            this.transformPivotX = MemoryProcessView.INVISIBLE_ALPHA;
            this.transformPivotY = MemoryProcessView.INVISIBLE_ALPHA;
            this.translationX = MemoryProcessView.INVISIBLE_ALPHA;
            this.translationY = MemoryProcessView.INVISIBLE_ALPHA;
            this.translationZ = MemoryProcessView.INVISIBLE_ALPHA;
            TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.ConstraintSet);
            int indexCount = obtainStyledAttributes.getIndexCount();
            for (int i = 0; i < indexCount; i++) {
                int index = obtainStyledAttributes.getIndex(i);
                if (index == R.styleable.ConstraintSet_android_alpha) {
                    this.alpha = obtainStyledAttributes.getFloat(index, this.alpha);
                } else if (index == R.styleable.ConstraintSet_android_elevation) {
                    if (Build.VERSION.SDK_INT >= 21) {
                        this.elevation = obtainStyledAttributes.getFloat(index, this.elevation);
                    }
                } else if (index == R.styleable.ConstraintSet_android_rotationX) {
                    this.rotationX = obtainStyledAttributes.getFloat(index, this.rotationX);
                } else if (index == R.styleable.ConstraintSet_android_rotationY) {
                    this.rotationY = obtainStyledAttributes.getFloat(index, this.rotationY);
                } else if (index == R.styleable.ConstraintSet_android_rotation) {
                    this.rotation = obtainStyledAttributes.getFloat(index, this.rotation);
                } else if (index == R.styleable.ConstraintSet_android_scaleX) {
                    this.scaleX = obtainStyledAttributes.getFloat(index, this.scaleX);
                } else if (index == R.styleable.ConstraintSet_android_scaleY) {
                    this.scaleY = obtainStyledAttributes.getFloat(index, this.scaleY);
                } else if (index == R.styleable.ConstraintSet_android_transformPivotX) {
                    this.transformPivotX = obtainStyledAttributes.getFloat(index, this.transformPivotX);
                } else if (index == R.styleable.ConstraintSet_android_transformPivotY) {
                    this.transformPivotY = obtainStyledAttributes.getFloat(index, this.transformPivotY);
                } else if (index == R.styleable.ConstraintSet_android_translationX) {
                    this.translationX = obtainStyledAttributes.getFloat(index, this.translationX);
                } else if (index == R.styleable.ConstraintSet_android_translationY) {
                    this.translationY = obtainStyledAttributes.getFloat(index, this.translationY);
                } else if (index == R.styleable.ConstraintSet_android_translationZ && Build.VERSION.SDK_INT >= 21) {
                    this.translationZ = obtainStyledAttributes.getFloat(index, this.translationZ);
                }
            }
            obtainStyledAttributes.recycle();
        }
    }

    @Override // android.view.ViewGroup
    protected final ViewGroup.LayoutParams generateLayoutParams(ViewGroup.LayoutParams layoutParams) {
        return new ConstraintLayout.LayoutParams(layoutParams);
    }

    @Override // android.view.ViewGroup
    protected final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateDefaultLayoutParams() {
        return new LayoutParams();
    }

    @Override // android.view.ViewGroup
    public final /* bridge */ /* synthetic */ ViewGroup.LayoutParams generateLayoutParams(AttributeSet attributeSet) {
        return new LayoutParams(getContext(), attributeSet);
    }
}

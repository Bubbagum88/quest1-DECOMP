package androidx.constraintlayout.motion.widget;

import android.content.res.Resources;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import androidx.constraintlayout.widget.ConstraintHelper;
import androidx.constraintlayout.widget.R;

/* loaded from: classes.dex */
public final class MotionHelper extends ConstraintHelper implements MotionHelperInterface {
    @Override // androidx.constraintlayout.widget.ConstraintHelper
    public final void init(AttributeSet attributeSet) throws IllegalAccessException, Resources.NotFoundException, IllegalArgumentException {
        super.init(attributeSet);
        if (attributeSet != null) {
            TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.MotionHelper);
            int indexCount = typedArrayObtainStyledAttributes.getIndexCount();
            for (int i = 0; i < indexCount; i++) {
                int index = typedArrayObtainStyledAttributes.getIndex(i);
                if (index == R.styleable.MotionHelper_onShow) {
                    throw null;
                }
                if (index == R.styleable.MotionHelper_onHide) {
                    throw null;
                }
            }
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public final float getProgress() {
        throw null;
    }

    public final void setProgress(float f) {
        throw null;
    }
}

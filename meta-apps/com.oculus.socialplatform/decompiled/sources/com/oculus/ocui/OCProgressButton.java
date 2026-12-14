package com.oculus.ocui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import androidx.annotation.IntRange;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCProgressButton extends OCButton {
    public static final int[] IN_PROGRESS_STATE = {R.attr.button_state_in_progress};
    public static final int MAX_PROGRESS = 100;
    public static final int MIN_PROGRESS = 0;
    public int mProgress;

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        setProgress(0);
    }

    /* renamed from: com.oculus.ocui.OCProgressButton$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCButton$Mode;

        static {
            int[] iArr = new int[OCButton.Mode.values().length];
            $SwitchMap$com$oculus$ocui$OCButton$Mode = iArr;
            try {
                iArr[OCButton.Mode.PRIMARY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public int getProgress() {
        return this.mProgress;
    }

    @Override // android.widget.TextView, android.view.View
    public int[] onCreateDrawableState(int i) {
        if (this.mProgress >= 100) {
            return super.onCreateDrawableState(i);
        }
        int[] onCreateDrawableState = super.onCreateDrawableState(i + 1);
        mergeDrawableStates(onCreateDrawableState, IN_PROGRESS_STATE);
        return onCreateDrawableState;
    }

    public void setProgress(@IntRange(from = 0, to = 100) int i) {
        int i2 = this.mProgress;
        if (i2 != i) {
            this.mProgress = i;
            Drawable background = getBackground();
            if (background != null) {
                background.setLevel(i * 100);
            }
            if (i == 100 || i2 == 100) {
                refreshDrawableState();
            }
        }
    }

    public OCProgressButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mProgress = 0;
        setProgress(0);
    }

    @Override // com.oculus.ocui.OCButton
    public void setMode(OCButton.Mode mode) {
        super.setMode(mode);
        setBackground(getContext().getDrawable(R.drawable.oc_progress_button_primary_circle));
    }

    public OCProgressButton(Context context) {
        super(context, null);
        this.mProgress = 0;
        setProgress(0);
    }

    public OCProgressButton(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mProgress = 0;
        setProgress(0);
    }

    public OCProgressButton(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mProgress = 0;
        setProgress(0);
    }
}

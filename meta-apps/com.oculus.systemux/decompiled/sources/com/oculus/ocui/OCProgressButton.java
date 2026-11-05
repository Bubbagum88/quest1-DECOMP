package com.oculus.ocui;

import android.content.Context;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import androidx.annotation.IntRange;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCButton;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCProgressButton extends OCButton {
    private static final int[] IN_PROGRESS_STATE = {R.attr.button_state_in_progress};
    private static final int MAX_PROGRESS = 100;
    private static final int MIN_PROGRESS = 0;
    private int mProgress;

    public OCProgressButton(Context context) {
        super(context);
        this.mProgress = 0;
        init(context, null, 0, 0);
    }

    public OCProgressButton(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mProgress = 0;
        init(context, attributeSet, 0, 0);
    }

    public OCProgressButton(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mProgress = 0;
        init(context, null, i, 0);
    }

    public OCProgressButton(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        this.mProgress = 0;
        init(context, null, i, i2);
    }

    private void init(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        setProgress(0);
    }

    public int getProgress() {
        return this.mProgress;
    }

    public void setProgress(@IntRange int i) {
        int i2 = this.mProgress;
        if (i2 == i) {
            return;
        }
        this.mProgress = i;
        Drawable background = getBackground();
        if (background != null) {
            background.setLevel(i * 100);
        }
        if (i == 100 || i2 == 100) {
            refreshDrawableState();
        }
    }

    @Override // android.widget.TextView, android.view.View
    protected int[] onCreateDrawableState(int i) {
        if (this.mProgress < 100) {
            int[] iArrOnCreateDrawableState = super.onCreateDrawableState(i + 1);
            mergeDrawableStates(iArrOnCreateDrawableState, IN_PROGRESS_STATE);
            return iArrOnCreateDrawableState;
        }
        return super.onCreateDrawableState(i);
    }

    @Override // com.oculus.ocui.OCButton
    public void setMode(OCButton.Mode mode) {
        super.setMode(mode);
        int i = AnonymousClass1.$SwitchMap$com$oculus$ocui$OCButton$Mode[mode.ordinal()];
        setBackground(getContext().getDrawable(R.drawable.oc_progress_button_primary_circle));
    }

    /* renamed from: com.oculus.ocui.OCProgressButton$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCButton$Mode = new int[OCButton.Mode.values().length];

        static {
            try {
                $SwitchMap$com$oculus$ocui$OCButton$Mode[OCButton.Mode.PRIMARY.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }
}

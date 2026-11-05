package com.oculus.ocui;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCToolbar extends ConstraintLayout {

    @Nullable
    private OCEventHandler mEventHandler;
    private OCButton mLeftComponent;

    @Nullable
    private View.OnClickListener mOnLeftComponentClickListener;

    @Nullable
    private View.OnClickListener mOnRightComponentClickListener;
    private OCButton mRightComponent;
    private OCTextView mTitle;

    public OCToolbar(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCToolbar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCToolbar(Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }

    public OCToolbar(Context context, @Nullable AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(@Nullable AttributeSet attributeSet, int i, int i2) {
        inflate(getContext(), R.layout.octoolbar, this);
        this.mLeftComponent = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.left_component), "View @id/left_component should be present");
        this.mRightComponent = (OCButton) Assertions.assertNotNull((OCButton) findViewById(R.id.right_component), "View @id/right_component should be present");
        this.mTitle = (OCTextView) Assertions.assertNotNull((OCTextView) findViewById(R.id.title), "View @id/title should be present");
        this.mLeftComponent.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCToolbar$_9db7ij6nEv67WL58yfP5XPH6w4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$init$0$OCToolbar(view);
            }
        });
        this.mRightComponent.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCToolbar$cf9-DCIM8Y9QaBvZntljrbAWzXk
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$init$1$OCToolbar(view);
            }
        });
        this.mLeftComponent.setOnHoverListener(getHoverListener());
        this.mRightComponent.setOnHoverListener(getHoverListener());
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCToolbar, i, i2);
        try {
            setTitle(typedArrayObtainStyledAttributes.getString(R.styleable.OCToolbar_title));
            Drawable drawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCToolbar_leftComponentIcon);
            if (drawable != null) {
                setLeftComponentIcon(drawable);
            }
            Drawable drawable2 = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCToolbar_rightComponentIcon);
            if (drawable2 != null) {
                setRightComponentIcon(drawable2);
            }
            float dimension = typedArrayObtainStyledAttributes.getDimension(R.styleable.OCToolbar_iconSize, -1.0f);
            if (dimension != -1.0f) {
                setIconSize(dimension);
            }
            float dimension2 = typedArrayObtainStyledAttributes.getDimension(R.styleable.OCToolbar_marginHorizontal, -1.0f);
            if (dimension2 != -1.0f) {
                setMarginHorizontal(dimension2);
            }
            Drawable drawable3 = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCToolbar_background);
            if (drawable3 != null) {
                setBackground(drawable3);
            }
        } finally {
            typedArrayObtainStyledAttributes.recycle();
        }
    }

    public /* synthetic */ void lambda$init$0$OCToolbar(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnLeftComponentClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public /* synthetic */ void lambda$init$1$OCToolbar(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnRightComponentClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public void destroy() {
        OCButton oCButton = this.mLeftComponent;
        if (oCButton != null) {
            oCButton.setEventHandler(null);
        }
        OCButton oCButton2 = this.mRightComponent;
        if (oCButton2 != null) {
            oCButton2.setEventHandler(null);
        }
    }

    private View.OnHoverListener getHoverListener() {
        return new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCToolbar$Uu7p0tLQpcTCpZduL6r8v2BUviU
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$getHoverListener$2$OCToolbar(view, motionEvent);
            }
        };
    }

    public /* synthetic */ boolean lambda$getHoverListener$2$OCToolbar(View view, MotionEvent motionEvent) {
        OCEventHandler oCEventHandler;
        if (motionEvent.getAction() != 9 || (oCEventHandler = this.mEventHandler) == null) {
            return false;
        }
        oCEventHandler.onButtonEnter();
        return false;
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setOnLeftComponentClickListener(View.OnClickListener onClickListener) {
        this.mOnLeftComponentClickListener = onClickListener;
    }

    public void setOnRightComponentClickListener(View.OnClickListener onClickListener) {
        this.mOnRightComponentClickListener = onClickListener;
    }

    public void setTitle(@Nullable String str) {
        this.mTitle.setText(str);
    }

    public void setLeftComponentIcon(Drawable drawable) {
        this.mLeftComponent.setText((CharSequence) null);
        this.mLeftComponent.setDrawableCenter(drawable);
        this.mLeftComponent.setVisibility(drawable == null ? 8 : 0);
    }

    public void setRightComponentIcon(Drawable drawable) {
        this.mRightComponent.setText((CharSequence) null);
        this.mRightComponent.setDrawableCenter(drawable);
        this.mRightComponent.setVisibility(drawable == null ? 8 : 0);
    }

    public void setLeftComponentText(CharSequence charSequence) {
        this.mLeftComponent.setDrawableCenter(null);
        this.mLeftComponent.setText(charSequence);
        this.mLeftComponent.setVisibility(TextUtils.isEmpty(charSequence) ? 8 : 0);
    }

    public void setRightComponentText(CharSequence charSequence) {
        this.mRightComponent.setDrawableCenter(null);
        this.mRightComponent.setText(charSequence);
        this.mRightComponent.setVisibility(TextUtils.isEmpty(charSequence) ? 8 : 0);
    }

    public void setIconSize(float f) {
        int i = (int) f;
        ConstraintLayout.LayoutParams layoutParams = (ConstraintLayout.LayoutParams) this.mLeftComponent.getLayoutParams();
        layoutParams.matchConstraintMinWidth = i;
        layoutParams.height = i;
        ConstraintLayout.LayoutParams layoutParams2 = (ConstraintLayout.LayoutParams) this.mRightComponent.getLayoutParams();
        layoutParams2.matchConstraintMinWidth = i;
        layoutParams2.height = i;
    }

    public void setMarginHorizontal(float f) {
        int i = (int) f;
        ((ConstraintLayout.LayoutParams) this.mLeftComponent.getLayoutParams()).setMarginStart(i);
        ((ConstraintLayout.LayoutParams) this.mRightComponent.getLayoutParams()).setMarginEnd(i);
    }
}

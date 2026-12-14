package com.oculus.ocui;

import X.AnonymousClass199;
import X.C01860Id;
import X.C06910gm;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.fitnesstracker.R;

/* loaded from: classes2.dex */
public class OCToolbar extends ConstraintLayout {
    public OCEventHandler mEventHandler;
    public OCButton mLeftComponent;
    public View.OnClickListener mOnLeftComponentClickListener;
    public View.OnClickListener mOnRightComponentClickListener;
    public OCButton mRightComponent;
    public OCTextView mTitle;

    public void setIconSize(float f) {
        int i = (int) f;
        AnonymousClass199 anonymousClass199 = (AnonymousClass199) this.mLeftComponent.getLayoutParams();
        anonymousClass199.A0f = i;
        anonymousClass199.height = i;
        AnonymousClass199 anonymousClass1992 = (AnonymousClass199) this.mRightComponent.getLayoutParams();
        anonymousClass1992.A0f = i;
        anonymousClass1992.height = i;
    }

    public void setMarginHorizontal(float f) {
        int i = (int) f;
        ((ViewGroup.MarginLayoutParams) this.mLeftComponent.getLayoutParams()).setMarginStart(i);
        ((ViewGroup.MarginLayoutParams) this.mRightComponent.getLayoutParams()).setMarginEnd(i);
    }

    private View.OnHoverListener getHoverListener() {
        return new OCToolbar$$ExternalSyntheticLambda2(this);
    }

    public void destroy() {
        OCButton oCButton = this.mLeftComponent;
        if (oCButton != null) {
            oCButton.mEventHandler = null;
        }
        OCButton oCButton2 = this.mRightComponent;
        if (oCButton2 != null) {
            oCButton2.mEventHandler = null;
        }
    }

    /* renamed from: lambda$init$0$com-oculus-ocui-OCToolbar, reason: not valid java name */
    public /* synthetic */ void m52lambda$init$0$comoculusocuiOCToolbar(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnLeftComponentClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    /* renamed from: lambda$init$1$com-oculus-ocui-OCToolbar, reason: not valid java name */
    public /* synthetic */ void m53lambda$init$1$comoculusocuiOCToolbar(View view) {
        OCEventHandler oCEventHandler = this.mEventHandler;
        if (oCEventHandler != null) {
            oCEventHandler.onButtonClick();
        }
        View.OnClickListener onClickListener = this.mOnRightComponentClickListener;
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setLeftComponentIcon(Drawable drawable) {
        this.mLeftComponent.setText((CharSequence) null);
        this.mLeftComponent.setDrawableCenter(drawable);
        this.mLeftComponent.setVisibility(drawable == null ? 8 : 0);
    }

    public void setLeftComponentText(CharSequence charSequence) {
        this.mLeftComponent.setDrawableCenter(null);
        this.mLeftComponent.setText(charSequence);
        this.mLeftComponent.setVisibility(C06910gm.A08(charSequence));
    }

    public void setOnLeftComponentClickListener(View.OnClickListener onClickListener) {
        this.mOnLeftComponentClickListener = onClickListener;
    }

    public void setOnRightComponentClickListener(View.OnClickListener onClickListener) {
        this.mOnRightComponentClickListener = onClickListener;
    }

    public void setRightComponentIcon(Drawable drawable) {
        this.mRightComponent.setText((CharSequence) null);
        this.mRightComponent.setDrawableCenter(drawable);
        this.mRightComponent.setVisibility(drawable == null ? 8 : 0);
    }

    public void setRightComponentText(CharSequence charSequence) {
        this.mRightComponent.setDrawableCenter(null);
        this.mRightComponent.setText(charSequence);
        this.mRightComponent.setVisibility(C06910gm.A08(charSequence));
    }

    public void setTitle(String str) {
        this.mTitle.setText(str);
    }

    public OCToolbar(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
        init(attributeSet, i, i2);
    }

    private void init(AttributeSet attributeSet, int i, int i2) {
        Context context = getContext();
        inflate(context, R.layout.octoolbar, this);
        View findViewById = findViewById(R.id.left_component);
        C01860Id.A03(findViewById, "View @id/left_component should be present");
        this.mLeftComponent = (OCButton) findViewById;
        View findViewById2 = findViewById(R.id.right_component);
        C01860Id.A03(findViewById2, "View @id/right_component should be present");
        this.mRightComponent = (OCButton) findViewById2;
        View findViewById3 = findViewById(R.id.title);
        C01860Id.A03(findViewById3, "View @id/title should be present");
        this.mTitle = (OCTextView) findViewById3;
        OCButton oCButton = this.mLeftComponent;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCToolbar$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCToolbar.this.m52lambda$init$0$comoculusocuiOCToolbar(view);
            }
        };
        OCButton oCButton2 = this.mRightComponent;
        oCButton2.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCToolbar$$ExternalSyntheticLambda1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCToolbar.this.m53lambda$init$1$comoculusocuiOCToolbar(view);
            }
        };
        oCButton.mOnHoverListener = new OCToolbar$$ExternalSyntheticLambda2(this);
        oCButton2.mOnHoverListener = new OCToolbar$$ExternalSyntheticLambda2(this);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCToolbar, i, i2);
        try {
            setTitle(obtainStyledAttributes.getString(5));
            Drawable drawable = obtainStyledAttributes.getDrawable(2);
            if (drawable != null) {
                setLeftComponentIcon(drawable);
            }
            Drawable drawable2 = obtainStyledAttributes.getDrawable(4);
            if (drawable2 != null) {
                setRightComponentIcon(drawable2);
            }
            float dimension = obtainStyledAttributes.getDimension(1, -1.0f);
            if (dimension != -1.0f) {
                setIconSize(dimension);
            }
            float dimension2 = obtainStyledAttributes.getDimension(3, -1.0f);
            if (dimension2 != -1.0f) {
                setMarginHorizontal(dimension2);
            }
            Drawable drawable3 = obtainStyledAttributes.getDrawable(0);
            if (drawable3 != null) {
                setBackground(drawable3);
            }
        } finally {
            obtainStyledAttributes.recycle();
        }
    }

    /* renamed from: lambda$getHoverListener$2$com-oculus-ocui-OCToolbar, reason: not valid java name */
    public /* synthetic */ boolean m51lambda$getHoverListener$2$comoculusocuiOCToolbar(View view, MotionEvent motionEvent) {
        OCEventHandler oCEventHandler;
        if (motionEvent.getAction() != 9 || (oCEventHandler = this.mEventHandler) == null) {
            return false;
        }
        oCEventHandler.onButtonEnter();
        return false;
    }

    public OCToolbar(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        init(attributeSet, 0, 0);
    }

    public OCToolbar(Context context) {
        super(context);
        init(null, 0, 0);
    }

    public OCToolbar(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        init(attributeSet, i, 0);
    }
}

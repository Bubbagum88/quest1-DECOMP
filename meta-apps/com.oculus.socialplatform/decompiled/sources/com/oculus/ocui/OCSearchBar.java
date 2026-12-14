package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffColorFilter;
import android.graphics.RectF;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.text.Editable;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.view.GestureDetector;
import android.view.MotionEvent;
import android.view.View;
import android.widget.EditText;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.KeyboardHandler;

@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCSearchBar extends EditText implements KeyboardHandler.KeyboardListener {
    public static final String TAG = "OCSearchBar";
    public boolean mComputeDrawableRightBounds;

    @Nullable
    public Drawable mDefaultIcon;

    @Nullable
    public Drawable mDrawableRight;
    public final RectF mDrawableRightBounds;

    @Nullable
    public OnClickListener mDrawableRightClickListener;

    @Nullable
    public View.OnHoverListener mDrawableRightHoverListener;

    @Nullable
    public OCEventHandler mEventHandler;
    public final GestureDetector mGestureDetector;

    @Nullable
    public final Drawable mSearchIcon;

    @Nullable
    public Drawable mTypingIcon;

    public interface OnClickListener {
        void onClick();
    }

    public void destroy() {
        this.mEventHandler = null;
        this.mDrawableRight = null;
        this.mDrawableRightClickListener = null;
        this.mDrawableRightHoverListener = null;
    }

    /* renamed from: lambda$new$0$com-oculus-ocui-OCSearchBar, reason: not valid java name */
    public /* synthetic */ void m304lambda$new$0$comoculusocuiOCSearchBar(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        this.mComputeDrawableRightBounds = true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean hitDrawableRight(MotionEvent motionEvent) {
        Drawable drawable = this.mDrawableRight;
        if (drawable == null) {
            return false;
        }
        if (this.mComputeDrawableRightBounds) {
            this.mDrawableRightBounds.set(drawable.getBounds());
            this.mDrawableRightBounds.offsetTo((getWidth() - this.mDrawableRightBounds.width()) - getPaddingRight(), getPaddingTop());
            this.mComputeDrawableRightBounds = false;
        }
        return this.mDrawableRightBounds.contains(motionEvent.getX(), motionEvent.getY());
    }

    @Nullable
    public Drawable getDrawableRight() {
        return this.mDrawableRight;
    }

    @Override // android.widget.TextView, android.view.View
    @SuppressLint({"ClickableViewAccessibility"})
    public boolean onTouchEvent(MotionEvent motionEvent) {
        return this.mGestureDetector.onTouchEvent(motionEvent) || super.onTouchEvent(motionEvent);
    }

    public void setDefaultDrawableRight(@Nullable Drawable drawable) {
        this.mDefaultIcon = drawable;
        if (TextUtils.isEmpty(getText())) {
            setDrawableRight(drawable);
        }
    }

    public void setDrawableRightClickListener(@Nullable OnClickListener onClickListener) {
        this.mDrawableRightClickListener = onClickListener;
    }

    public void setDrawableRightHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mDrawableRightHoverListener = onHoverListener;
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    public void setTypingDrawableRight(@Nullable Drawable drawable) {
        this.mTypingIcon = drawable;
        if (TextUtils.isEmpty(getText())) {
            return;
        }
        setDrawableRight(drawable);
    }

    public OCSearchBar(Context context, @Nullable AttributeSet attributeSet, @Nullable OCEventHandler oCEventHandler) {
        this(context, attributeSet);
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.widget.TextView, android.view.View
    public void drawableStateChanged() {
        super.drawableStateChanged();
        Drawable drawable = this.mDrawableRight;
        if (drawable != null) {
            drawable.setState(new int[0]);
        }
    }

    /* renamed from: lambda$new$1$com-oculus-ocui-OCSearchBar, reason: not valid java name */
    public /* synthetic */ void m305lambda$new$1$comoculusocuiOCSearchBar() {
        if (TextUtils.isEmpty(getText())) {
            return;
        }
        setText("");
        requestFocus();
    }

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public void onKeyboardActionKey() {
        clearFocus();
    }

    public void setDrawableRight(@Nullable Drawable drawable, @Nullable OnClickListener onClickListener, @Nullable View.OnHoverListener onHoverListener) {
        setDrawableRight(drawable);
        this.mDrawableRightClickListener = onClickListener;
        this.mDrawableRightHoverListener = onHoverListener;
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public OCSearchBar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocSearchBarStyle);
        this.mDrawableRightBounds = new RectF();
        this.mComputeDrawableRightBounds = true;
        this.mGestureDetector = new GestureDetector(context, new GestureDetector.SimpleOnGestureListener() { // from class: com.oculus.ocui.OCSearchBar.1
            @Override // android.view.GestureDetector.SimpleOnGestureListener, android.view.GestureDetector.OnGestureListener
            public boolean onSingleTapUp(MotionEvent motionEvent) {
                OCEventHandler oCEventHandler = OCSearchBar.this.mEventHandler;
                if (oCEventHandler != null) {
                    oCEventHandler.onButtonClick();
                }
                OCSearchBar oCSearchBar = OCSearchBar.this;
                if (oCSearchBar.mDrawableRight == null || oCSearchBar.mDrawableRightClickListener == null || !oCSearchBar.hitDrawableRight(motionEvent)) {
                    return false;
                }
                OCSearchBar.this.mDrawableRightClickListener.onClick();
                return true;
            }
        });
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCSearchBar.2
            public boolean isDrawableRightHovered = false;

            @Override // android.view.View.OnHoverListener
            public boolean onHover(View view, MotionEvent motionEvent) {
                OCEventHandler oCEventHandler;
                int action = motionEvent.getAction();
                if (action == 9 && (oCEventHandler = OCSearchBar.this.mEventHandler) != null) {
                    oCEventHandler.onButtonEnter();
                }
                OCSearchBar oCSearchBar = OCSearchBar.this;
                if (oCSearchBar.mDrawableRight != null) {
                    boolean hitDrawableRight = oCSearchBar.hitDrawableRight(motionEvent);
                    Drawable drawable = OCSearchBar.this.mDrawableRight;
                    if (hitDrawableRight) {
                        drawable.setState(new int[]{android.R.attr.state_hovered});
                        if (!this.isDrawableRightHovered) {
                            motionEvent.setAction(9);
                            this.isDrawableRightHovered = true;
                            OCEventHandler oCEventHandler2 = OCSearchBar.this.mEventHandler;
                            if (oCEventHandler2 != null) {
                                oCEventHandler2.onButtonEnter();
                            }
                        }
                    } else {
                        drawable.setState(new int[0]);
                        if (this.isDrawableRightHovered) {
                            motionEvent.setAction(10);
                            this.isDrawableRightHovered = false;
                        }
                    }
                    View.OnHoverListener onHoverListener = OCSearchBar.this.mDrawableRightHoverListener;
                    if (onHoverListener != null) {
                        onHoverListener.onHover(view, motionEvent);
                    }
                    motionEvent.setAction(action);
                }
                return false;
            }
        });
        addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.ocui.OCSearchBar$$ExternalSyntheticLambda0
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                OCSearchBar.this.mComputeDrawableRightBounds = true;
            }
        });
        addTextChangedListener(new TextWatcher() { // from class: com.oculus.ocui.OCSearchBar.3
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            private void updateClearSearchButton(CharSequence charSequence) {
                boolean isEmpty = TextUtils.isEmpty(charSequence);
                OCSearchBar oCSearchBar = OCSearchBar.this;
                Drawable drawable = isEmpty ? oCSearchBar.mDefaultIcon : oCSearchBar.mTypingIcon;
                if (oCSearchBar.mDrawableRight != drawable) {
                    oCSearchBar.setDrawableRight(drawable);
                }
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                updateClearSearchButton(charSequence);
            }
        });
        this.mDrawableRightClickListener = new OnClickListener() { // from class: com.oculus.ocui.OCSearchBar$$ExternalSyntheticLambda1
            @Override // com.oculus.ocui.OCSearchBar.OnClickListener
            public final void onClick() {
                OCSearchBar.this.m305lambda$new$1$comoculusocuiOCSearchBar();
            }
        };
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCSearchBar, R.attr.ocSearchBarStyle, 0);
        try {
            int color = obtainStyledAttributes.getColor(1, 0);
            ColorStateList colorStateList = obtainStyledAttributes.getColorStateList(0);
            obtainStyledAttributes.recycle();
            LayerDrawable layerDrawable = (LayerDrawable) getContext().getDrawable(R.drawable.ocsearch_bar_clear_text_button);
            if (layerDrawable != null) {
                layerDrawable.getDrawable(layerDrawable.getNumberOfLayers() - 1).setTintList(colorStateList);
            }
            setTypingDrawableRight(layerDrawable);
            Drawable drawable = context.getDrawable(R.drawable.oc_icon_search_filled_24);
            this.mSearchIcon = drawable;
            if (drawable != null) {
                drawable.setColorFilter(new PorterDuffColorFilter(color, PorterDuff.Mode.SRC_IN));
            }
            setDrawableRight(this.mDefaultIcon);
            if (!isEnabled()) {
                setEnabled(false);
            }
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    public void setDrawableRight(@Nullable Drawable drawable) {
        this.mDrawableRight = drawable;
        setCompoundDrawablesWithIntrinsicBounds(this.mSearchIcon, (Drawable) null, drawable, (Drawable) null);
        this.mComputeDrawableRightBounds = true;
    }
}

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
import androidx.core.content.ContextCompat;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.vrshell.panels.KeyboardHandler;

@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCSearchBar extends EditText implements KeyboardHandler.KeyboardListener {
    public static final String TAG = "OCSearchBar";
    private boolean mComputeDrawableRightBounds;

    @Nullable
    private Drawable mDefaultIcon;

    @Nullable
    private Drawable mDrawableRight;
    private final RectF mDrawableRightBounds;

    @Nullable
    private OnClickListener mDrawableRightClickListener;

    @Nullable
    private View.OnHoverListener mDrawableRightHoverListener;

    @Nullable
    private OCEventHandler mEventHandler;
    private final GestureDetector mGestureDetector;

    @Nullable
    private final Drawable mSearchIcon;

    @Nullable
    private Drawable mTypingIcon;

    public interface OnClickListener {
        void onClick();
    }

    public OCSearchBar(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocSearchBarStyle);
        this.mDrawableRightBounds = new RectF();
        this.mComputeDrawableRightBounds = true;
        this.mGestureDetector = new GestureDetector(context, new GestureDetector.SimpleOnGestureListener() { // from class: com.oculus.ocui.OCSearchBar.1
            @Override // android.view.GestureDetector.SimpleOnGestureListener, android.view.GestureDetector.OnGestureListener
            public boolean onSingleTapUp(MotionEvent motionEvent) {
                if (OCSearchBar.this.mEventHandler != null) {
                    OCSearchBar.this.mEventHandler.onButtonClick();
                }
                if (OCSearchBar.this.mDrawableRight == null || OCSearchBar.this.mDrawableRightClickListener == null || !OCSearchBar.this.hitDrawableRight(motionEvent)) {
                    return false;
                }
                OCSearchBar.this.mDrawableRightClickListener.onClick();
                return true;
            }
        });
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCSearchBar.2
            private boolean isDrawableRightHovered = false;

            @Override // android.view.View.OnHoverListener
            public boolean onHover(View view, MotionEvent motionEvent) {
                int action = motionEvent.getAction();
                if (action == 9 && OCSearchBar.this.mEventHandler != null) {
                    OCSearchBar.this.mEventHandler.onButtonEnter();
                }
                if (OCSearchBar.this.mDrawableRight != null) {
                    if (OCSearchBar.this.hitDrawableRight(motionEvent)) {
                        OCSearchBar.this.mDrawableRight.setState(new int[]{android.R.attr.state_hovered});
                        if (!this.isDrawableRightHovered) {
                            motionEvent.setAction(9);
                            this.isDrawableRightHovered = true;
                            if (OCSearchBar.this.mEventHandler != null) {
                                OCSearchBar.this.mEventHandler.onButtonEnter();
                            }
                        }
                    } else {
                        OCSearchBar.this.mDrawableRight.setState(new int[0]);
                        if (this.isDrawableRightHovered) {
                            motionEvent.setAction(10);
                            this.isDrawableRightHovered = false;
                        }
                    }
                    if (OCSearchBar.this.mDrawableRightHoverListener != null) {
                        OCSearchBar.this.mDrawableRightHoverListener.onHover(view, motionEvent);
                    }
                    motionEvent.setAction(action);
                }
                return false;
            }
        });
        addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.ocui.-$$Lambda$OCSearchBar$XJfXyRDom_ezAhCzpyaPGMniMws
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                this.f$0.lambda$new$0$OCSearchBar(view, i, i2, i3, i4, i5, i6, i7, i8);
            }
        });
        addTextChangedListener(new TextWatcher() { // from class: com.oculus.ocui.OCSearchBar.3
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                updateClearSearchButton(charSequence);
            }

            private void updateClearSearchButton(CharSequence charSequence) {
                Drawable drawable = TextUtils.isEmpty(charSequence) ? OCSearchBar.this.mDefaultIcon : OCSearchBar.this.mTypingIcon;
                if (OCSearchBar.this.getDrawableRight() != drawable) {
                    OCSearchBar.this.setDrawableRight(drawable);
                }
            }
        });
        setDrawableRightClickListener(new OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCSearchBar$O8T54tCDV0yhYnKWzCZV_3Lz3Gw
            @Override // com.oculus.ocui.OCSearchBar.OnClickListener
            public final void onClick() {
                this.f$0.lambda$new$1$OCSearchBar();
            }
        });
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCSearchBar, R.attr.ocSearchBarStyle, 0);
        try {
            int color = typedArrayObtainStyledAttributes.getColor(R.styleable.OCSearchBar_iconColor, 0);
            ColorStateList colorStateList = typedArrayObtainStyledAttributes.getColorStateList(R.styleable.OCSearchBar_buttonColor);
            typedArrayObtainStyledAttributes.recycle();
            LayerDrawable layerDrawable = (LayerDrawable) getContext().getDrawable(R.drawable.ocsearch_bar_clear_text_button);
            if (layerDrawable != null) {
                layerDrawable.getDrawable(layerDrawable.getNumberOfLayers() - 1).setTintList(colorStateList);
            }
            setTypingDrawableRight(layerDrawable);
            this.mSearchIcon = ContextCompat.getDrawable(context, R.drawable.oc_icon_search_filled_24);
            Drawable drawable = this.mSearchIcon;
            if (drawable != null) {
                drawable.setColorFilter(new PorterDuffColorFilter(color, PorterDuff.Mode.SRC_IN));
            }
            setDrawableRight(this.mDefaultIcon);
            if (isEnabled()) {
                return;
            }
            setEnabled(false);
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    public /* synthetic */ void lambda$new$0$OCSearchBar(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
        this.mComputeDrawableRightBounds = true;
    }

    public /* synthetic */ void lambda$new$1$OCSearchBar() {
        if (TextUtils.isEmpty(getText())) {
            return;
        }
        setText("");
        requestFocus();
    }

    @Override // android.widget.TextView, android.view.View
    protected void drawableStateChanged() {
        super.drawableStateChanged();
        Drawable drawable = this.mDrawableRight;
        if (drawable != null) {
            drawable.setState(new int[0]);
        }
    }

    public OCSearchBar(Context context, @Nullable AttributeSet attributeSet, @Nullable OCEventHandler oCEventHandler) {
        this(context, attributeSet);
        setEventHandler(oCEventHandler);
    }

    public void setEventHandler(@Nullable OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.widget.TextView, android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    @Override // android.widget.TextView, android.view.View
    @SuppressLint({"ClickableViewAccessibility"})
    public boolean onTouchEvent(MotionEvent motionEvent) {
        return this.mGestureDetector.onTouchEvent(motionEvent) || super.onTouchEvent(motionEvent);
    }

    public void setDrawableRight(@Nullable Drawable drawable, @Nullable OnClickListener onClickListener, @Nullable View.OnHoverListener onHoverListener) {
        setDrawableRight(drawable);
        setDrawableRightClickListener(onClickListener);
        setDrawableRightHoverListener(onHoverListener);
    }

    @Nullable
    public Drawable getDrawableRight() {
        return this.mDrawableRight;
    }

    public void setTypingDrawableRight(@Nullable Drawable drawable) {
        this.mTypingIcon = drawable;
        if (TextUtils.isEmpty(getText())) {
            return;
        }
        setDrawableRight(drawable);
    }

    public void setDefaultDrawableRight(@Nullable Drawable drawable) {
        this.mDefaultIcon = drawable;
        if (TextUtils.isEmpty(getText())) {
            setDrawableRight(drawable);
        }
    }

    public void setDrawableRight(@Nullable Drawable drawable) {
        this.mDrawableRight = drawable;
        setCompoundDrawablesWithIntrinsicBounds(this.mSearchIcon, (Drawable) null, this.mDrawableRight, (Drawable) null);
        this.mComputeDrawableRightBounds = true;
    }

    public void setDrawableRightClickListener(@Nullable OnClickListener onClickListener) {
        this.mDrawableRightClickListener = onClickListener;
    }

    public void setDrawableRightHoverListener(@Nullable View.OnHoverListener onHoverListener) {
        this.mDrawableRightHoverListener = onHoverListener;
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

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public void onKeyboardActionKey() {
        clearFocus();
    }

    public void destroy() {
        this.mEventHandler = null;
        this.mDrawableRight = null;
        this.mDrawableRightClickListener = null;
        this.mDrawableRightHoverListener = null;
    }
}

package com.oculus.ocui;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.ocui.logging.OCSelectLogger;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class OCSelect<T> extends FrameLayout {

    @Nullable
    private Map<T, Boolean> mAlertMap;
    private final OCButton mButton;

    @Nullable
    private final Integer mButtonTintColor;

    @Nullable
    private Drawable mChevronDrawable;

    @Nullable
    private String mDisabledHintText;
    private final OCDropdown<T> mDropdown;
    private boolean mIsCompact;

    @Nullable
    private OCSelectLogger<T> mLogger;

    @Nullable
    private String mPlaceholder;

    @Nullable
    private T mSelectedItem;

    @Nullable
    private OCTooltip mTooltip;

    public OCSelect(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mChevronDrawable = null;
        this.mDropdown = new OCDropdown<>(getContext());
        this.mButton = (OCButton) Assertions.assertNotNull((OCButton) LayoutInflater.from(getContext()).inflate(R.layout.ocselect, (ViewGroup) this, true).findViewById(R.id.dropdown_button), "View @id/dropdown_button should be present");
        this.mButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.ocui.-$$Lambda$OCSelect$OydhGbGyNuMA5DNL9Npv9Qi_ed0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$new$0$OCSelect(view);
            }
        });
        TypedArray typedArrayObtainStyledAttributes = getContext().obtainStyledAttributes(attributeSet, R.styleable.OCSelect, R.attr.ocSelectStyle, 0);
        this.mChevronDrawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCSelect_chevronDrawable);
        if (typedArrayObtainStyledAttributes.hasValue(R.styleable.OCSelect_iconTint)) {
            this.mButtonTintColor = Integer.valueOf(typedArrayObtainStyledAttributes.getColor(R.styleable.OCSelect_iconTint, 0));
        } else {
            this.mButtonTintColor = null;
        }
        this.mButton.setCompoundDrawablesRelativeWithIntrinsicBounds((Drawable) null, (Drawable) null, this.mChevronDrawable, (Drawable) null);
        this.mButton.setDrawableCenterPadding(typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCSelect_drawableCenterPadding, 0));
        this.mButton.setMode(OCButton.Mode.values()[typedArrayObtainStyledAttributes.getInteger(R.styleable.OCSelect_mode, OCButton.Mode.SECONDARY.ordinal())]);
        this.mDisabledHintText = typedArrayObtainStyledAttributes.getString(R.styleable.OCSelect_disabledHint);
        float dimension = typedArrayObtainStyledAttributes.getDimension(R.styleable.OCSelect_dropdownWidth, 0.0f);
        if (dimension != 0.0f) {
            this.mDropdown.setWidth((int) dimension);
        }
        typedArrayObtainStyledAttributes.recycle();
    }

    public /* synthetic */ void lambda$new$0$OCSelect(View view) {
        this.mDropdown.toggle(this.mButton);
        OCSelectLogger<T> oCSelectLogger = this.mLogger;
        if (oCSelectLogger != null) {
            oCSelectLogger.onLogClick();
        }
    }

    public void dismissDropdown() {
        this.mDropdown.dismiss();
    }

    @Nullable
    public T getItem(int i) {
        return this.mDropdown.getItem(i);
    }

    @Nullable
    public T getSelectedItem() {
        return this.mSelectedItem;
    }

    @Nullable
    public String getPlaceholder() {
        return this.mPlaceholder;
    }

    public int getItemCount() {
        return this.mDropdown.getCount();
    }

    public void setItems(List<T> list) {
        this.mDropdown.setItems(list);
    }

    public void setPlaceholder(@Nullable String str) {
        this.mPlaceholder = str;
    }

    public void setSelectedItem(T t) throws Resources.NotFoundException {
        int iIntValue;
        int i;
        this.mSelectedItem = t;
        if (this.mIsCompact && !this.mDropdown.isIconMapEmpty()) {
            this.mButton.setText("");
        } else {
            this.mButton.setText(this.mDropdown.getTitleForItem(t, this.mPlaceholder));
        }
        Drawable iconMapDrawableForItem = this.mDropdown.getIconMapDrawableForItem(t);
        if (iconMapDrawableForItem != null) {
            if (iconMapDrawableForItem.getConstantState() != null) {
                iconMapDrawableForItem = iconMapDrawableForItem.getConstantState().newDrawable();
            }
            if (this.mChevronDrawable == null) {
                this.mButton.setDrawableCenter(iconMapDrawableForItem);
            } else {
                int dimensionPixelSize = getContext().getResources().getDimensionPixelSize(R.dimen.occontext_menu_icon_size_regular);
                iconMapDrawableForItem.setBounds(0, 0, dimensionPixelSize, dimensionPixelSize);
                this.mButton.setCompoundDrawablesRelative(iconMapDrawableForItem, null, this.mChevronDrawable, null);
            }
        }
        Integer num = this.mButtonTintColor;
        if (num != null) {
            iIntValue = num.intValue();
        } else {
            TypedValue typedValue = new TypedValue();
            getContext().getTheme().resolveAttribute(R.attr.ocPrimaryIcon, typedValue, true);
            iIntValue = typedValue.data;
        }
        if (this.mDropdown.hasItemInFullColorIconMap(t)) {
            this.mButton.setCompoundDrawableTintList(null);
            Drawable drawable = this.mChevronDrawable;
            if (drawable != null) {
                drawable.setTint(iIntValue);
            }
        } else {
            this.mButton.setCompoundDrawableTintList(ColorStateList.valueOf(iIntValue));
        }
        Map<T, Boolean> map = this.mAlertMap;
        if (map != null && map.getOrDefault(t, false).booleanValue()) {
            i = R.attr.ocWarning;
        } else {
            i = R.attr.ocPrimaryText;
        }
        TypedValue typedValue2 = new TypedValue();
        getContext().getTheme().resolveAttribute(i, typedValue2, true);
        this.mButton.setTextColor(typedValue2.data);
        this.mDropdown.setSelectedItem(t);
        this.mButton.requestLayout();
    }

    public void setOnItemClick(Function<T, ?> function) {
        this.mDropdown.setOnItemClick(function);
    }

    public void setTitleMap(Map<T, ?> map) {
        this.mDropdown.setTitleMap(map);
    }

    public void setSubtitleMap(Map<T, ?> map) {
        this.mDropdown.setSubtitleMap(map);
    }

    public void setIconMap(Map<T, ?> map) {
        this.mDropdown.setIconMap(map);
    }

    public void setAlertMap(Map<T, Boolean> map) {
        this.mAlertMap = map;
    }

    public void setFullColorIconMap(Map<T, Boolean> map) {
        this.mDropdown.setFullColorIconMap(map);
    }

    public void setVisibilityCallback(OCLayerVisibilityCallback oCLayerVisibilityCallback) {
        this.mDropdown.setVisibilityCallback(oCLayerVisibilityCallback);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mButton.setEventHandler(oCEventHandler);
        this.mDropdown.setEventHandler(oCEventHandler);
    }

    public void setIsCompact(boolean z) {
        this.mIsCompact = z;
    }

    @Override // android.view.View
    public void setClickable(boolean z) {
        super.setClickable(z);
        this.mButton.setClickable(z);
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        this.mButton.setEnabled(z);
        if (z || TextUtils.isEmpty(this.mDisabledHintText)) {
            return;
        }
        configureTooltip(null, this.mDisabledHintText, null, null);
    }

    private OCTooltip ensureTooltip() {
        OCTooltip oCTooltip = this.mTooltip;
        if (oCTooltip != null) {
            return oCTooltip;
        }
        this.mTooltip = new OCTooltip(getContext());
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.-$$Lambda$OCSelect$TVMYRbEX4Hxsht8HJbPzLIO4-Nw
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$ensureTooltip$1$OCSelect(view, motionEvent);
            }
        });
        return this.mTooltip;
    }

    public /* synthetic */ boolean lambda$ensureTooltip$1$OCSelect(View view, MotionEvent motionEvent) {
        if (this.mButton.isEnabled() || this.mTooltip == null || motionEvent == null) {
            return false;
        }
        if (motionEvent.getAction() == 9) {
            this.mTooltip.show();
            return true;
        }
        if (motionEvent.getAction() != 10) {
            return true;
        }
        this.mTooltip.dismiss();
        return true;
    }

    public void configureTooltip(@Nullable OCTooltip.OCTooltipPosition oCTooltipPosition, @Nullable String str, @Nullable OCEventHandler oCEventHandler, @Nullable OCTooltip.OCTooltipDismissHandler oCTooltipDismissHandler) {
        if (oCTooltipPosition == null) {
            oCTooltipPosition = OCTooltip.OCTooltipPosition.TOP;
        }
        OCTooltip.OCTooltipPosition oCTooltipPosition2 = oCTooltipPosition;
        if (str != null) {
            this.mDisabledHintText = str;
        }
        ensureTooltip().configureTooltip(this.mDisabledHintText, oCTooltipPosition2, this, oCEventHandler, oCTooltipDismissHandler);
    }

    public void setLogger(OCSelectLogger<T> oCSelectLogger) {
        this.mLogger = oCSelectLogger;
        this.mDropdown.setLogger(oCSelectLogger);
    }

    public OCDropdown<T> getDropdown() {
        return this.mDropdown;
    }
}

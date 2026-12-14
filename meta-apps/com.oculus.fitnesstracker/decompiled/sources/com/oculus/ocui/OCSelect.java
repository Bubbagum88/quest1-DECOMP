package com.oculus.ocui;

import X.C01860Id;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.FrameLayout;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.R;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.ocui.logging.OCSelectLogger;
import java.util.List;
import java.util.Map;
import java.util.function.Function;

/* loaded from: classes2.dex */
public final class OCSelect extends FrameLayout {
    public Map mAlertMap;
    public final OCButton mButton;
    public final Integer mButtonTintColor;
    public Drawable mChevronDrawable;
    public String mDisabledHintText;
    public final OCDropdown mDropdown;
    public boolean mIsCompact;
    public OCSelectLogger mLogger;
    public String mPlaceholder;
    public Object mSelectedItem;
    public OCTooltip mTooltip;

    public void configureTooltip(OCTooltip.OCTooltipPosition oCTooltipPosition, String str, OCEventHandler oCEventHandler, OCTooltip.OCTooltipDismissHandler oCTooltipDismissHandler) {
        OCTooltip.OCTooltipPosition oCTooltipPosition2 = oCTooltipPosition;
        if (oCTooltipPosition == null) {
            oCTooltipPosition2 = OCTooltip.OCTooltipPosition.TOP;
        }
        if (str != null) {
            this.mDisabledHintText = str;
        }
        ensureTooltip().configureTooltip(this.mDisabledHintText, oCTooltipPosition2, this, oCEventHandler, oCTooltipDismissHandler);
    }

    private OCTooltip ensureTooltip() {
        OCTooltip oCTooltip = this.mTooltip;
        if (oCTooltip != null) {
            return oCTooltip;
        }
        this.mTooltip = new OCTooltip(getContext());
        setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.ocui.OCSelect$$ExternalSyntheticLambda1
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return OCSelect.this.m42lambda$ensureTooltip$1$comoculusocuiOCSelect(view, motionEvent);
            }
        });
        return this.mTooltip;
    }

    public void dismissDropdown() {
        this.mDropdown.dismiss();
    }

    public Object getItem(int i) {
        return this.mDropdown.mAdapter.getItem(i);
    }

    public int getItemCount() {
        return this.mDropdown.mAdapter.getItemCount();
    }

    /* renamed from: lambda$ensureTooltip$1$com-oculus-ocui-OCSelect, reason: not valid java name */
    public /* synthetic */ boolean m42lambda$ensureTooltip$1$comoculusocuiOCSelect(View view, MotionEvent motionEvent) {
        if (this.mButton.isEnabled() || this.mTooltip == null || motionEvent == null) {
            return false;
        }
        if (motionEvent.getAction() == 9) {
            this.mTooltip.show(0, 0);
            return true;
        }
        if (motionEvent.getAction() != 10) {
            return true;
        }
        this.mTooltip.dismiss();
        return true;
    }

    /* renamed from: lambda$new$0$com-oculus-ocui-OCSelect, reason: not valid java name */
    public /* synthetic */ void m43lambda$new$0$comoculusocuiOCSelect(View view) {
        this.mDropdown.toggle(this.mButton, false);
        OCSelectLogger oCSelectLogger = this.mLogger;
        if (oCSelectLogger != null) {
            oCSelectLogger.onLogClick();
        }
    }

    public void setAlertMap(Map map) {
        this.mAlertMap = map;
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        this.mButton.setEnabled(z);
        if (z || TextUtils.isEmpty(this.mDisabledHintText)) {
            return;
        }
        configureTooltip(null, this.mDisabledHintText, null, null);
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mButton.mEventHandler = oCEventHandler;
        this.mDropdown.setEventHandler(oCEventHandler);
    }

    public void setFullColorIconMap(Map map) {
        this.mDropdown.setFullColorIconMap(map);
    }

    public void setIconMap(Map map) {
        this.mDropdown.setIconMap(map);
    }

    public void setIsCompact(boolean z) {
        this.mIsCompact = z;
    }

    public void setItems(List list) {
        this.mDropdown.setItems(list);
    }

    public void setLogger(OCSelectLogger oCSelectLogger) {
        this.mLogger = oCSelectLogger;
        this.mDropdown.setLogger(oCSelectLogger);
    }

    public void setOnItemClick(Function function) {
        this.mDropdown.setOnItemClick(function);
    }

    public void setPlaceholder(String str) {
        this.mPlaceholder = str;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x006c, code lost:
    
        if (r0 == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setSelectedItem(java.lang.Object r7) {
        /*
            r6 = this;
            r6.mSelectedItem = r7
            boolean r0 = r6.mIsCompact
            if (r0 == 0) goto Lcc
            com.oculus.ocui.OCDropdown r0 = r6.mDropdown
            com.oculus.ocui.OCDropdownAdapter r0 = r0.mAdapter
            boolean r0 = r0.isIconMapEmpty()
            if (r0 != 0) goto Lcc
            com.oculus.ocui.OCButton r2 = r6.mButton
            java.lang.String r0 = ""
        L14:
            r2.setText(r0)
            com.oculus.ocui.OCDropdown r0 = r6.mDropdown
            com.oculus.ocui.OCDropdownAdapter r0 = r0.mAdapter
            android.graphics.drawable.Drawable r2 = r0.getIconMapDrawableForItem(r7)
            r5 = 0
            r4 = 0
            if (r2 == 0) goto L3a
            android.graphics.drawable.Drawable$ConstantState r0 = r2.getConstantState()
            if (r0 == 0) goto L31
            android.graphics.drawable.Drawable$ConstantState r0 = r2.getConstantState()
            android.graphics.drawable.Drawable r2 = r0.newDrawable()
        L31:
            android.graphics.drawable.Drawable r0 = r6.mChevronDrawable
            if (r0 != 0) goto Lb1
            com.oculus.ocui.OCButton r0 = r6.mButton
            r0.setDrawableCenter(r2)
        L3a:
            java.lang.Integer r0 = r6.mButtonTintColor
            r3 = 1
            if (r0 == 0) goto L9c
            int r2 = r0.intValue()
        L43:
            com.oculus.ocui.OCDropdown r0 = r6.mDropdown
            com.oculus.ocui.OCDropdownAdapter r0 = r0.mAdapter
            boolean r0 = r0.hasItemInFullColorIconMap(r7)
            if (r0 == 0) goto L92
            com.oculus.ocui.OCButton r0 = r6.mButton
            r0.setCompoundDrawableTintList(r5)
            android.graphics.drawable.Drawable r0 = r6.mChevronDrawable
            if (r0 == 0) goto L59
            r0.setTint(r2)
        L59:
            java.util.Map r1 = r6.mAlertMap
            if (r1 == 0) goto L6e
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r4)
            java.lang.Object r0 = r1.getOrDefault(r7, r0)
            boolean r0 = X.AnonymousClass000.A1V(r0)
            r1 = 2130969154(0x7f040242, float:1.7546982E38)
            if (r0 != 0) goto L71
        L6e:
            r1 = 2130969091(0x7f040203, float:1.7546854E38)
        L71:
            android.util.TypedValue r2 = X.C06920gn.A0H()
            android.content.Context r0 = r6.getContext()
            android.content.res.Resources$Theme r0 = r0.getTheme()
            r0.resolveAttribute(r1, r2, r3)
            com.oculus.ocui.OCButton r1 = r6.mButton
            int r0 = r2.data
            r1.setTextColor(r0)
            com.oculus.ocui.OCDropdown r0 = r6.mDropdown
            r0.setSelectedItem(r7)
            com.oculus.ocui.OCButton r0 = r6.mButton
            r0.requestLayout()
            return
        L92:
            com.oculus.ocui.OCButton r1 = r6.mButton
            android.content.res.ColorStateList r0 = android.content.res.ColorStateList.valueOf(r2)
            r1.setCompoundDrawableTintList(r0)
            goto L59
        L9c:
            android.util.TypedValue r2 = X.C06920gn.A0H()
            android.content.Context r0 = r6.getContext()
            android.content.res.Resources$Theme r1 = r0.getTheme()
            r0 = 2130969089(0x7f040201, float:1.754685E38)
            r1.resolveAttribute(r0, r2, r3)
            int r2 = r2.data
            goto L43
        Lb1:
            android.content.Context r0 = r6.getContext()
            android.content.res.Resources r1 = r0.getResources()
            r0 = 2131165202(0x7f070012, float:1.7944614E38)
            int r0 = r1.getDimensionPixelSize(r0)
            r2.setBounds(r4, r4, r0, r0)
            com.oculus.ocui.OCButton r1 = r6.mButton
            android.graphics.drawable.Drawable r0 = r6.mChevronDrawable
            r1.setCompoundDrawablesRelative(r2, r5, r0, r5)
            goto L3a
        Lcc:
            com.oculus.ocui.OCButton r2 = r6.mButton
            com.oculus.ocui.OCDropdown r0 = r6.mDropdown
            java.lang.String r1 = r6.mPlaceholder
            com.oculus.ocui.OCDropdownAdapter r0 = r0.mAdapter
            java.lang.String r0 = r0.getTitleForItem(r7, r1)
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCSelect.setSelectedItem(java.lang.Object):void");
    }

    public void setSubtitleMap(Map map) {
        this.mDropdown.setSubtitleMap(map);
    }

    public void setTitleMap(Map map) {
        this.mDropdown.setTitleMap(map);
    }

    public void setVisibilityCallback(OCLayerVisibilityCallback oCLayerVisibilityCallback) {
        this.mDropdown.mVisibilityCallback = oCLayerVisibilityCallback;
    }

    public OCSelect(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mChevronDrawable = null;
        Context context2 = getContext();
        OCDropdown oCDropdown = new OCDropdown(context2);
        this.mDropdown = oCDropdown;
        View findViewById = LayoutInflater.from(context2).inflate(R.layout.ocselect, (ViewGroup) this, true).findViewById(R.id.dropdown_button);
        C01860Id.A03(findViewById, "View @id/dropdown_button should be present");
        OCButton oCButton = (OCButton) findViewById;
        this.mButton = oCButton;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCSelect$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCSelect.this.m43lambda$new$0$comoculusocuiOCSelect(view);
            }
        };
        TypedArray obtainStyledAttributes = context2.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCSelect, R.attr.ocSelectStyle, 0);
        this.mChevronDrawable = obtainStyledAttributes.getDrawable(0);
        if (obtainStyledAttributes.hasValue(4)) {
            this.mButtonTintColor = Integer.valueOf(obtainStyledAttributes.getColor(4, 0));
        } else {
            this.mButtonTintColor = null;
        }
        oCButton.setCompoundDrawablesRelativeWithIntrinsicBounds((Drawable) null, (Drawable) null, this.mChevronDrawable, (Drawable) null);
        oCButton.setDrawableCenterPadding(obtainStyledAttributes.getDimensionPixelSize(2, 0));
        oCButton.setMode(OCButton.Mode.values()[obtainStyledAttributes.getInteger(5, OCButton.Mode.SECONDARY.ordinal())]);
        this.mDisabledHintText = obtainStyledAttributes.getString(1);
        float dimension = obtainStyledAttributes.getDimension(3, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
        if (dimension != BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
            oCDropdown.mContentWidth = (int) dimension;
        }
        obtainStyledAttributes.recycle();
    }

    public OCDropdown getDropdown() {
        return this.mDropdown;
    }

    public String getPlaceholder() {
        return this.mPlaceholder;
    }

    public Object getSelectedItem() {
        return this.mSelectedItem;
    }

    @Override // android.view.View
    public void setClickable(boolean z) {
        super.setClickable(z);
        this.mButton.setClickable(z);
    }
}

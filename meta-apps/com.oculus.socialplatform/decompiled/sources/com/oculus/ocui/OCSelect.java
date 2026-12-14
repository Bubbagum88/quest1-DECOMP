package com.oculus.ocui;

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
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTooltip;
import com.oculus.ocui.logging.OCSelectLogger;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import kotlin.C02600bf;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OCSelect<T> extends FrameLayout {

    @Nullable
    public Map<T, Boolean> mAlertMap;
    public final OCButton mButton;

    @Nullable
    public final Integer mButtonTintColor;

    @Nullable
    public Drawable mChevronDrawable;

    @Nullable
    public String mDisabledHintText;
    public final OCDropdown<T> mDropdown;
    public boolean mIsCompact;

    @Nullable
    public OCSelectLogger<T> mLogger;

    @Nullable
    public String mPlaceholder;

    @Nullable
    public T mSelectedItem;

    @Nullable
    public OCTooltip mTooltip;

    public void configureTooltip(@Nullable OCTooltip.OCTooltipPosition oCTooltipPosition, @Nullable String str, @Nullable OCEventHandler oCEventHandler, @Nullable OCTooltip.OCTooltipDismissHandler oCTooltipDismissHandler) {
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
                return OCSelect.this.m306lambda$ensureTooltip$1$comoculusocuiOCSelect(view, motionEvent);
            }
        });
        return this.mTooltip;
    }

    public void dismissDropdown() {
        this.mDropdown.dismiss();
    }

    public OCDropdown<T> getDropdown() {
        return this.mDropdown;
    }

    @Nullable
    public T getItem(int i) {
        return this.mDropdown.mAdapter.getItem(i);
    }

    public int getItemCount() {
        return this.mDropdown.mAdapter.getItemCount();
    }

    @Nullable
    public String getPlaceholder() {
        return this.mPlaceholder;
    }

    @Nullable
    public T getSelectedItem() {
        return this.mSelectedItem;
    }

    /* renamed from: lambda$ensureTooltip$1$com-oculus-ocui-OCSelect, reason: not valid java name */
    public /* synthetic */ boolean m306lambda$ensureTooltip$1$comoculusocuiOCSelect(View view, MotionEvent motionEvent) {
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
    public /* synthetic */ void m307lambda$new$0$comoculusocuiOCSelect(View view) {
        this.mDropdown.toggle(this.mButton, false);
        OCSelectLogger<T> oCSelectLogger = this.mLogger;
        if (oCSelectLogger != null) {
            oCSelectLogger.onLogClick();
        }
    }

    public void setAlertMap(Map<T, Boolean> map) {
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

    public void setFullColorIconMap(Map<T, Boolean> map) {
        this.mDropdown.setFullColorIconMap(map);
    }

    public void setIconMap(Map<T, ?> map) {
        this.mDropdown.setIconMap(map);
    }

    public void setIsCompact(boolean z) {
        this.mIsCompact = z;
    }

    public void setItems(List<T> list) {
        this.mDropdown.setItems(list);
    }

    public void setLogger(OCSelectLogger<T> oCSelectLogger) {
        this.mLogger = oCSelectLogger;
        this.mDropdown.setLogger(oCSelectLogger);
    }

    public void setOnItemClick(Function<T, ?> function) {
        this.mDropdown.setOnItemClick(function);
    }

    public void setPlaceholder(@Nullable String str) {
        this.mPlaceholder = str;
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x006c, code lost:
    
        if (r0 == false) goto L27;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void setSelectedItem(T r7) {
        /*
            r6 = this;
            r6.mSelectedItem = r7
            boolean r0 = r6.mIsCompact
            if (r0 == 0) goto Lcc
            com.oculus.ocui.OCDropdown<T> r0 = r6.mDropdown
            com.oculus.ocui.OCDropdownAdapter<T> r0 = r0.mAdapter
            boolean r0 = r0.isIconMapEmpty()
            if (r0 != 0) goto Lcc
            com.oculus.ocui.OCButton r2 = r6.mButton
            java.lang.String r0 = ""
        L14:
            r2.setText(r0)
            com.oculus.ocui.OCDropdown<T> r0 = r6.mDropdown
            com.oculus.ocui.OCDropdownAdapter<T> r0 = r0.mAdapter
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
            com.oculus.ocui.OCDropdown<T> r0 = r6.mDropdown
            com.oculus.ocui.OCDropdownAdapter<T> r0 = r0.mAdapter
            boolean r0 = r0.hasItemInFullColorIconMap(r7)
            if (r0 == 0) goto L92
            com.oculus.ocui.OCButton r0 = r6.mButton
            r0.setCompoundDrawableTintList(r5)
            android.graphics.drawable.Drawable r0 = r6.mChevronDrawable
            if (r0 == 0) goto L59
            r0.setTint(r2)
        L59:
            java.util.Map<T, java.lang.Boolean> r1 = r6.mAlertMap
            if (r1 == 0) goto L6e
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r4)
            java.lang.Object r0 = r1.getOrDefault(r7, r0)
            boolean r0 = kotlin.AnonymousClass001.A1Y(r0)
            r1 = 2130969182(0x7f04025e, float:1.7547039E38)
            if (r0 != 0) goto L71
        L6e:
            r1 = 2130969119(0x7f04021f, float:1.754691E38)
        L71:
            android.util.TypedValue r2 = kotlin.C1Ge.A0G()
            android.content.Context r0 = r6.getContext()
            android.content.res.Resources$Theme r0 = r0.getTheme()
            r0.resolveAttribute(r1, r2, r3)
            com.oculus.ocui.OCButton r1 = r6.mButton
            int r0 = r2.data
            r1.setTextColor(r0)
            com.oculus.ocui.OCDropdown<T> r0 = r6.mDropdown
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
            android.util.TypedValue r2 = kotlin.C1Ge.A0G()
            android.content.Context r0 = r6.getContext()
            android.content.res.Resources$Theme r1 = r0.getTheme()
            r0 = 2130969117(0x7f04021d, float:1.7546907E38)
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
            com.oculus.ocui.OCDropdown<T> r0 = r6.mDropdown
            java.lang.String r1 = r6.mPlaceholder
            com.oculus.ocui.OCDropdownAdapter<T> r0 = r0.mAdapter
            java.lang.String r0 = r0.getTitleForItem(r7, r1)
            goto L14
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.ocui.OCSelect.setSelectedItem(java.lang.Object):void");
    }

    public void setSubtitleMap(Map<T, ?> map) {
        this.mDropdown.setSubtitleMap(map);
    }

    public void setTitleMap(Map<T, ?> map) {
        this.mDropdown.setTitleMap(map);
    }

    public void setVisibilityCallback(OCLayerVisibilityCallback oCLayerVisibilityCallback) {
        this.mDropdown.mVisibilityCallback = oCLayerVisibilityCallback;
    }

    public OCSelect(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mChevronDrawable = null;
        Context context2 = getContext();
        OCDropdown<T> oCDropdown = new OCDropdown<>(context2);
        this.mDropdown = oCDropdown;
        getContext();
        View findViewById = LayoutInflater.from(context2).inflate(R.layout.ocselect, (ViewGroup) this, true).findViewById(R.id.dropdown_button);
        C02600bf.A01(findViewById, "View @id/dropdown_button should be present");
        OCButton oCButton = (OCButton) findViewById;
        this.mButton = oCButton;
        oCButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.ocui.OCSelect$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                OCSelect.this.m307lambda$new$0$comoculusocuiOCSelect(view);
            }
        };
        getContext();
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
        float dimension = obtainStyledAttributes.getDimension(3, Utils.MEMORY_PRESSURE_0);
        if (dimension != Utils.MEMORY_PRESSURE_0) {
            oCDropdown.mContentWidth = (int) dimension;
        }
        obtainStyledAttributes.recycle();
    }

    @Override // android.view.View
    public void setClickable(boolean z) {
        super.setClickable(z);
        this.mButton.setClickable(z);
    }
}

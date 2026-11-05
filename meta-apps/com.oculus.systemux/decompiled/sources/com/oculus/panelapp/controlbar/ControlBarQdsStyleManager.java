package com.oculus.panelapp.controlbar;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarQdsStyleManager {
    private boolean isQdsEnabled;
    private Context mContext;

    public ControlBarQdsStyleManager(Context context, boolean z) {
        this.isQdsEnabled = z;
        this.mContext = context;
    }

    public int getButtonLayoutHeight() {
        return getQdsDimenElseDefault(R.dimen.control_bar_button_background_height_qds, R.dimen.control_bar_button_background_size);
    }

    public int getButtonLayoutWidth() {
        return getQdsDimenElseDefault(R.dimen.control_bar_button_background_width_qds, R.dimen.control_bar_button_background_size);
    }

    public int getControlBarPadding() {
        return getQdsDimenElseDefault(R.dimen.control_bar_button_padding_qds, R.dimen.control_bar_button_padding);
    }

    public String getFontFamily() {
        int i;
        Resources resources = this.mContext.getResources();
        if (this.isQdsEnabled) {
            i = com.oculus.common.ocui.R.string.octypography_font_family_qds;
        } else {
            i = com.oculus.common.ocui.R.string.octypography_font_family_non_qds;
        }
        return resources.getString(i);
    }

    public int getControlBarButtonHitSlopTopAndBottom() {
        return getQdsDimenElseDefault(R.dimen.control_bar_hitslop_margin_top_and_bottom_qds, R.dimen.control_bar_hitslop_margin_top_and_bottom);
    }

    public int getControlBarButtonHitSlopBetweenButtons() {
        return getQdsDimenElseDefault(R.dimen.control_bar_hitslop_margin_between_buttons_qds, R.dimen.control_bar_hitslop_margin_between_buttons);
    }

    public int getControlBarButtonHitSlopCorner() {
        return getQdsDimenElseDefault(R.dimen.control_bar_hitslop_margin_corner_qds, R.dimen.control_bar_hitslop_margin_corner);
    }

    public int getControlBarButtonHitSlopRightAndLeft() {
        return this.mContext.getResources().getDimensionPixelSize(R.dimen.control_bar_hitslop_margin_left_and_right);
    }

    public int getAppDisplayNameTextSize() {
        return getQdsDimenElseDefault(com.oculus.common.ocui.R.dimen.octypography_body2_font_size, com.oculus.common.ocui.R.dimen.octypography_body1_font_size);
    }

    public int getCloseMinimizeDrawableTint() {
        if (this.isQdsEnabled) {
            return R.color.button_tint;
        }
        return getAttr(com.oculus.common.ocui.R.attr.ocPrimaryIcon);
    }

    public int getClosePinDrawableTint() {
        if (this.isQdsEnabled) {
            return R.color.button_tint;
        }
        return getAttr(com.oculus.common.ocui.R.attr.ocPrimaryIcon);
    }

    public int getCastMenuDrawableTint(boolean z) {
        if (this.isQdsEnabled) {
            return R.color.button_tint;
        }
        return ControlBarView.getIconTint(this.mContext, z);
    }

    public int getOverflowMenuDrawableTint() {
        return getQdsAttrElseDefault(com.oculus.common.ocui.R.attr.ocSecondaryIcon, com.oculus.common.ocui.R.attr.ocPrimaryIcon);
    }

    @Nullable
    public Drawable getControlBarBackground() {
        return getQdsDrawableElseDefault(R.drawable.control_bar_background_qds, R.drawable.control_bar_background);
    }

    @Nullable
    public Drawable getControlBarCloseButtonBackground() {
        return getQdsDrawableElseDefault(R.drawable.control_bar_close_button, com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle);
    }

    @Nullable
    public Drawable getControlBarMinimizeButtonBackground() {
        return getQdsDrawableElseDefault(R.drawable.control_bar_minimize_button, com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle);
    }

    @Nullable
    public Drawable getControlBarPinButtonBackground() {
        return getQdsDrawableElseDefault(R.drawable.control_bar_pin_button, com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle);
    }

    @Nullable
    public Drawable getControlBarBackButtonBackground() {
        return getQdsDrawableElseDefault(R.drawable.control_bar_extra_button_background, com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle);
    }

    @Nullable
    public Drawable getControlBarExtraButtonBackground() {
        return getQdsDrawableElseDefault(R.drawable.control_bar_extra_button_background, com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle);
    }

    @Nullable
    public Drawable getCastMenuBackground(boolean z) {
        int i;
        int i2;
        if (z) {
            i = R.drawable.control_bar_casting_button_background;
        } else {
            i = R.drawable.control_bar_extra_button_background;
        }
        if (z) {
            i2 = com.oculus.common.ocui.R.drawable.ocbutton_primary_circle;
        } else {
            i2 = com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle;
        }
        return getQdsDrawableElseDefault(i, i2);
    }

    @Nullable
    public Drawable getCloseButton() {
        return getQdsDrawableElseDefault(com.oculus.common.ocui.R.drawable.oc_icon_close_filled_16, com.oculus.common.ocui.R.drawable.oc_icon_close_filled_24);
    }

    @Nullable
    public Drawable getMinimizeButton() {
        return getQdsDrawableElseDefault(com.oculus.common.ocui.R.drawable.oc_icon_minimize_filled_16, com.oculus.common.ocui.R.drawable.oc_icon_minimize_filled_24);
    }

    @Nullable
    public Drawable getPinButtonOn() {
        return getQdsDrawableElseDefault(com.oculus.common.ocui.R.drawable.oc_icon_pin_experience_on_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_pin_experience_on_filled_24);
    }

    @Nullable
    public Drawable getPinButtonOff() {
        return getQdsDrawableElseDefault(com.oculus.common.ocui.R.drawable.oc_icon_pin_experience_off_filled_24, com.oculus.common.ocui.R.drawable.oc_icon_pin_experience_off_filled_24);
    }

    @Nullable
    public Drawable getBackButton() {
        return getQdsDrawableElseDefault(com.oculus.common.ocui.R.drawable.oc_icon_arrow_left_filled_16, com.oculus.common.ocui.R.drawable.oc_icon_arrow_left_filled_24);
    }

    @Nullable
    public Drawable getCastMenuButton() {
        return getQdsDrawableElseDefault(R.drawable.cast_full_filled_16, R.drawable.cast_full_filled);
    }

    @Nullable
    public Drawable getOverflowMenuButton() {
        return getQdsDrawableElseDefault(com.oculus.common.ocui.R.drawable.oc_icon_more_horizontal_filled_16, com.oculus.common.ocui.R.drawable.oc_icon_more_horizontal_filled_24);
    }

    public int getButtonMargin() {
        return getQdsDimenElseDefault(R.dimen.control_bar_button_margin_qds, R.dimen.control_bar_button_space_margin);
    }

    public int getButtonMarginCorner() {
        return getQdsDimenElseDefault(R.dimen.control_bar_button_margin_qds, R.dimen.control_bar_button_margin);
    }

    public int getGuidelineMargin() {
        return getQdsDimenElseDefault(R.dimen.control_bar_guideline_margin_qds, R.dimen.control_bar_guideline_margin);
    }

    private int getQdsAttrElseDefault(int i, int i2) {
        return this.isQdsEnabled ? getAttr(i) : getAttr(i2);
    }

    private int getAttr(int i) {
        TypedValue typedValue = new TypedValue();
        this.mContext.getTheme().resolveAttribute(i, typedValue, true);
        return typedValue.data;
    }

    private int getQdsDimenElseDefault(int i, int i2) {
        Resources resources = this.mContext.getResources();
        if (!this.isQdsEnabled) {
            i = i2;
        }
        return resources.getDimensionPixelSize(i);
    }

    @Nullable
    private Drawable getQdsDrawableElseDefault(int i, int i2) {
        Context context = this.mContext;
        if (!this.isQdsEnabled) {
            i = i2;
        }
        return context.getDrawable(i);
    }
}

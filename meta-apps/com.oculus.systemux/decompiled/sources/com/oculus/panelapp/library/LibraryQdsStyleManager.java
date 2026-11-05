package com.oculus.panelapp.library;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.util.TypedValue;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryQdsStyleManager {
    private boolean isQdsEnabled;
    private Context mContext;

    public LibraryQdsStyleManager(Context context, boolean z) {
        this.isQdsEnabled = z;
        this.mContext = context;
    }

    public int isAppTileOutlineEnabled(boolean z, boolean z2) {
        return (this.isQdsEnabled || !(z || z2)) ? 8 : 0;
    }

    public int getAppTileFooterBackground() {
        return getQdsAttrElseDefault(com.oculus.common.ocui.R.attr.ocCardHoverOverlay, com.oculus.common.ocui.R.attr.ocCardBackground);
    }

    public int getAppTileTitleColor() {
        return getQdsAttrElseDefault(com.oculus.common.ocui.R.attr.ocPrimaryTextOnMedia, com.oculus.common.ocui.R.attr.ocPrimaryText);
    }

    public int getAppTileSubtitleColor() {
        return getQdsAttrElseDefault(com.oculus.common.ocui.R.attr.ocSecondaryTextOnMedia, com.oculus.common.ocui.R.attr.ocSecondaryText);
    }

    public int getAppTileContextMenuTint() {
        return getQdsAttrElseDefault(com.oculus.common.ocui.R.attr.ocIconOnMedia, com.oculus.common.ocui.R.attr.ocIconButton);
    }

    public int getUnknownSourcesHeaderLayoutMinHeight() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_layout_min_height_qds, R.dimen.anytime_tablet_library_unknown_sources_header_layout_min_height);
    }

    @Nullable
    public Drawable getUnknownSourcesHeaderLayoutBackground() {
        return getQdsDrawableElseDefault(R.drawable.anytime_tablet_library_unknown_sources_header_background, R.drawable.anytime_tablet_library_content_row_background);
    }

    public String getUnknownSourcesHeaderWarningText() {
        int i;
        Resources resources = this.mContext.getResources();
        if (this.isQdsEnabled) {
            i = R.string.anytime_tablet_library_unknown_sources_info_box_text_qds;
        } else {
            i = R.string.anytime_tablet_library_unknown_sources_info_box_text;
        }
        return resources.getString(i);
    }

    public float getUnknownSourcesHeaderWarningTextSize() {
        return getQdsDimenElseDefault(com.oculus.common.ocui.R.dimen.octypography_body2_font_size, com.oculus.common.ocui.R.dimen.octypography_body1_font_size);
    }

    public int getUnknownSourcesHeaderWarningMarginStart() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_12, R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_24);
    }

    public int getUnknownSourcesHeaderWarningMarginVertical() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_12, R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_vertical);
    }

    public int getUnknownSourcesHeaderIconConstraintBottom() {
        return this.isQdsEnabled ? -1 : 0;
    }

    public int getUnknownSourcesHeaderIconMarginVertical() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_12, R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_24);
    }

    public int getUnknownSourcesHeaderOpenTabLayoutMarginVertical() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_12, R.dimen.anytime_tablet_library_unknown_sources_header_open_tab_layout_margin);
    }

    public int getUnknownSourcesHeaderOpenTabLayoutMarginHorizontal() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_warning_margin_24, R.dimen.anytime_tablet_library_unknown_sources_header_open_tab_layout_margin);
    }

    public int getUnknownSourcesHeaderOpenTabLayoutWidth() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_open_tab_layout_width_qds, R.dimen.anytime_tablet_library_unknown_sources_header_open_tab_layout_width);
    }

    @Nullable
    public Drawable getUnknownSourcesHeaderOpenTabButtonBackground() {
        return getQdsDrawableElseDefault(com.oculus.common.ocui.R.drawable.ocbutton_secondary_circle, com.oculus.common.ocui.R.drawable.ocbutton_borderless_circle);
    }

    public int getUnknownSourcesHeaderOpenTabIconWidth() {
        return getQdsDimenElseDefault(R.dimen.anytime_tablet_library_unknown_sources_header_open_tab_icon_width_qds, R.dimen.anytime_tablet_library_unknown_sources_header_open_tab_icon_width);
    }

    private int getQdsAttrElseDefault(int i, int i2) {
        TypedValue typedValue = new TypedValue();
        Resources.Theme theme = this.mContext.getTheme();
        if (!this.isQdsEnabled) {
            i = i2;
        }
        theme.resolveAttribute(i, typedValue, true);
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

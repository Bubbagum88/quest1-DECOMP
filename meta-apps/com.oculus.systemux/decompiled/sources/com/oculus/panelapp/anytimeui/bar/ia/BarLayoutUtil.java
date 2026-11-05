package com.oculus.panelapp.anytimeui.bar.ia;

import android.content.Context;
import android.graphics.drawable.Drawable;
import com.oculus.panelapp.anytimeui.R;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: BarLayoutUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class BarLayoutUtil {

    @NotNull
    private final Context context;
    private final int defaultAppTileSize;
    private final int defaultBarHeight;
    private final int defaultEndMargin;
    private final Drawable defaultLibraryDraggableViewIcon;
    private final int defaultStartMargin;
    private final int defaultVerticalMargin;
    private final int iaAppTileSize;
    private final int iaBarHeight;
    private final int iaEndMargin;
    private final Drawable iaLibraryDraggableViewIcon;
    private final int iaStartMargin;
    private final int iaVerticalMargin;
    private final boolean isAuiIaUpdateEnabled;

    public BarLayoutUtil(boolean z, @NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        this.isAuiIaUpdateEnabled = z;
        this.context = context;
        this.iaBarHeight = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_height_ia);
        this.defaultBarHeight = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_height);
        this.iaStartMargin = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_divider_start_margin_ia);
        this.defaultStartMargin = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_divider_start_margin);
        this.iaEndMargin = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_divider_end_margin_ia);
        this.defaultEndMargin = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_divider_end_margin);
        this.iaVerticalMargin = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_divider_vertical_margin_ia);
        this.defaultVerticalMargin = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_divider_vertical_margin);
        this.iaAppTileSize = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_view_app_tile_size_ia);
        this.defaultAppTileSize = this.context.getResources().getDimensionPixelSize(R.dimen.anytime_bar_view_app_tile_size);
        this.iaLibraryDraggableViewIcon = this.context.getResources().getDrawable(R.drawable.anytime_bar_icon_library_ia, this.context.getTheme());
        this.defaultLibraryDraggableViewIcon = this.context.getResources().getDrawable(R.drawable.anytime_bar_icon_library, this.context.getTheme());
    }

    @NotNull
    public final Context getContext() {
        return this.context;
    }

    public final boolean isAuiIaUpdateEnabled() {
        return this.isAuiIaUpdateEnabled;
    }

    public final int getBarHeight() {
        return this.isAuiIaUpdateEnabled ? this.iaBarHeight : this.defaultBarHeight;
    }

    public final int getDividerStartMargin() {
        return this.isAuiIaUpdateEnabled ? this.iaStartMargin : this.defaultStartMargin;
    }

    public final int getDividerEndMargin() {
        return this.isAuiIaUpdateEnabled ? this.iaEndMargin : this.defaultEndMargin;
    }

    public final int getDividerVerticalMargin() {
        return this.isAuiIaUpdateEnabled ? this.iaVerticalMargin : this.defaultVerticalMargin;
    }

    public final int getAppTileSize() {
        return this.isAuiIaUpdateEnabled ? this.iaAppTileSize : this.defaultAppTileSize;
    }

    @NotNull
    public final Drawable getLibraryDraggableViewIcon() {
        Drawable drawable;
        String str;
        if (this.isAuiIaUpdateEnabled) {
            drawable = this.iaLibraryDraggableViewIcon;
            str = "iaLibraryDraggableViewIcon";
        } else {
            drawable = this.defaultLibraryDraggableViewIcon;
            str = "defaultLibraryDraggableViewIcon";
        }
        Intrinsics.checkNotNullExpressionValue(drawable, str);
        return drawable;
    }
}

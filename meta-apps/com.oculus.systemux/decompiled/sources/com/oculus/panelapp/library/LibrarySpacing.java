package com.oculus.panelapp.library;

import android.content.Context;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.utils.LibraryAppUtils;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibrarySpacing {

    @VisibleForTesting
    public static final int DP_MEDIUM = 768;
    private static final int DP_SMALL = 480;
    private final Context mContext;
    private int mContainerWidth = 0;
    private int mNumColumns = 0;

    public LibrarySpacing(Context context) {
        this.mContext = context;
    }

    public int getDimen(int i) {
        return this.mContext.getResources().getDimensionPixelSize(i);
    }

    public int getHeaderMarginHorizontal() {
        return getDimen(R.dimen.anytime_tablet_library_header_margin_top);
    }

    public int getHeaderSelectMarginHorizontal() {
        return getDimen(R.dimen.anytime_tablet_library_header_select_margin_horizontal);
    }

    public int getHeaderSelectWidth() {
        return getDimen(R.dimen.anytime_tablet_library_header_select_width);
    }

    public int getHeaderTitleMarginTop() {
        return getDimen(R.dimen.anytime_tablet_library_header_title_margin_top);
    }

    public int getHeaderBarMarginTop() {
        return getDimen(R.dimen.anytime_tablet_library_header_margin_top);
    }

    public int getSystemAppWidth() {
        return getDimen(R.dimen.anytime_tablet_library_system_app_button_width);
    }

    public int getRecyclerColumnWidth() {
        return getDimen(R.dimen.anytime_tablet_library_app_tile_width);
    }

    public int getRecyclerPaddingHorizontal() {
        if (this.mContainerWidth < LibraryAppUtils.toPxFromDp(this.mContext, DP_SMALL)) {
            return getDimen(R.dimen.anytime_tablet_library_header_margin_top);
        }
        return getDimen(com.oculus.common.ocui.R.dimen.octablet_gutter);
    }

    public int getRecyclerPaddingLeft() {
        return getRecyclerPaddingHorizontal() / 2;
    }

    public int getRecyclerTileHorizontalPadding() {
        return getRecyclerPaddingHorizontal();
    }

    public int getRecyclerTileLeftPadding() {
        return getRecyclerTileHorizontalPadding() / 2;
    }

    public int getRecyclerTileRightPadding() {
        return getRecyclerTileHorizontalPadding() / 2;
    }

    public int getRecyclerTileBottomPadding() {
        return getRecyclerPaddingHorizontal();
    }

    public int getRecyclerCalculatedWidthForColumns(int i) {
        return (getRecyclerColumnWidth() * i) + (i * getRecyclerTileHorizontalPadding());
    }

    private void calculateNumColumnsForWidth() {
        for (int i = 1; i < 20; i++) {
            if (this.mContainerWidth - getRecyclerOccupiedWidthForColumns(i) < 0) {
                this.mNumColumns = i - 1;
                return;
            }
        }
        this.mNumColumns = 20;
    }

    public int getNumColumns() {
        int i = this.mNumColumns;
        if (i != 0) {
            return i;
        }
        return 4;
    }

    public int getRecyclerOccupiedWidthForColumns(int i) {
        return (getRecyclerCalculatedWidthForColumns(i) + getRecyclerPaddingHorizontal()) - getRecyclerPixelErrorOffset(i);
    }

    public int getRecyclerWidthWithoutPaddings() {
        return getRecyclerCalculatedWidthForColumns(getNumColumns());
    }

    public boolean shouldShowSorterDropdown() {
        return this.mContainerWidth >= 768;
    }

    public boolean shouldShowPlatformDropdown() {
        return this.mContainerWidth >= 768;
    }

    public int getContainerWidth() {
        return this.mContainerWidth;
    }

    public void setContainerWidth(int i) {
        this.mContainerWidth = i;
        calculateNumColumnsForWidth();
    }

    public int getRecyclerPaddingRight() {
        return (this.mContainerWidth - getRecyclerWidthWithoutPaddings()) - getRecyclerPaddingLeft();
    }

    public int getRecyclerPixelErrorOffset(int i) {
        return (i / 2) + 1;
    }
}

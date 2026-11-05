package com.oculus.tablet.library.common.views;

import android.content.Context;
import android.util.AttributeSet;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCTextUtils;
import com.oculus.tablet.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LibraryAppTileFooter extends View {
    private final Context mContext;

    public LibraryAppTileFooter(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mContext = context;
    }

    @Override // android.view.View
    protected void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        setMeasuredDimension(getMeasuredWidth(), getAppTileFooterHeight(this.mContext));
    }

    protected int getAppTileFooterHeight(Context context) {
        int fontSizeSetting = OCTextUtils.getInstance().getFontSizeSetting();
        int dimension = (int) context.getResources().getDimension(R.dimen.anytime_tablet_library_app_tile_default_footer_height);
        return Math.max((((int) context.getResources().getDimension(R.dimen.anytime_tablet_library_app_tile_footer_delta)) * fontSizeSetting) + dimension, dimension);
    }
}

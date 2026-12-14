package com.oculus.common.socialtablet.ui;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCTooltip;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SUXToggleTooltip extends OCTooltip {
    public boolean mDesiredShow;
    public boolean mEnabled;
    public int mTooltipLeftMargin;
    public int mTooltipTopMargin;

    @Override // com.oculus.ocui.OCTooltip
    public void dismiss() {
        this.mDesiredShow = false;
        super.dismiss();
    }

    @Override // com.oculus.ocui.OCTooltip
    public void show(int i, int i2) {
        this.mDesiredShow = true;
        this.mTooltipTopMargin = i;
        this.mTooltipLeftMargin = i2;
        if (this.mEnabled) {
            super.show(i, i2);
        }
    }

    public void setEnabled(boolean z) {
        if (z != this.mEnabled) {
            this.mEnabled = z;
            if (!z) {
                super.dismiss();
            } else if (this.mDesiredShow) {
                show(this.mTooltipTopMargin, this.mTooltipLeftMargin);
            }
        }
    }

    public SUXToggleTooltip(Context context) {
        super(context);
        this.mDesiredShow = false;
        this.mEnabled = true;
    }
}

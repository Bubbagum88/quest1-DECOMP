package com.oculus.common.socialtablet.searchbar;

import android.content.Context;
import android.util.AttributeSet;
import android.view.LayoutInflater;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.searchbar.databinding.SocialTabletEmptyResultBinding;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialTabletEmptyResult extends LinearLayout {
    public SocialTabletEmptyResult(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        SocialTabletEmptyResultBinding.inflate(LayoutInflater.from(context), this, true);
    }
}

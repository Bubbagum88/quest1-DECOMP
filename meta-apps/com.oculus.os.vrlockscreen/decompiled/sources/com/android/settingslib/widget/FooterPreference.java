package com.android.settingslib.widget;

import android.R;
import android.content.Context;
import android.util.AttributeSet;
import androidx.core.content.res.TypedArrayUtils;
import androidx.preference.Preference;
import com.android.settingslib.R$attr;
import com.android.settingslib.R$drawable;

/* loaded from: classes.dex */
public class FooterPreference extends Preference {
    public FooterPreference(Context context, AttributeSet attributeSet) {
        super(context, attributeSet, TypedArrayUtils.getAttr(context, R$attr.footerPreferenceStyle, R.attr.preferenceStyle));
        init();
    }

    private void init() {
        setIcon(R$drawable.ic_info_outline_24);
        setKey("footer_preference");
        setOrder(2147483646);
    }
}

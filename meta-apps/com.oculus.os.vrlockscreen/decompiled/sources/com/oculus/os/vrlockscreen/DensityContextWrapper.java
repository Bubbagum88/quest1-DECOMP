package com.oculus.os.vrlockscreen;

import android.content.Context;
import android.content.ContextWrapper;
import android.content.res.Configuration;

/* loaded from: classes.dex */
final class DensityContextWrapper extends ContextWrapper {
    private DensityContextWrapper(Context context) {
        super(context);
    }

    public static ContextWrapper wrap(Context context) {
        Configuration configuration = context.getResources().getConfiguration();
        configuration.densityDpi = context.getResources().getInteger(R.integer.target_dpi);
        return new DensityContextWrapper(context.createConfigurationContext(configuration));
    }
}

package com.oculus.vralertservice.chooser;

import android.os.Bundle;
import com.oculus.os.ui.VrActivity;

/* loaded from: classes.dex */
public final class ChooserActivity extends VrActivity {
    private static final String TAG = "ChooserActivity";

    /* JADX WARN: Multi-variable type inference failed */
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        ChooserHelper.onChoose(this);
        finish();
    }
}

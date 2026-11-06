package com.oculus.store;

import X.C11H;
import android.os.Bundle;

/* loaded from: classes.dex */
public final class NewsletterActivity extends StoreActivity {
    @Override // com.oculus.store.StoreActivity
    public final boolean A0C() {
        return false;
    }

    @Override // com.oculus.store.StoreActivity, com.oculus.react.ReactActivity, androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (C11H.A01(this).A0E("oculus_store:enable_newsletter")) {
            return;
        }
        finishAndRemoveTask();
    }

    @Override // androidx.appcompat.app.AppCompatActivity, androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onStop() {
        super.onStop();
        if (isChangingConfigurations() || isFinishing()) {
            return;
        }
        finishAndRemoveTask();
    }
}

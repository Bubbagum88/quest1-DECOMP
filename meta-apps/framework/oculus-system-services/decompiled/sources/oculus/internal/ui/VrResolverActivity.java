package oculus.internal.ui;

import android.content.Intent;
import android.content.pm.ResolveInfo;
import android.os.Bundle;
import java.util.List;
import oculus.internal.VrResolverActivityCompat;

/* loaded from: classes.dex */
public class VrResolverActivity extends VrResolverActivityCompat {
    private final VrUiWrapper mVrLifecycle = new VrUiWrapper();

    /* JADX WARN: Multi-variable type inference failed */
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mVrLifecycle.onCreate(this, getWindow());
    }

    /* JADX WARN: Multi-variable type inference failed */
    protected void onCreate(Bundle bundle, Intent intent, CharSequence charSequence, Intent[] intentArr, List<ResolveInfo> list, boolean z) {
        super.onCreate(bundle, intent, charSequence, intentArr, list, z);
        this.mVrLifecycle.onCreate(this, getWindow());
    }

    protected void onPause() {
        this.mVrLifecycle.onPause();
        super.onPause();
    }

    protected void onResume() {
        super.onResume();
        this.mVrLifecycle.onResume();
    }

    public void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        this.mVrLifecycle.onWindowFocusChanged(z);
    }

    public void showTargetDetails(ResolveInfo resolveInfo) {
    }
}

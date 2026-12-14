package oculus.internal;

import com.android.internal.app.ResolverActivity;

/* loaded from: classes.dex */
public class VrResolverActivityCompat extends ResolverActivity {

    public class CompatTargetInfo {
        private ResolverActivity.TargetInfo mInfo;

        public CompatTargetInfo(ResolverActivity.TargetInfo targetInfo) {
            this.mInfo = targetInfo;
        }

        public ResolverActivity.TargetInfo unwrap() {
            return this.mInfo;
        }
    }

    protected boolean onTargetSelected(ResolverActivity.TargetInfo targetInfo, boolean z) {
        return onTargetSelected(new CompatTargetInfo(targetInfo), z);
    }

    protected boolean onTargetSelected(CompatTargetInfo compatTargetInfo, boolean z) {
        return super.onTargetSelected(compatTargetInfo.unwrap(), z);
    }
}

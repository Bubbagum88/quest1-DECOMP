package oculus.internal.ui;

import android.content.Context;
import com.oculus.os.ActivityManagerUtils;

/* loaded from: classes.dex */
public class ClearActivityUtils {
    private static final String TAG = "ClearActivityUtils";

    public static class ForcePauseUtil {
        private boolean mShouldSetClearActivity = false;
        private int mStartTimes = 0;

        public void setForcePauseBackgroundActivity(boolean z) {
            this.mShouldSetClearActivity = z;
        }

        public void onStart(Context context) {
            if (!this.mShouldSetClearActivity) {
                return;
            }
            new ActivityManagerUtils().pauseForegroundApp(context);
            this.mStartTimes++;
        }

        public void onStop(Context context) {
            if (this.mStartTimes > 0) {
                new ActivityManagerUtils().resumeForegroundApp(context);
                this.mStartTimes--;
            }
        }
    }
}

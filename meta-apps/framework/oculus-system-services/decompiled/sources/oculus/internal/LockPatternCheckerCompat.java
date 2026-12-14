package oculus.internal;

import android.os.AsyncTask;
import com.android.internal.widget.LockPatternChecker;
import com.android.internal.widget.LockPatternUtils;
import com.android.internal.widget.LockPatternView;
import java.util.List;

/* loaded from: classes.dex */
public class LockPatternCheckerCompat {
    public static AsyncTask<?, ?, ?> checkPattern(LockPatternUtils lockPatternUtils, List<LockPatternView.Cell> list, int i, LockPatternChecker.OnCheckCallback onCheckCallback) {
        return LockPatternChecker.checkPattern(lockPatternUtils, list, i, onCheckCallback);
    }

    public static AsyncTask<?, ?, ?> checkPassword(LockPatternUtils lockPatternUtils, String str, int i, LockPatternChecker.OnCheckCallback onCheckCallback) {
        return LockPatternChecker.checkPassword(lockPatternUtils, str, i, onCheckCallback);
    }
}

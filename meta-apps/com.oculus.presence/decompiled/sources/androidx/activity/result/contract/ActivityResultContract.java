package androidx.activity.result.contract;

import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public abstract class ActivityResultContract {
    public abstract Intent createIntent(Context context, Object obj);

    public SynchronousResult getSynchronousResult(Context context, Object obj) {
        return null;
    }

    public abstract Object parseResult(int i, Intent intent);

    public final class SynchronousResult {
        public final Object mValue;

        public SynchronousResult(Object obj) {
            this.mValue = obj;
        }

        public Object getValue() {
            return this.mValue;
        }
    }
}

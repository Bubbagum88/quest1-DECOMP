package androidx.core.app;

import android.content.Context;
import androidx.activity.contextaware.OnContextAvailableListener;
import androidx.annotation.RestrictTo;
import java.lang.annotation.Retention;
import java.lang.annotation.RetentionPolicy;
import java.util.Iterator;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;

/* loaded from: classes.dex */
public final class NotificationCompat {

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface BadgeIconType {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface GroupAlertBehavior {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface NotificationVisibility {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface ServiceNotificationBehavior {
    }

    @Retention(RetentionPolicy.SOURCE)
    @RestrictTo
    public @interface StreamType {
    }

    public static class Action {
        private volatile Context mContext;
        private final Set<OnContextAvailableListener> mListeners = new CopyOnWriteArraySet();

        @Retention(RetentionPolicy.SOURCE)
        public @interface SemanticAction {
        }

        public final void addOnContextAvailableListener(OnContextAvailableListener onContextAvailableListener) {
            if (this.mContext != null) {
                onContextAvailableListener.onContextAvailable(this.mContext);
            }
            this.mListeners.add(onContextAvailableListener);
        }

        public final void dispatchOnContextAvailable(Context context) {
            this.mContext = context;
            Iterator<OnContextAvailableListener> it = this.mListeners.iterator();
            while (it.hasNext()) {
                it.next().onContextAvailable(context);
            }
        }

        public final void clearAvailableContext() {
            this.mContext = null;
        }
    }

    @Deprecated
    public NotificationCompat() {
    }
}

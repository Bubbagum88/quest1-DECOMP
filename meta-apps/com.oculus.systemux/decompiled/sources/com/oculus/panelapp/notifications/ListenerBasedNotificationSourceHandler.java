package com.oculus.panelapp.notifications;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.IBaseVRNotification;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.Executor;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
abstract class ListenerBasedNotificationSourceHandler<T extends IBaseVRNotification> implements INotificationSourceHandler<T> {
    private static final String TAG = "ListenerBasedNotificationSourceHandler";
    protected Executor mBgExecutor;
    protected Context mContext;
    protected NotificationsPanelApp mPanelApp;
    protected Set<Consumer<List<NativeNotification>>> mWholeListListeners = new HashSet();

    @Override // com.oculus.panelapp.notifications.INotificationSourceHandler
    public boolean acceptsListeners() {
        return true;
    }

    public abstract void publishRemoval(T t);

    public ListenerBasedNotificationSourceHandler(NotificationsPanelApp notificationsPanelApp) {
        this.mPanelApp = notificationsPanelApp;
        this.mContext = this.mPanelApp.getContext();
        this.mBgExecutor = this.mPanelApp.getBgThreadExecutor();
    }

    public void listenToWholeList(Consumer<List<NativeNotification>> consumer) {
        this.mWholeListListeners.add(consumer);
    }

    public void removeWholeListListener(Consumer<List<NativeNotification>> consumer) {
        if (consumer == null || !this.mWholeListListeners.contains(consumer)) {
            return;
        }
        this.mWholeListListeners.remove(consumer);
    }

    protected final void notifyWholeList(final List<NativeNotification> list) {
        this.mWholeListListeners.forEach(new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$ListenerBasedNotificationSourceHandler$p6ENWyn333UYDdastHz1wHYWpLs
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                ((Consumer) obj).accept(list);
            }
        });
    }
}

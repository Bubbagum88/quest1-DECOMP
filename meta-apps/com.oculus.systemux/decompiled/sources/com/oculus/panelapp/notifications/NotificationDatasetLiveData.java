package com.oculus.panelapp.notifications;

import androidx.lifecycle.LiveData;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationDatasetLiveData extends LiveData<List<NativeNotification>> {
    private final NotificationManagerSourceHandler mSource;
    private final Consumer<List<NativeNotification>> mWholeListListener = new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationDatasetLiveData$7wlj0jhN0Px30FK2Nbgy_PcU6hc
        @Override // java.util.function.Consumer
        public final void accept(Object obj) {
            this.f$0.lambda$new$0$NotificationDatasetLiveData((List) obj);
        }
    };

    public /* synthetic */ void lambda$new$0$NotificationDatasetLiveData(List list) {
        postValue(list);
    }

    public NotificationDatasetLiveData(NotificationsPanelApp notificationsPanelApp) {
        this.mSource = new NotificationManagerSourceHandler(notificationsPanelApp);
        this.mSource.initialFetch();
    }

    public void removeNotification(NativeNotification nativeNotification) {
        this.mSource.publishRemoval(nativeNotification);
    }

    @Override // androidx.lifecycle.LiveData
    protected void onActive() {
        super.onActive();
        this.mSource.listenToWholeList(this.mWholeListListener);
    }

    @Override // androidx.lifecycle.LiveData
    protected void onInactive() {
        super.onInactive();
        this.mSource.removeWholeListListener(this.mWholeListListener);
    }

    public void lockRead() {
        this.mSource.lockRead();
    }

    public void unlockRead() {
        this.mSource.unlockRead();
    }
}

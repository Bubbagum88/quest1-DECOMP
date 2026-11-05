package com.oculus.panelapp.notifications;

import androidx.annotation.Nullable;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationSeenState;
import java.util.HashSet;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationsListScrollListener extends RecyclerView.OnScrollListener {
    private static final HashSet<Long> mSeenPositions = new HashSet<>();

    @Nullable
    private INotificationsFeedAdapter mAdapter;

    @Nullable
    private LinearLayoutManager mLayoutManager;

    @Nullable
    private RecyclerView mRecyclerView;
    private final NotificationsViewModel mViewModel;

    public NotificationsListScrollListener(NotificationsViewModel notificationsViewModel) {
        this.mViewModel = notificationsViewModel;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.OnScrollListener
    public void onScrolled(RecyclerView recyclerView, int i, int i2) {
        super.onScrolled(recyclerView, i, i2);
        if (this.mRecyclerView == null) {
            this.mRecyclerView = recyclerView;
        }
        if (this.mLayoutManager == null) {
            this.mLayoutManager = (LinearLayoutManager) this.mRecyclerView.getLayoutManager();
        }
        if (this.mAdapter == null) {
            this.mAdapter = (INotificationsFeedAdapter) recyclerView.getAdapter();
        }
        INotificationsFeedAdapter iNotificationsFeedAdapter = this.mAdapter;
        if (iNotificationsFeedAdapter != null) {
            iNotificationsFeedAdapter.dismissActiveDropdown();
            LinearLayoutManager linearLayoutManager = this.mLayoutManager;
            if (linearLayoutManager != null) {
                int iFindFirstCompletelyVisibleItemPosition = linearLayoutManager.findFirstCompletelyVisibleItemPosition();
                int iFindLastCompletelyVisibleItemPosition = this.mLayoutManager.findLastCompletelyVisibleItemPosition();
                if (this.mAdapter.getItemInPosition(iFindFirstCompletelyVisibleItemPosition) == null || itemsHaveBeenLogged(iFindFirstCompletelyVisibleItemPosition, iFindLastCompletelyVisibleItemPosition)) {
                    return;
                }
                while (iFindFirstCompletelyVisibleItemPosition <= iFindLastCompletelyVisibleItemPosition) {
                    mSeenPositions.add(Long.valueOf(this.mAdapter.getItemInPosition(iFindFirstCompletelyVisibleItemPosition).getId()));
                    IBaseVRNotification itemInPosition = this.mAdapter.getItemInPosition(iFindFirstCompletelyVisibleItemPosition);
                    NotificationSeenState notificationSeenState = NotificationSeenState.SEEN_BUT_UNREAD;
                    if (itemInPosition.getSeenState().getValue() < NotificationSeenState.SEEN_BUT_UNREAD.getValue()) {
                        itemInPosition.setSeenState(notificationSeenState);
                        this.mViewModel.syncSeenState(itemInPosition, notificationSeenState, true, iFindFirstCompletelyVisibleItemPosition);
                    }
                    iFindFirstCompletelyVisibleItemPosition++;
                }
            }
        }
    }

    public static HashSet<Long> getSeenNotifications() {
        return mSeenPositions;
    }

    public static void addItemAsSeen(long j) {
        mSeenPositions.add(Long.valueOf(j));
    }

    private boolean itemsHaveBeenLogged(int i, int i2) {
        INotificationsFeedAdapter iNotificationsFeedAdapter = this.mAdapter;
        if (iNotificationsFeedAdapter == null) {
            return false;
        }
        return mSeenPositions.contains(Long.valueOf(this.mAdapter.getItemInPosition(i2).getId())) && mSeenPositions.contains(Long.valueOf(iNotificationsFeedAdapter.getItemInPosition(i).getId()));
    }
}

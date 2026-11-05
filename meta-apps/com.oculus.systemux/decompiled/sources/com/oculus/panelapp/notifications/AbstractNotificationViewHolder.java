package com.oculus.panelapp.notifications;

import android.app.Notification;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import android.view.View;
import android.widget.TextView;
import androidx.annotation.Nullable;
import androidx.databinding.ViewDataBinding;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.IBaseVRNotification;
import com.oculus.notifications.NotificationSeenState;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCProgressBar;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.notifications.NotificationsConstraintLayout;
import com.oculus.vrshell.panels.views.ShellProgressBarView;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class AbstractNotificationViewHolder extends RecyclerView.ViewHolder {
    private final int MAX_PROGRESS;
    private final String TAG;
    private ViewDataBinding mBinding;

    @Nullable
    private NativeNotification mNativeNotification;
    protected final INotificationsView mNotificationsView;

    protected abstract OCButton getMoreButton();

    protected abstract OCTextView getNotificationDescription();

    protected abstract NotificationsConstraintLayout getNotificationListItem();

    protected abstract View getNotificationProgressBar();

    protected abstract OCTextView getNotificationTimestamp();

    protected abstract NotificationsPanelApp getPanelApp();

    protected abstract void setIcon(NativeNotification nativeNotification);

    protected abstract void setNotification(NativeNotification nativeNotification);

    public AbstractNotificationViewHolder(ViewDataBinding viewDataBinding, INotificationsView iNotificationsView) {
        super(viewDataBinding.getRoot());
        this.TAG = AbstractNotificationViewHolder.class.getSimpleName();
        this.MAX_PROGRESS = 100;
        this.mBinding = viewDataBinding;
        this.mNotificationsView = iNotificationsView;
    }

    public void update(NativeNotification nativeNotification, Bundle bundle) {
        this.mNativeNotification = nativeNotification;
        updateProgress(bundle.getFloat(NotificationsFeedListAdapterDiffUtilCallback.DOWNLOAD_PROGRESS_KEY));
    }

    private void updateProgress(float f) {
        if (getNotificationProgressBar() instanceof ShellProgressBarView) {
            ((ShellProgressBarView) getNotificationProgressBar()).setProgressRatio(f);
        } else if (getNotificationProgressBar() instanceof OCProgressBar) {
            ((OCProgressBar) getNotificationProgressBar()).setProgress((int) (f * 100.0f));
        }
        getNotificationProgressBar().setVisibility(0);
    }

    public void bindModel(NativeNotification nativeNotification) {
        Log.v(this.TAG, String.format(Locale.ROOT, "Binding for %s", nativeNotification));
        this.mNativeNotification = nativeNotification;
        setNotification(nativeNotification);
        Notification notification = nativeNotification.getRaw().getNotification();
        setVisualUpdates(nativeNotification);
        if (NotificationsActionsUtil.getNotificationIsDownloadInProgress(notification) || NativeNotification.isFBUploadInProgressNotification(nativeNotification)) {
            getNotificationDescription().setVisibility(8);
            updateProgress(NotificationsActionsUtil.getNotificationProgress(notification));
        } else {
            getNotificationDescription().setVisibility(0);
            getNotificationProgressBar().setVisibility(8);
        }
        setIcon(nativeNotification);
    }

    public void setVisualUpdates(IBaseVRNotification iBaseVRNotification) {
        final NotificationsConstraintLayout notificationListItem = getNotificationListItem();
        final OCTextView notificationDescription = getNotificationDescription();
        notificationListItem.setSelected(Boolean.valueOf(iBaseVRNotification.getSeenState() == NotificationSeenState.CLICKED).booleanValue());
        notificationDescription.setSelected(false);
        notificationListItem.addHoverStateListener(new NotificationsConstraintLayout.IHoverStateChangedListener() { // from class: com.oculus.panelapp.notifications.-$$Lambda$AbstractNotificationViewHolder$YRgPYtVVGR9lJjLSSYxhMcPyNkY
            @Override // com.oculus.panelapp.notifications.NotificationsConstraintLayout.IHoverStateChangedListener
            public final boolean onHoverChangedListener(NotificationsConstraintLayout.HoverState hoverState) {
                return this.f$0.lambda$setVisualUpdates$0$AbstractNotificationViewHolder(notificationListItem, notificationDescription, hoverState);
            }
        });
        updateTimeStamp(iBaseVRNotification);
    }

    /* renamed from: com.oculus.panelapp.notifications.AbstractNotificationViewHolder$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$notifications$NotificationsConstraintLayout$HoverState = new int[NotificationsConstraintLayout.HoverState.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$notifications$NotificationsConstraintLayout$HoverState[NotificationsConstraintLayout.HoverState.HOVERING.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$notifications$NotificationsConstraintLayout$HoverState[NotificationsConstraintLayout.HoverState.ENTER_HOVER.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$notifications$NotificationsConstraintLayout$HoverState[NotificationsConstraintLayout.HoverState.EXIT_HOVER.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public /* synthetic */ boolean lambda$setVisualUpdates$0$AbstractNotificationViewHolder(NotificationsConstraintLayout notificationsConstraintLayout, TextView textView, NotificationsConstraintLayout.HoverState hoverState) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$notifications$NotificationsConstraintLayout$HoverState[hoverState.ordinal()];
        if (i != 1 && i != 2) {
            if (i != 3) {
                return false;
            }
            notificationsConstraintLayout.setHovered(false);
            textView.setSelected(false);
            return true;
        }
        if (!notificationsConstraintLayout.isHovered()) {
            getPanelApp().onButtonEnter();
            notificationsConstraintLayout.setHovered(true);
        }
        if (!textView.isSelected()) {
            textView.setSelected(true);
        }
        return false;
    }

    public void updateTimeStamp(IBaseVRNotification iBaseVRNotification) {
        long postedTimeSeconds = iBaseVRNotification.getPostedTimeSeconds();
        if (postedTimeSeconds > 0) {
            getNotificationTimestamp().setText(getFormattedTime(this.mBinding.getRoot().getContext(), postedTimeSeconds));
            getNotificationTimestamp().setVisibility(0);
        }
    }

    protected String getFormattedTime(Context context, long j) {
        return AbstractVRNotification.postedTimeToTimeAgo(context, j);
    }

    @Nullable
    protected NativeNotification getNativeNotification() {
        return this.mNativeNotification;
    }
}

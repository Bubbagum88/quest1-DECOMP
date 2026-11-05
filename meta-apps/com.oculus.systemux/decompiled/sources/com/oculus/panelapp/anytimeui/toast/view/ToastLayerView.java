package com.oculus.panelapp.anytimeui.toast.view;

import android.app.Notification;
import android.app.PendingIntent;
import android.content.Context;
import android.os.Bundle;
import android.service.notification.StatusBarNotification;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.LayoutAnimationController;
import android.view.animation.PathInterpolator;
import android.view.animation.ScaleAnimation;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.notifications.R;
import com.oculus.notifications.NotificationConstants;
import com.oculus.notifications.NotificationSeenState;
import com.oculus.notifications.NotificationSeenStateTracker;
import com.oculus.notifications.view.NotificationView;
import com.oculus.notifications.view.NotificationViewConfiguration;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.anytimeui.bar.BarView;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.HashSet;
import java.util.Locale;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.Consumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ToastLayerView extends LinearLayout {
    private static final String TAG = LoggingUtil.tag(ToastLayerView.class);
    public static final long TOAST_SCALE_ANIMATION_DURATION = 500;

    @Nullable
    private BarView mBarView;
    private final Object mClosingLock;
    private final HashSet<String> mCurrentClosingNotifs;

    @Nullable
    private View mCurrentNotificationContainer;
    private final Object mEnteringLock;
    private final AtomicBoolean mIsClosing;
    private final AtomicBoolean mIsEntering;
    private NotificationViewConfiguration mNotificationViewConfiguration;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public ToastLayerView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCurrentClosingNotifs = new HashSet<>(2);
        this.mNotificationViewConfiguration = new NotificationViewConfiguration();
        this.mIsClosing = new AtomicBoolean(false);
        this.mIsEntering = new AtomicBoolean(false);
        this.mClosingLock = new Object();
        this.mEnteringLock = new Object();
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void setNotificationViewConfiguration(NotificationViewConfiguration notificationViewConfiguration) {
        this.mNotificationViewConfiguration = notificationViewConfiguration;
    }

    public void showNotification(final StatusBarNotification statusBarNotification, final boolean z, @Nullable final BarView barView, final Runnable runnable, BackgroundThreadExecutor backgroundThreadExecutor) {
        backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$PAU2P8JmfnsZZEsdUEOFkLmN_cA
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$showNotification$0$ToastLayerView(statusBarNotification, barView, z, runnable);
            }
        });
    }

    public /* synthetic */ void lambda$showNotification$0$ToastLayerView(StatusBarNotification statusBarNotification, BarView barView, boolean z, Runnable runnable) {
        guardViewAdd();
        Log.d(TAG, "showNotification(" + statusBarNotification.getId() + ")");
        if (barView != null) {
            this.mBarView = barView;
        }
        Context context = getContext();
        NotificationViewConfiguration systemHasInputFocus = ((NotificationViewConfiguration) this.mNotificationViewConfiguration.clone()).setIsPhone(NotifAttributeChecker.isPhoneNotification(statusBarNotification)).setSystemHasInputFocus(z);
        Pair<View, NotificationView> viewForNotification = NotificationView.getViewForNotification(context, statusBarNotification, systemHasInputFocus);
        if (viewForNotification == null) {
            Log.e(TAG, "Fatal error in showing toast - No notification view returned");
            this.mIsEntering.set(false);
            return;
        }
        View view = (View) viewForNotification.first;
        NotificationView notificationView = (NotificationView) viewForNotification.second;
        view.setTag(statusBarNotification.getKey());
        setClickActions(view, notificationView, statusBarNotification, systemHasInputFocus);
        addOrUpdateToastInPlace(statusBarNotification, systemHasInputFocus, (ViewGroup) view, runnable);
    }

    private void addOrUpdateToastInPlace(final StatusBarNotification statusBarNotification, final NotificationViewConfiguration notificationViewConfiguration, ViewGroup viewGroup, final Runnable runnable) {
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            String str = (String) childAt.getTag();
            if (str != null && str.equals(statusBarNotification.getKey())) {
                final NotificationView notificationView = (NotificationView) childAt.findViewById(R.id.notification_content);
                if (notificationView == null) {
                    Log.e(TAG, "The existing notification does not exist for key " + str);
                    return;
                }
                post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$2Of1CeQLdtLkbbTtGC_FxzOtmYE
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.lambda$addOrUpdateToastInPlace$1$ToastLayerView(notificationView, statusBarNotification, notificationViewConfiguration, runnable);
                    }
                });
                this.mIsEntering.set(false);
                return;
            }
        }
        addAnimationToContainer(viewGroup);
        guardCloseAnimationAndPostNewToast(viewGroup, runnable);
    }

    public /* synthetic */ void lambda$addOrUpdateToastInPlace$1$ToastLayerView(NotificationView notificationView, StatusBarNotification statusBarNotification, NotificationViewConfiguration notificationViewConfiguration, Runnable runnable) {
        notificationView.configureNotification(getContext(), statusBarNotification, notificationViewConfiguration);
        runnable.run();
    }

    private synchronized void guardCloseAnimationAndPostNewToast(final ViewGroup viewGroup, final Runnable runnable) {
        while (this.mIsClosing.get()) {
            synchronized (this.mClosingLock) {
                Log.v(TAG, "Starting close lock");
                long jCurrentTimeMillis = System.currentTimeMillis();
                try {
                    this.mClosingLock.wait(1200L);
                    Log.v(TAG, "Unlocking the close lock");
                } catch (InterruptedException e) {
                    Log.e(TAG, "Exception in wait", e);
                }
                Log.v(TAG, String.format(Locale.ROOT, "Waited %s ms to unlock", Long.valueOf(System.currentTimeMillis() - jCurrentTimeMillis)));
                if (this.mIsClosing.get()) {
                    Log.v(TAG, "View is still marked as closing after wait lock. Removing immediately");
                    post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$Kli_5g8AaKBlTPCDmTurMg3T9tQ
                        @Override // java.lang.Runnable
                        public final void run() {
                            this.f$0.lambda$guardCloseAnimationAndPostNewToast$2$ToastLayerView();
                        }
                    });
                    this.mIsClosing.set(false);
                    this.mCurrentClosingNotifs.remove(viewGroup.getTag());
                    this.mClosingLock.notifyAll();
                }
            }
        }
        optionallyAddPaddingToTop(viewGroup, true);
        post(new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$6lLKcCXuM-k03CIFjD5BkCMfbBw
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$guardCloseAnimationAndPostNewToast$3$ToastLayerView(runnable, viewGroup);
            }
        });
    }

    public /* synthetic */ void lambda$guardCloseAnimationAndPostNewToast$2$ToastLayerView() {
        removeAllViews();
    }

    public /* synthetic */ void lambda$guardCloseAnimationAndPostNewToast$3$ToastLayerView(Runnable runnable, ViewGroup viewGroup) {
        runnable.run();
        addView(viewGroup);
        this.mIsEntering.set(false);
    }

    public void updateQuickActionsForSystemInputFocus(boolean z) {
        for (int i = 0; i < getChildCount(); i++) {
            NotificationView notificationView = (NotificationView) getChildAt(i).findViewById(R.id.notification_content);
            if (notificationView != null) {
                notificationView.updateQuickActionsForSystemInputFocus(z);
            }
        }
    }

    public boolean isCloseable() {
        return (this.mIsEntering.get() || this.mIsClosing.get()) ? false : true;
    }

    public void hideNotification(String str, Runnable runnable) {
        Log.v(TAG, "hideNotification() + children " + getChildCount());
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            Log.v(TAG, "Tag is " + childAt.getTag() + " and key is " + str);
            if (childAt.getTag() != null && childAt.getTag().equals(str)) {
                applyCloseAnimationAndRemove(childAt, runnable);
            }
        }
    }

    public boolean hideNotificationIfDisplaying(String str, Runnable runnable) {
        Log.d(TAG, "hideNotificationIfDisplaying(" + str + ")");
        hideNotification(str, runnable);
        return getChildCount() == 0;
    }

    public void onClick(StatusBarNotification statusBarNotification) throws Throwable {
        Notification notification = statusBarNotification.getNotification();
        Log.d(TAG, "onClick(" + statusBarNotification.getId() + ")");
        if (NotificationConstants.notificationHasClickAction(statusBarNotification)) {
            if (notification.contentIntent != null) {
                Log.d(TAG, "Firing content intent");
                onClickImpl(notification.contentIntent, statusBarNotification);
                return;
            } else {
                if (hasAnActionIntent(notification)) {
                    Log.d(TAG, "Firing action intent");
                    if (notification.actions != null) {
                        PendingIntent pendingIntent = notification.actions[0].actionIntent;
                        if (pendingIntent != null) {
                            onClickImpl(pendingIntent, statusBarNotification);
                            return;
                        }
                        return;
                    }
                    Log.e(TAG, "Action intent is null");
                    return;
                }
                return;
            }
        }
        Log.e(TAG, "Notification is missing a click action");
    }

    private void guardViewAdd() {
        if (this.mIsEntering.get()) {
            Log.v(TAG, "ToastLayer already had view entering. Waiting");
            while (this.mIsEntering.get()) {
                synchronized (this.mEnteringLock) {
                    try {
                        this.mEnteringLock.wait(1000L);
                    } catch (InterruptedException e) {
                        Log.e(TAG, "Interrupted during wait", e);
                    }
                    this.mIsEntering.set(false);
                    this.mEnteringLock.notifyAll();
                }
            }
        }
        this.mIsEntering.set(true);
    }

    private boolean hasAnActionIntent(Notification notification) {
        return (notification.actions == null || notification.actions.length <= 0 || notification.actions[0] == null || notification.actions[0].actionIntent == null) ? false : true;
    }

    private void setClickActions(View view, final NotificationView notificationView, final StatusBarNotification statusBarNotification, final NotificationViewConfiguration notificationViewConfiguration) {
        Notification.Action[] actionArr = statusBarNotification.getNotification().actions;
        setClickOnContainerView(view, notificationView, statusBarNotification, notificationViewConfiguration);
        if (actionArr == null || actionArr.length == 0) {
            return;
        }
        int length = actionArr.length;
        boolean z = false;
        int i = 0;
        while (true) {
            if (i >= length) {
                z = true;
                break;
            } else {
                if (!NotificationViewConfiguration.isActionValid(actionArr[i])) {
                    Log.v(TAG, "Actions are invalid, setting click to the container only");
                    break;
                }
                i++;
            }
        }
        if (z) {
            notificationView.setOnActionClicked(new Consumer() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$Ye5Ai2GYl5JucSK8cB1yeESvWa8
                @Override // java.util.function.Consumer
                public final void accept(Object obj) throws Throwable {
                    this.f$0.lambda$setClickActions$5$ToastLayerView(statusBarNotification, notificationViewConfiguration, notificationView, (Notification.Action) obj);
                }
            });
        }
    }

    public /* synthetic */ void lambda$setClickActions$5$ToastLayerView(final StatusBarNotification statusBarNotification, final NotificationViewConfiguration notificationViewConfiguration, NotificationView notificationView, Notification.Action action) throws Throwable {
        onClickImpl(action, statusBarNotification);
        onPostClick(statusBarNotification, new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$v1MjmCRwhUGTQRBm5ps-KegX9_o
            @Override // java.lang.Runnable
            public final void run() {
                ToastLayerView.lambda$setClickActions$4(notificationViewConfiguration, statusBarNotification);
            }
        });
        notificationView.onNotificationClicked();
    }

    static /* synthetic */ void lambda$setClickActions$4(NotificationViewConfiguration notificationViewConfiguration, StatusBarNotification statusBarNotification) {
        if (notificationViewConfiguration.getOnNotificationActedUpon() != null) {
            notificationViewConfiguration.getOnNotificationActedUpon().accept(statusBarNotification.getKey());
        }
    }

    private void setClickOnContainerView(View view, final NotificationView notificationView, final StatusBarNotification statusBarNotification, final NotificationViewConfiguration notificationViewConfiguration) {
        if (statusBarNotification.getNotification().contentIntent != null) {
            view.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$1FM3ZyFZLQhBBjqUzLHTw20aHlk
                @Override // android.view.View.OnClickListener
                public final void onClick(View view2) throws Throwable {
                    this.f$0.lambda$setClickOnContainerView$7$ToastLayerView(statusBarNotification, notificationViewConfiguration, notificationView, view2);
                }
            });
        }
    }

    public /* synthetic */ void lambda$setClickOnContainerView$7$ToastLayerView(final StatusBarNotification statusBarNotification, final NotificationViewConfiguration notificationViewConfiguration, NotificationView notificationView, View view) throws Throwable {
        onClick(statusBarNotification);
        onPostClick(statusBarNotification, new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$VFrFgYkUhCMXTRx0slnlGRRQh8c
            @Override // java.lang.Runnable
            public final void run() {
                ToastLayerView.lambda$setClickOnContainerView$6(notificationViewConfiguration, statusBarNotification);
            }
        });
        notificationView.onNotificationClicked();
    }

    static /* synthetic */ void lambda$setClickOnContainerView$6(NotificationViewConfiguration notificationViewConfiguration, StatusBarNotification statusBarNotification) {
        if (notificationViewConfiguration.getOnNotificationActedUpon() != null) {
            notificationViewConfiguration.getOnNotificationActedUpon().accept(statusBarNotification.getKey());
        }
    }

    private void optionallyAddPaddingToTop(View view, boolean z) {
        if (z && getChildCount() >= 1) {
            LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-1, -2);
            layoutParams.setMargins(0, 10, 0, 0);
            view.setLayoutParams(layoutParams);
        }
    }

    private void addAnimationToContainer(ViewGroup viewGroup) {
        viewGroup.clearAnimation();
        viewGroup.setLayoutAnimation(new LayoutAnimationController(getAnimation(true)));
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x008d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void onClickImpl(android.app.Notification.Action r9, android.service.notification.StatusBarNotification r10) throws java.lang.Throwable {
        /*
            r8 = this;
            java.lang.String r0 = "Log clicked action button title: "
            java.lang.String r1 = "clicked_action_button_title"
            com.oculus.os.AnalyticsEvent r10 = r8.getConfiguredClickEvent(r10)
            java.lang.String r2 = "click_success"
            r3 = 0
            java.lang.Boolean r4 = java.lang.Boolean.valueOf(r3)
            if (r9 != 0) goto L1c
            if (r10 == 0) goto L1b
            r10.setExtra(r2, r4)
            com.oculus.os.UnifiedTelemetryLogger r9 = r8.mUnifiedTelemetryLogger
            r9.reportEvent(r10, r3)
        L1b:
            return
        L1c:
            r5 = 1
            android.app.PendingIntent r6 = r9.actionIntent     // Catch: java.lang.Throwable -> L60 android.app.PendingIntent.CanceledException -> L62
            if (r6 == 0) goto L26
            android.app.PendingIntent r6 = r9.actionIntent     // Catch: java.lang.Throwable -> L60 android.app.PendingIntent.CanceledException -> L62
            r6.send()     // Catch: java.lang.Throwable -> L60 android.app.PendingIntent.CanceledException -> L62
        L26:
            if (r10 == 0) goto L88
            java.lang.Boolean r4 = java.lang.Boolean.valueOf(r5)
            r10.setExtra(r2, r4)
            java.lang.CharSequence r2 = r9.title
            boolean r2 = android.text.TextUtils.isEmpty(r2)
            if (r2 != 0) goto L5a
            java.lang.CharSequence r2 = r9.title
            java.lang.String r2 = r2.toString()
            r10.setExtra(r1, r2)
            java.lang.String r1 = com.oculus.panelapp.anytimeui.toast.view.ToastLayerView.TAG
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>()
        L47:
            r2.append(r0)
            java.lang.CharSequence r9 = r9.title
            java.lang.String r9 = r9.toString()
            r2.append(r9)
            java.lang.String r9 = r2.toString()
            android.util.Log.d(r1, r9)
        L5a:
            com.oculus.os.UnifiedTelemetryLogger r9 = r8.mUnifiedTelemetryLogger
            r9.reportEvent(r10, r3)
            goto L88
        L60:
            r4 = move-exception
            goto L8b
        L62:
            r5 = move-exception
            java.lang.String r6 = com.oculus.panelapp.anytimeui.toast.view.ToastLayerView.TAG     // Catch: java.lang.Throwable -> L89
            java.lang.String r7 = "Failed to fire pending intent"
            android.util.Log.e(r6, r7, r5)     // Catch: java.lang.Throwable -> L89
            if (r10 == 0) goto L88
            r10.setExtra(r2, r4)
            java.lang.CharSequence r2 = r9.title
            boolean r2 = android.text.TextUtils.isEmpty(r2)
            if (r2 != 0) goto L5a
            java.lang.CharSequence r2 = r9.title
            java.lang.String r2 = r2.toString()
            r10.setExtra(r1, r2)
            java.lang.String r1 = com.oculus.panelapp.anytimeui.toast.view.ToastLayerView.TAG
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>()
            goto L47
        L88:
            return
        L89:
            r4 = move-exception
            r5 = 0
        L8b:
            if (r10 == 0) goto Lc4
            java.lang.Boolean r5 = java.lang.Boolean.valueOf(r5)
            r10.setExtra(r2, r5)
            java.lang.CharSequence r2 = r9.title
            boolean r2 = android.text.TextUtils.isEmpty(r2)
            if (r2 != 0) goto Lbf
            java.lang.CharSequence r2 = r9.title
            java.lang.String r2 = r2.toString()
            r10.setExtra(r1, r2)
            java.lang.String r1 = com.oculus.panelapp.anytimeui.toast.view.ToastLayerView.TAG
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>()
            r2.append(r0)
            java.lang.CharSequence r9 = r9.title
            java.lang.String r9 = r9.toString()
            r2.append(r9)
            java.lang.String r9 = r2.toString()
            android.util.Log.d(r1, r9)
        Lbf:
            com.oculus.os.UnifiedTelemetryLogger r9 = r8.mUnifiedTelemetryLogger
            r9.reportEvent(r10, r3)
        Lc4:
            goto Lc6
        Lc5:
            throw r4
        Lc6:
            goto Lc5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.toast.view.ToastLayerView.onClickImpl(android.app.Notification$Action, android.service.notification.StatusBarNotification):void");
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0038  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void onClickImpl(android.app.PendingIntent r5, android.service.notification.StatusBarNotification r6) throws java.lang.Throwable {
        /*
            r4 = this;
            java.lang.String r0 = "click_success"
            r1 = 0
            r2 = 1
            r5.send()     // Catch: java.lang.Throwable -> L1a android.app.PendingIntent.CanceledException -> L1c
            com.oculus.os.AnalyticsEvent r5 = r4.getConfiguredClickEvent(r6)
            if (r5 == 0) goto L2f
            java.lang.Boolean r6 = java.lang.Boolean.valueOf(r2)
        L11:
            r5.setExtra(r0, r6)
            com.oculus.os.UnifiedTelemetryLogger r6 = r4.mUnifiedTelemetryLogger
            r6.reportEvent(r5, r1)
            goto L2f
        L1a:
            r5 = move-exception
            goto L32
        L1c:
            r5 = move-exception
            java.lang.String r2 = com.oculus.panelapp.anytimeui.toast.view.ToastLayerView.TAG     // Catch: java.lang.Throwable -> L30
            java.lang.String r3 = "Failed to fire pending intent"
            android.util.Log.e(r2, r3, r5)     // Catch: java.lang.Throwable -> L30
            com.oculus.os.AnalyticsEvent r5 = r4.getConfiguredClickEvent(r6)
            if (r5 == 0) goto L2f
            java.lang.Boolean r6 = java.lang.Boolean.valueOf(r1)
            goto L11
        L2f:
            return
        L30:
            r5 = move-exception
            r2 = 0
        L32:
            com.oculus.os.AnalyticsEvent r6 = r4.getConfiguredClickEvent(r6)
            if (r6 == 0) goto L44
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r2)
            r6.setExtra(r0, r2)
            com.oculus.os.UnifiedTelemetryLogger r0 = r4.mUnifiedTelemetryLogger
            r0.reportEvent(r6, r1)
        L44:
            goto L46
        L45:
            throw r5
        L46:
            goto L45
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.anytimeui.toast.view.ToastLayerView.onClickImpl(android.app.PendingIntent, android.service.notification.StatusBarNotification):void");
    }

    private void onPostClick(StatusBarNotification statusBarNotification, Runnable runnable) {
        Log.v(TAG, "Badge change from click");
        NotificationSeenStateTracker.setSeenState(statusBarNotification.getKey(), NotificationSeenState.CLICKED);
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (childAt != null && childAt.getTag() != null && childAt.getTag().equals(statusBarNotification.getKey())) {
                Log.v(TAG, String.format(Locale.ROOT, "View found with key! Closing toast for key %s and tag %s", statusBarNotification.getKey(), childAt.getTag()));
                applyCloseAnimationAndRemove(childAt, runnable);
                unbadgeForNotification(statusBarNotification);
                return;
            }
        }
    }

    private void applyCloseAnimationAndRemove(final View view, final Runnable runnable) {
        Log.v(TAG, "Applying close animation");
        if (this.mCurrentClosingNotifs.contains((String) view.getTag())) {
            Log.v(TAG, "Ending early because we are already closing");
            return;
        }
        synchronized (this.mClosingLock) {
            this.mIsClosing.set(true);
            this.mCurrentClosingNotifs.add((String) view.getTag());
            this.mClosingLock.notifyAll();
        }
        view.clearAnimation();
        view.setAnimation(getAnimation(false));
        postDelayed(new Runnable() { // from class: com.oculus.panelapp.anytimeui.toast.view.-$$Lambda$ToastLayerView$rSFs7Ojh8ZqNpcTGo_WcDZOxxG8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$applyCloseAnimationAndRemove$8$ToastLayerView(view, runnable);
            }
        }, 500L);
        view.animate();
    }

    public /* synthetic */ void lambda$applyCloseAnimationAndRemove$8$ToastLayerView(View view, Runnable runnable) {
        Log.v(TAG, "Removing view " + view.getTag());
        synchronized (this.mClosingLock) {
            removeView(view);
            if (this.mCurrentNotificationContainer != null) {
                this.mCurrentNotificationContainer = null;
            }
            Log.v(TAG, "Removing close lock");
            this.mIsClosing.set(false);
            this.mCurrentClosingNotifs.remove((String) view.getTag());
            this.mClosingLock.notifyAll();
            runnable.run();
        }
    }

    private ScaleAnimation getAnimation(boolean z) {
        if (z) {
            ScaleAnimation scaleAnimation = new ScaleAnimation(0.0f, 1.0f, 1.0f, 1.0f, 2, 0.5f, 2, 0.0f);
            scaleAnimation.setDuration(500L);
            scaleAnimation.setInterpolator(new PathInterpolator(0.25f, 0.01f, 0.01f, 0.99f));
            return scaleAnimation;
        }
        ScaleAnimation scaleAnimation2 = new ScaleAnimation(1.0f, 0.0f, 1.0f, 1.0f, 2, 0.5f, 2, 0.0f);
        scaleAnimation2.setInterpolator(new PathInterpolator(0.25f, 0.0f, 0.0f, 1.0f));
        scaleAnimation2.setDuration(500L);
        return scaleAnimation2;
    }

    public void logOculusButtonClickEvent(@Nullable StatusBarNotification statusBarNotification, boolean z) {
        if (statusBarNotification == null || statusBarNotification.getNotification() == null || statusBarNotification.getNotification().extras == null) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_hmd_notification_oculus_button_click");
        analyticsEvent.setExtra("notification_id", Integer.valueOf(statusBarNotification.getId()));
        analyticsEvent.setExtra("from_package", statusBarNotification.getPackageName());
        String tag = statusBarNotification.getTag();
        if (tag != null) {
            analyticsEvent.setExtra("notification_tag", tag);
        }
        Bundle bundle = statusBarNotification.getNotification().extras;
        String string = bundle.getString("oculus_notification_ndid");
        if (!TextUtils.isEmpty(string)) {
            analyticsEvent.setExtra("oculus_notification_ndid", string);
        }
        String string2 = bundle.getString("oculus_notification_fbid");
        if (!TextUtils.isEmpty(string2)) {
            analyticsEvent.setExtra("oculus_notification_fbid", string2);
        }
        String string3 = bundle.getString("oculus_notification_type");
        if (!TextUtils.isEmpty(string3)) {
            analyticsEvent.setExtra("oculus_notification_type", string3);
        }
        analyticsEvent.setExtra("notif_tag", statusBarNotification.getKey());
        if (z) {
            analyticsEvent.setExtra(NotificationConstants.EXTRA_INPUT_FOCUS_CHANGE, "gained_input_focus");
        } else {
            analyticsEvent.setExtra(NotificationConstants.EXTRA_INPUT_FOCUS_CHANGE, "lost_input_focus");
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Nullable
    private AnalyticsEvent getConfiguredClickEvent(StatusBarNotification statusBarNotification) {
        if (statusBarNotification == null) {
            Log.e(TAG, "Logging click action for null notification");
            return null;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_hmd_notification_click");
        analyticsEvent.setExtra("notification_id", Integer.valueOf(statusBarNotification.getId()));
        analyticsEvent.setExtra("fromPackage", statusBarNotification.getPackageName());
        String tag = statusBarNotification.getTag();
        if (tag != null) {
            analyticsEvent.setExtra("notification_tag", tag);
        }
        if (statusBarNotification.getNotification() != null && statusBarNotification.getNotification().extras != null) {
            Bundle bundle = statusBarNotification.getNotification().extras;
            String string = bundle.getString("oculus_notification_ndid");
            if (!TextUtils.isEmpty(string)) {
                analyticsEvent.setExtra("oculus_notification_ndid", string);
            }
            String string2 = bundle.getString("oculus_notification_fbid");
            if (!TextUtils.isEmpty(string2)) {
                analyticsEvent.setExtra("oculus_notification_fbid", string2);
            }
            String string3 = bundle.getString("oculus_notification_type");
            if (!TextUtils.isEmpty(string3)) {
                analyticsEvent.setExtra("oculus_notification_type", string3);
            }
            analyticsEvent.setExtra("notifTag", statusBarNotification.getKey());
        }
        return analyticsEvent;
    }

    private void unbadgeForNotification(StatusBarNotification statusBarNotification) {
        if (this.mBarView != null) {
            if (NotifAttributeChecker.isFBMessengerNotification(statusBarNotification)) {
                if (DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.MESSAGING_NOTIF_BADGE_DATA_SOURCE)) {
                    return;
                }
                this.mBarView.removeMessengerBadge();
                return;
            }
            this.mBarView.removeNotifsBadgeFromBar();
        }
    }
}

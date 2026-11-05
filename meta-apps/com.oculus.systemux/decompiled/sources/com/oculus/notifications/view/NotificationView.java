package com.oculus.notifications.view;

import android.app.Notification;
import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.BitmapDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.service.notification.StatusBarNotification;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.notifications.R;
import com.oculus.common.systemtooltip.TooltipController;
import com.oculus.common.systemtooltip.TooltipDelay;
import com.oculus.common.systemtooltip.TooltipOnHoverListener;
import com.oculus.notifications.NotificationConstants;
import com.oculus.notifications.NotificationsDisplayDuration;
import com.oculus.ocui.OCButton;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import java.security.InvalidParameterException;
import java.util.Deque;
import java.util.Iterator;
import java.util.function.Consumer;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: NotificationView.kt */
@Metadata
/* loaded from: classes.dex */
public final class NotificationView extends ConstraintLayout {
    private static final int THREE_ACTION = 3;
    private static final int TWO_ACTION = 2;
    private boolean notificationSupportsCta;

    @Nullable
    private NotificationViewConfiguration notificationViewConfiguration;

    @Nullable
    private Consumer<Notification.Action> onActionClicked;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = NotificationView.class.getSimpleName();

    @NotNull
    private static final String TOAST_PRIMARY_ACTION_BTN_TAG = "toast_primary_action_button_tag";

    @NotNull
    private static final String[] ACTION_BUTTON_TAGS_ONE_ACTION = {TOAST_PRIMARY_ACTION_BTN_TAG};

    @NotNull
    private static final String TOAST_SECONDARY_ACTION_BTN_TAG = "toast_secondary_action_button_tag";

    @NotNull
    private static final String[] ACTION_BUTTON_TAGS_TWO_ACTION = {TOAST_PRIMARY_ACTION_BTN_TAG, TOAST_SECONDARY_ACTION_BTN_TAG};

    @NotNull
    private static final String TOAST_DEFAULT_ACTION_BTN_TAG = "toast_default_action_button_tag";

    @NotNull
    private static final String[] ACTION_BUTTON_TAGS_THREE_ACTION = {TOAST_PRIMARY_ACTION_BTN_TAG, TOAST_DEFAULT_ACTION_BTN_TAG, TOAST_SECONDARY_ACTION_BTN_TAG};

    @NotNull
    private static final String TOAST_PRIMARY_ACTION_BTN = "toast_primary_action_button";

    @NotNull
    private static final String[] ACTION_BUTTON_TOOLTIP_IDS_ONE_ACTION = {TOAST_PRIMARY_ACTION_BTN};

    @NotNull
    private static final String TOAST_SECONDARY_ACTION_BTN = "toast_secondary_action_button";

    @NotNull
    private static final String[] ACTION_BUTTON_TOOLTIP_IDS_TWO_ACTION = {TOAST_PRIMARY_ACTION_BTN, TOAST_SECONDARY_ACTION_BTN};

    @NotNull
    private static final String TOAST_DEFAULT_ACTION_BTN = "toast_default_action_button";

    @NotNull
    private static final String[] ACTION_BUTTON_TOOLTIP_IDS_THREE_ACTION = {TOAST_PRIMARY_ACTION_BTN, TOAST_DEFAULT_ACTION_BTN, TOAST_SECONDARY_ACTION_BTN};
    private static final int BG_DEFAULT_COLOR_ID = R.drawable.toast_default_action_background;

    @NotNull
    private static final int[] ACTION_BTN_RESOURCE_IDS_ONE_ACTION = {R.drawable.toast_primary_action_background};

    @NotNull
    private static final int[] ACTION_BTN_RESOURCE_IDS_TWO_ACTION = {R.drawable.toast_primary_action_background, R.drawable.toast_secondary_action_background};

    @NotNull
    private static final int[] ACTION_BTN_RESOURCE_IDS_THREE_ACTION = {R.drawable.toast_primary_action_background, BG_DEFAULT_COLOR_ID, R.drawable.toast_secondary_action_background};
    private static final int MAX_NUM_OF_SUPPORTED_ACTIONS = ACTION_BTN_RESOURCE_IDS_THREE_ACTION.length;

    @JvmStatic
    @Nullable
    public static final Pair<View, NotificationView> getViewForNotification(@NotNull Context context, @NotNull StatusBarNotification statusBarNotification, @NotNull NotificationViewConfiguration notificationViewConfiguration) {
        return Companion.getViewForNotification(context, statusBarNotification, notificationViewConfiguration);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public NotificationView(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
    }

    public final void setOnActionClicked(@Nullable Consumer<Notification.Action> consumer) {
        this.onActionClicked = consumer;
    }

    public final void updateQuickActionsForSystemInputFocus(boolean z) {
        if (this.notificationSupportsCta) {
            View viewFindViewById = findViewById(R.id.quick_actions_container);
            Intrinsics.checkNotNull(viewFindViewById, "null cannot be cast to non-null type android.widget.LinearLayout");
            LinearLayout linearLayout = (LinearLayout) viewFindViewById;
            View viewFindViewById2 = findViewById(R.id.notif_text);
            Intrinsics.checkNotNull(viewFindViewById2, "null cannot be cast to non-null type android.widget.TextView");
            TextView textView = (TextView) viewFindViewById2;
            linearLayout.setVisibility(z ? 0 : 8);
            textView.setVisibility(z ? 8 : 0);
            linearLayout.setAlpha(z ? 0.0f : 1.0f);
            linearLayout.animate().alpha(z ? 1.0f : 0.0f).setDuration(1000L);
        }
    }

    public final void configureNotification(@NotNull Context context, @NotNull final StatusBarNotification notification, @NotNull NotificationViewConfiguration notificationViewConfig) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(notification, "notification");
        Intrinsics.checkNotNullParameter(notificationViewConfig, "notificationViewConfig");
        this.notificationViewConfiguration = notificationViewConfig;
        this.notificationSupportsCta = NotificationConstants.notificationHasClickAction(notification);
        ToastConfigurationUtil.Companion.loadNotificationActions(context, notification, notificationViewConfig, this);
        NotificationView notificationView = this;
        ToastConfigurationUtil.Companion.loadNotificationIcon(context, notification, notificationViewConfig, notificationView);
        ToastConfigurationUtil.Companion.loadNotificationTitleAndBody(context, notification, (TextView) findViewById(R.id.notification_title), (TextView) findViewById(R.id.notification_body));
        ToastConfigurationUtil.Companion.loadMediaAttachmentIcon(context, notification, notificationView);
        ToastConfigurationUtil.Companion.loadNotificationDevice(context, notificationViewConfig.isPhone(), (TextView) findViewById(R.id.notification_device));
        if (notification.getNotification().contentIntent != null) {
            setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.notifications.view.NotificationView$configureNotification$1$1
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(View view, MotionEvent motionEvent) {
                    NotificationViewConfiguration notificationViewConfiguration;
                    NotifHoverListener notifHoverListener;
                    NotificationViewConfiguration notificationViewConfiguration2;
                    NotifHoverListener notifHoverListener2;
                    if (motionEvent.getAction() == 9) {
                        Log.d(NotificationView.TAG, "Toast hover entered");
                        NotificationView notificationView2 = this.this$0;
                        Intrinsics.checkNotNullExpressionValue(view, "view");
                        if (notificationView2.coordsInView(view, (int) motionEvent.getRawX(), (int) motionEvent.getRawY()) && (notificationViewConfiguration2 = this.this$0.notificationViewConfiguration) != null && (notifHoverListener2 = notificationViewConfiguration2.getNotifHoverListener()) != null) {
                            String key = notification.getKey();
                            Intrinsics.checkNotNullExpressionValue(key, "notification.key");
                            notifHoverListener2.onHoverEnter(key);
                        }
                        view.setHovered(true);
                    } else if (motionEvent.getAction() == 10) {
                        Log.d(NotificationView.TAG, "Toast hover exited");
                        NotificationView notificationView3 = this.this$0;
                        Intrinsics.checkNotNullExpressionValue(view, "view");
                        if (!notificationView3.coordsInView(view, (int) motionEvent.getRawX(), (int) motionEvent.getRawY()) && (notificationViewConfiguration = this.this$0.notificationViewConfiguration) != null && (notifHoverListener = notificationViewConfiguration.getNotifHoverListener()) != null) {
                            String key2 = notification.getKey();
                            Intrinsics.checkNotNullExpressionValue(key2, "notification.key");
                            notifHoverListener.onHoverExit(key2);
                        }
                        view.setHovered(false);
                    }
                    return false;
                }
            });
        }
        ToastConfigurationUtil.Companion.loadNotificationCallToAction(context, this, this.notificationSupportsCta, notificationViewConfig.getSystemHasInputFocus());
    }

    private final String getActionButtonTag(int i, int i2) {
        if (i == 2) {
            return ACTION_BUTTON_TAGS_TWO_ACTION[i2];
        }
        if (i == 3) {
            return ACTION_BUTTON_TAGS_THREE_ACTION[i2];
        }
        return ACTION_BUTTON_TAGS_ONE_ACTION[0];
    }

    private final String getActionButtonTooltip(int i, int i2) {
        if (i == 2) {
            return ACTION_BUTTON_TOOLTIP_IDS_TWO_ACTION[i2];
        }
        if (i == 3) {
            return ACTION_BUTTON_TOOLTIP_IDS_THREE_ACTION[i2];
        }
        return ACTION_BUTTON_TOOLTIP_IDS_ONE_ACTION[0];
    }

    private final int getActionBtnResourceId(int i, int i2, String str) {
        if (Intrinsics.areEqual(str, NotificationActionConstants.ICONABLE_PRIMARY) && i2 == 0) {
            return R.drawable.toast_primary_action_background_themed;
        }
        if (i == 2) {
            return ACTION_BTN_RESOURCE_IDS_TWO_ACTION[i2];
        }
        if (i == 3) {
            return ACTION_BTN_RESOURCE_IDS_THREE_ACTION[i2];
        }
        return ACTION_BTN_RESOURCE_IDS_ONE_ACTION[0];
    }

    public final void setActionButtons(@NotNull Deque<ViewGroup> actionButtonStack, boolean z) {
        Intrinsics.checkNotNullParameter(actionButtonStack, "actionButtonStack");
        LinearLayout linearLayout = (LinearLayout) findViewById(R.id.quick_actions_container);
        if (linearLayout.getChildCount() > 0) {
            linearLayout.removeAllViews();
        }
        Iterator<ViewGroup> it = actionButtonStack.iterator();
        while (it.hasNext()) {
            linearLayout.addView(it.next());
        }
        if (actionButtonStack.isEmpty() || !z) {
            linearLayout.setVisibility(8);
        } else {
            linearLayout.setVisibility(0);
        }
    }

    public final void onNotificationClicked() {
        LinearLayout linearLayout = (LinearLayout) findViewById(R.id.quick_actions_container);
        if (linearLayout == null) {
            return;
        }
        int childCount = linearLayout.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View childAt = linearLayout.getChildAt(i);
            Intrinsics.checkNotNull(childAt, "null cannot be cast to non-null type android.view.ViewGroup");
            ViewGroup viewGroup = (ViewGroup) childAt;
            int childCount2 = viewGroup.getChildCount();
            for (int i2 = 0; i2 < childCount2; i2++) {
                View childAt2 = viewGroup.getChildAt(i2);
                if (childAt2 instanceof NotificationCountdownActionButton) {
                    ((NotificationCountdownActionButton) childAt2).cancelCountDown();
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0090  */
    @org.jetbrains.annotations.NotNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.util.Deque<android.view.ViewGroup> getActionButtons(@org.jetbrains.annotations.NotNull android.content.Context r12, @org.jetbrains.annotations.NotNull android.app.Notification.Action[] r13, @org.jetbrains.annotations.NotNull com.oculus.notifications.view.NotificationViewConfiguration r14, @org.jetbrains.annotations.NotNull android.service.notification.StatusBarNotification r15) throws java.security.InvalidParameterException {
        /*
            r11 = this;
            java.lang.String r0 = "context"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r12, r0)
            java.lang.String r0 = "actions"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r13, r0)
            java.lang.String r0 = "notificationViewConfig"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r14, r0)
            java.lang.String r0 = "sbn"
            kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r15, r0)
            java.util.ArrayDeque r0 = new java.util.ArrayDeque
            r0.<init>()
            java.util.Deque r0 = (java.util.Deque) r0
            r1 = 0
        L1e:
            int r2 = r13.length
            int r3 = com.oculus.notifications.view.NotificationView.MAX_NUM_OF_SUPPORTED_ACTIONS
            int r2 = java.lang.Math.min(r2, r3)
            if (r1 >= r2) goto Lbf
            r5 = r13[r1]
            com.oculus.notifications.view.NotificationViewConfiguration$Companion r2 = com.oculus.notifications.view.NotificationViewConfiguration.Companion
            boolean r2 = r2.isActionValid(r5)
            if (r2 != 0) goto L3b
            java.lang.String r2 = com.oculus.notifications.view.NotificationView.TAG
            java.lang.String r3 = "action, title, intent or icon are either missing or invalid."
            android.util.Log.e(r2, r3)
        L38:
            int r1 = r1 + 1
            goto L1e
        L3b:
            android.widget.LinearLayout r2 = r11.getConfiguredActionButtonContainer(r12)
            android.view.ViewGroup r2 = (android.view.ViewGroup) r2
            android.app.Notification r3 = r15.getNotification()
            android.os.Bundle r3 = r3.extras
            java.lang.String r4 = "oculus_notification_action_display_type"
            java.lang.String r6 = ""
            java.lang.String r3 = r3.getString(r4, r6)
            int r4 = com.oculus.notifications.view.NotificationView.BG_DEFAULT_COLOR_ID
            if (r3 == 0) goto L90
            int r4 = r3.hashCode()
            r6 = -1370809610(0xffffffffae4b1af6, float:-4.6180802E-11)
            if (r4 == r6) goto L7d
            r6 = 45079891(0x2afdd53, float:2.5840973E-37)
            if (r4 == r6) goto L74
            r6 = 735839088(0x2bdc0370, float:1.5632894E-12)
            if (r4 == r6) goto L68
            goto L90
        L68:
            java.lang.String r4 = "ICONABLE_COLORLESS"
            boolean r3 = r3.equals(r4)
            if (r3 != 0) goto L71
            goto L90
        L71:
            int r3 = com.oculus.notifications.view.NotificationView.BG_DEFAULT_COLOR_ID
            goto L99
        L74:
            java.lang.String r4 = "ICONABLE"
            boolean r4 = r3.equals(r4)
            if (r4 != 0) goto L85
            goto L90
        L7d:
            java.lang.String r4 = "ICONABLE_PRIMARY"
            boolean r4 = r3.equals(r4)
            if (r4 == 0) goto L90
        L85:
            int r4 = r13.length
            java.lang.String r6 = "displayType"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r3, r6)
            int r3 = r11.getActionBtnResourceId(r4, r1, r3)
            goto L99
        L90:
            java.lang.String r3 = com.oculus.notifications.view.NotificationView.TAG
            java.lang.String r4 = "Unable to retrieve a valid action display type"
            android.util.Log.e(r3, r4)
            int r3 = com.oculus.notifications.view.NotificationView.BG_DEFAULT_COLOR_ID
        L99:
            r6 = r3
            int r3 = r13.length
            java.lang.String r9 = r11.getActionButtonTag(r3, r1)
            int r3 = r13.length
            java.lang.String r10 = r11.getActionButtonTooltip(r3, r1)
            java.lang.String r8 = r15.getPackageName()
            java.lang.String r3 = "sbn.packageName"
            kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r8, r3)
            r3 = r11
            r4 = r12
            r7 = r14
            com.oculus.ocui.OCButton r3 = r3.getConfiguredActionButton(r4, r5, r6, r7, r8, r9, r10)
            android.view.View r3 = (android.view.View) r3
            r2.addView(r3)
            r0.push(r2)
            goto L38
        Lbf:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.notifications.view.NotificationView.getActionButtons(android.content.Context, android.app.Notification$Action[], com.oculus.notifications.view.NotificationViewConfiguration, android.service.notification.StatusBarNotification):java.util.Deque");
    }

    private final LinearLayout getConfiguredActionButtonContainer(Context context) {
        LinearLayout linearLayout = new LinearLayout(context);
        LinearLayout.LayoutParams layoutParams = new LinearLayout.LayoutParams(-2, -1);
        layoutParams.setMargins(0, 0, getResources().getDimensionPixelSize(R.dimen.toast_action_button_gap), 0);
        linearLayout.setLayoutParams(layoutParams);
        linearLayout.setGravity(17);
        linearLayout.setOrientation(0);
        return linearLayout;
    }

    private final OCButton getConfiguredActionButton(Context context, final Notification.Action action, int i, NotificationViewConfiguration notificationViewConfiguration, String str, final String str2, final String str3) throws InvalidParameterException, Resources.NotFoundException {
        NotificationCountdownActionButton notificationCountdownActionButton;
        Icon iconCreateWithResource = Icon.createWithResource(str, action.icon);
        Intrinsics.checkNotNullExpressionValue(iconCreateWithResource, "createWithResource(packageName, action.icon)");
        String string = action.getExtras().getString(NotificationActionConstants.COUNT_DOWN_DURATION_KEY);
        if (string == null) {
            notificationCountdownActionButton = new NotificationActionButton(context, null);
        } else {
            NotificationsDisplayDuration notificationsDisplayDurationFromName = NotificationsDisplayDuration.fromName(string, false);
            Intrinsics.checkNotNullExpressionValue(notificationsDisplayDurationFromName, "fromName(durationStr, false)");
            notificationCountdownActionButton = new NotificationCountdownActionButton(context, null, notificationsDisplayDurationFromName);
        }
        BitmapDrawable bitmapDrawable = getBitmapDrawable(iconCreateWithResource.loadDrawable(context));
        Drawable drawable = getContext().getResources().getDrawable(i, getContext().getTheme());
        if (bitmapDrawable == null || drawable == null) {
            throw new InvalidParameterException("Cannot load action icon as bitmap drawable or background as drawable.");
        }
        if (notificationCountdownActionButton instanceof NotificationActionButton) {
            ((NotificationActionButton) notificationCountdownActionButton).setBackgroundWithIcon(bitmapDrawable, drawable);
        } else if (notificationCountdownActionButton instanceof NotificationCountdownActionButton) {
            ((NotificationCountdownActionButton) notificationCountdownActionButton).setBackgroundWithIcon(bitmapDrawable, drawable);
        }
        notificationCountdownActionButton.setLayoutParams(new ConstraintLayout.LayoutParams(-2, -2));
        notificationCountdownActionButton.setHeight(getResources().getDimensionPixelSize(R.dimen.toast_action_button));
        notificationCountdownActionButton.setWidth(getResources().getDimensionPixelSize(R.dimen.toast_action_button));
        notificationCountdownActionButton.setTag(str2);
        notificationCountdownActionButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.notifications.view.NotificationView.getConfiguredActionButton.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                Log.d(NotificationView.TAG, "Notification action button clicked: " + str2);
                Consumer consumer = this.onActionClicked;
                if (consumer != null) {
                    consumer.accept(action);
                }
            }
        });
        TooltipController tooltipController = notificationViewConfiguration.getTooltipController();
        final String layerName = notificationViewConfiguration.getLayerName();
        if (tooltipController != null && layerName != null) {
            notificationCountdownActionButton.setOnHoverListener(new TooltipOnHoverListener(tooltipController, getContext(), TooltipDelay.NONE) { // from class: com.oculus.notifications.view.NotificationView.getConfiguredActionButton.2
                @Override // com.oculus.common.systemtooltip.TooltipOnHoverListener
                @NotNull
                public TooltipDefinition getTooltipDefinition() {
                    return new TooltipDefinition(layerName, action.title.toString(), TooltipPosition.Top, str3);
                }
            });
        } else {
            Log.w(TAG, "Unable to initialize action button system tooltip. Insufficient information provided.");
        }
        return notificationCountdownActionButton;
    }

    private final BitmapDrawable getBitmapDrawable(Drawable drawable) throws Resources.NotFoundException {
        Bitmap bitmapFromDrawable;
        if (drawable == null || (bitmapFromDrawable = ToastUtil.Companion.getBitmapFromDrawable(drawable)) == null) {
            return null;
        }
        int dimensionPixelSize = getResources().getDimensionPixelSize(R.dimen.notification_action_icon);
        return new BitmapDrawable(getResources(), Bitmap.createScaledBitmap(bitmapFromDrawable, dimensionPixelSize, dimensionPixelSize, true));
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean coordsInView(View view, int i, int i2) {
        int[] iArr = new int[2];
        view.getLocationOnScreen(iArr);
        int i3 = iArr[0];
        int i4 = iArr[1];
        return i >= i3 && i <= i3 + view.getWidth() && i2 >= i4 && i2 <= i4 + view.getHeight();
    }

    /* compiled from: NotificationView.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @Nullable
        public final Pair<View, NotificationView> getViewForNotification(@NotNull Context context, @NotNull StatusBarNotification notification, @NotNull NotificationViewConfiguration notificationViewConfig) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(notification, "notification");
            Intrinsics.checkNotNullParameter(notificationViewConfig, "notificationViewConfig");
            View viewInflate = LayoutInflater.from(context).inflate(R.layout.toast_view, (ViewGroup) null);
            NotificationView notificationView = (NotificationView) viewInflate.findViewById(R.id.notification_content);
            if (notificationView == null) {
                Log.e(NotificationView.TAG, "ContentView incorrectly returned null");
                return null;
            }
            notificationView.configureNotification(context, notification, notificationViewConfig);
            return new Pair<>(viewInflate, notificationView);
        }
    }
}

package com.oculus.notifications.view;

import android.app.Notification;
import com.oculus.common.systemtooltip.TooltipController;
import java.util.function.Consumer;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: NotificationViewConfiguration.kt */
@Metadata
/* loaded from: classes.dex */
public final class NotificationViewConfiguration implements Cloneable {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private boolean isPhone;

    @Nullable
    private String layerName;

    @Nullable
    private NotifHoverListener notifHoverListener;

    @Nullable
    private Consumer<String> onNotificationActedUpon;
    private boolean systemHasInputFocus;

    @Nullable
    private TooltipController tooltipController;

    @JvmStatic
    public static final boolean isActionValid(@Nullable Notification.Action action) {
        return Companion.isActionValid(action);
    }

    public final boolean isPhone() {
        return this.isPhone;
    }

    public final boolean getSystemHasInputFocus() {
        return this.systemHasInputFocus;
    }

    @Nullable
    public final String getLayerName() {
        return this.layerName;
    }

    @Nullable
    public final TooltipController getTooltipController() {
        return this.tooltipController;
    }

    @Nullable
    public final Consumer<String> getOnNotificationActedUpon() {
        return this.onNotificationActedUpon;
    }

    @Nullable
    public final NotifHoverListener getNotifHoverListener() {
        return this.notifHoverListener;
    }

    @NotNull
    public final NotificationViewConfiguration setNotifHoverListener(@Nullable NotifHoverListener notifHoverListener) {
        this.notifHoverListener = notifHoverListener;
        return this;
    }

    @NotNull
    public final NotificationViewConfiguration setOnNotificationActedUpon(@Nullable Consumer<String> consumer) {
        this.onNotificationActedUpon = consumer;
        return this;
    }

    @NotNull
    public final NotificationViewConfiguration setIsPhone(boolean z) {
        this.isPhone = z;
        return this;
    }

    @NotNull
    public final NotificationViewConfiguration setSystemHasInputFocus(boolean z) {
        this.systemHasInputFocus = z;
        return this;
    }

    @NotNull
    public final NotificationViewConfiguration setLayerName(@Nullable String str) {
        this.layerName = str;
        return this;
    }

    @NotNull
    public final NotificationViewConfiguration setTooltipController(@Nullable TooltipController tooltipController) {
        this.tooltipController = tooltipController;
        return this;
    }

    @NotNull
    public Object clone() {
        NotificationViewConfiguration notificationViewConfiguration = new NotificationViewConfiguration();
        notificationViewConfiguration.isPhone = this.isPhone;
        notificationViewConfiguration.layerName = this.layerName;
        notificationViewConfiguration.tooltipController = this.tooltipController;
        notificationViewConfiguration.systemHasInputFocus = this.systemHasInputFocus;
        notificationViewConfiguration.onNotificationActedUpon = this.onNotificationActedUpon;
        notificationViewConfiguration.notifHoverListener = this.notifHoverListener;
        return notificationViewConfiguration;
    }

    /* compiled from: NotificationViewConfiguration.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final boolean isActionValid(@Nullable Notification.Action action) {
            if (action != null) {
                CharSequence charSequence = action.title;
                if (!(charSequence == null || charSequence.length() == 0) && action.actionIntent != null && action.getIcon() != null) {
                    return true;
                }
            }
            return false;
        }
    }
}

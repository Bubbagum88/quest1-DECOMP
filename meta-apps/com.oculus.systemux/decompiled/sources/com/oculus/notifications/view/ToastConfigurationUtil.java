package com.oculus.notifications.view;

import android.app.Notification;
import android.app.Person;
import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.Icon;
import android.service.notification.StatusBarNotification;
import android.text.Html;
import android.util.Log;
import android.util.Pair;
import android.util.TypedValue;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.core.graphics.drawable.RoundedBitmapDrawable;
import androidx.core.graphics.drawable.RoundedBitmapDrawableFactory;
import com.oculus.common.notifications.R;
import com.oculus.notifications.OkHttpClientFactory;
import com.oculus.notifications.PhoneNotifHelper;
import com.oculus.os.PreferencesManager;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.util.NotificationsActionsUtil;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ToastConfigurationUtil.kt */
@Metadata
/* loaded from: classes.dex */
public final class ToastConfigurationUtil {
    private static final float ICON_CORNER_RADIUS = 8.0f;
    private static final float SMALL_APP_ATTR_CORNER_RADIUS = 4.0f;

    @NotNull
    private static final String TOAST_CTA_IMAGE_GETTER_MENU_ICON_SOURCE = "menu_icon";

    @NotNull
    private static final String TOAST_CTA_IMAGE_GETTER_OCULUS_ICON_SOURCE = "oculus_icon";
    private static final float TOAST_CTA_IMAGE_SIZE_DP = 16.0f;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = ToastConfigurationUtil.class.getSimpleName();
    private static final int TOAST_CTA_OCULUS_ICON = R.drawable.toast_cta_oculus_button_icon;
    private static final int TOAST_CTA_MENU_ICON = R.drawable.toast_cta_menu_button_icon;

    @JvmStatic
    @NotNull
    public static final Html.ImageGetter getNotificationCallToActionImageGetter(@NotNull Context context) {
        return Companion.getNotificationCallToActionImageGetter(context);
    }

    @JvmStatic
    public static final void loadAppIcon(@NotNull Context context, @NotNull StatusBarNotification statusBarNotification, @NotNull View view, @NotNull NotificationViewConfiguration notificationViewConfiguration, @Nullable ImageView imageView, @Nullable String str, @Nullable Icon icon, boolean z) {
        Companion.loadAppIcon(context, statusBarNotification, view, notificationViewConfiguration, imageView, str, icon, z);
    }

    @JvmStatic
    public static final void loadMediaAttachmentIcon(@NotNull Context context, @NotNull StatusBarNotification statusBarNotification, @NotNull View view) {
        Companion.loadMediaAttachmentIcon(context, statusBarNotification, view);
    }

    @JvmStatic
    public static final void loadNotificationActions(@NotNull Context context, @NotNull StatusBarNotification statusBarNotification, @NotNull NotificationViewConfiguration notificationViewConfiguration, @NotNull NotificationView notificationView) {
        Companion.loadNotificationActions(context, statusBarNotification, notificationViewConfiguration, notificationView);
    }

    @JvmStatic
    public static final void loadNotificationCallToAction(@NotNull Context context, @NotNull NotificationView notificationView, boolean z, boolean z2) throws Resources.NotFoundException {
        Companion.loadNotificationCallToAction(context, notificationView, z, z2);
    }

    @JvmStatic
    public static final void loadNotificationDevice(@NotNull Context context, boolean z, @Nullable TextView textView) {
        Companion.loadNotificationDevice(context, z, textView);
    }

    @JvmStatic
    public static final void loadNotificationIcon(@NotNull Context context, @NotNull StatusBarNotification statusBarNotification, @NotNull NotificationViewConfiguration notificationViewConfiguration, @NotNull View view) {
        Companion.loadNotificationIcon(context, statusBarNotification, notificationViewConfiguration, view);
    }

    @JvmStatic
    public static final void loadNotificationTitleAndBody(@NotNull Context context, @NotNull StatusBarNotification statusBarNotification, @Nullable TextView textView, @Nullable TextView textView2) throws Resources.NotFoundException {
        Companion.loadNotificationTitleAndBody(context, statusBarNotification, textView, textView2);
    }

    @JvmStatic
    @VisibleForTesting
    public static final void loadPeopleAttribution(@NotNull Context context, @NotNull List<Person> list, @NotNull View view) {
        Companion.loadPeopleAttribution(context, list, view);
    }

    /* compiled from: ToastConfigurationUtil.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        public final void loadNotificationIcon(@NotNull Context context, @NotNull StatusBarNotification sbn, @NotNull NotificationViewConfiguration notificationViewConfig, @NotNull View notificationView) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(sbn, "sbn");
            Intrinsics.checkNotNullParameter(notificationViewConfig, "notificationViewConfig");
            Intrinsics.checkNotNullParameter(notificationView, "notificationView");
            Notification notification = sbn.getNotification();
            ImageView imageView = (ImageView) notificationView.findViewById(R.id.notification_app_icon);
            View viewFindViewById = notificationView.findViewById(R.id.notification_system_icon_background);
            ImageView imageView2 = (ImageView) notificationView.findViewById(R.id.notification_system_icon);
            ConstraintLayout constraintLayout = (ConstraintLayout) notificationView.findViewById(R.id.notification_people_attribution);
            ImageView imageView3 = (ImageView) notificationView.findViewById(R.id.small_app_attribution);
            String appIconUri = NotifAttributeChecker.getAppIconUri(sbn);
            Icon largeIcon = notification.getLargeIcon();
            List<Person> personList = NotifAttributeChecker.getPersonList(sbn);
            if (personList != null && (!personList.isEmpty())) {
                ToastUtil.Companion.removeViewFromToastNotification(viewFindViewById);
                ToastUtil.Companion.removeViewFromToastNotification(imageView2);
                ToastUtil.Companion.removeViewFromToastNotification(imageView);
                loadPeopleAttribution(context, personList, notificationView);
                loadAppIcon(context, sbn, notificationView, notificationViewConfig, imageView3, appIconUri, largeIcon, true);
                return;
            }
            if ((ToastUtil.Companion.isPhoneIconographyGkEnabled(context) && notificationViewConfig.isPhone()) || appIconUri != null || largeIcon != null) {
                ToastUtil.Companion.removeViewFromToastNotification(viewFindViewById);
                ToastUtil.Companion.removeViewFromToastNotification(imageView2);
                ToastUtil.Companion.removeViewFromToastNotification(constraintLayout);
                loadAppIcon(context, sbn, notificationView, notificationViewConfig, imageView, appIconUri, largeIcon, false);
                return;
            }
            loadSystemIcon(context, sbn, notificationView);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void loadSystemIcon(Context context, StatusBarNotification statusBarNotification, View view) {
            Notification notification = statusBarNotification.getNotification();
            ImageView imageView = (ImageView) view.findViewById(R.id.notification_app_icon);
            ConstraintLayout constraintLayout = (ConstraintLayout) view.findViewById(R.id.notification_people_attribution);
            View viewFindViewById = view.findViewById(R.id.notification_system_icon_background);
            ImageView imageView2 = (ImageView) view.findViewById(R.id.notification_system_icon);
            if (viewFindViewById != null) {
                viewFindViewById.setVisibility(0);
            }
            if (imageView2 != null) {
                imageView2.setVisibility(0);
            }
            ToastUtil.Companion.removeViewFromToastNotification(imageView);
            ToastUtil.Companion.removeViewFromToastNotification(constraintLayout);
            Icon smallIcon = notification.getSmallIcon();
            if (smallIcon != null) {
                if (imageView2 != null) {
                    imageView2.setImageIcon(smallIcon);
                }
            } else if (imageView2 != null) {
                imageView2.setImageResource(R.drawable.ic_notifications);
            }
            int systemIconColorOverride = NotifAttributeChecker.getSystemIconColorOverride(statusBarNotification);
            if (systemIconColorOverride == -1) {
                TypedValue typedValue = new TypedValue();
                context.getTheme().resolveAttribute(com.oculus.common.ocui.R.attr.ocPrimaryIcon, typedValue, true);
                systemIconColorOverride = typedValue.data;
            }
            if (imageView2 == null) {
                return;
            }
            imageView2.setImageTintList(ColorStateList.valueOf(systemIconColorOverride));
        }

        @JvmStatic
        @VisibleForTesting
        public final void loadPeopleAttribution(@NotNull Context context, @NotNull List<Person> notificationPeople, @NotNull View notificationView) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(notificationPeople, "notificationPeople");
            Intrinsics.checkNotNullParameter(notificationView, "notificationView");
            if (!notificationPeople.isEmpty()) {
                ImageView imageView = (ImageView) notificationView.findViewById(R.id.single_person_attribution);
                ImageView imageView2 = (ImageView) notificationView.findViewById(R.id.first_person_attribution);
                View viewFindViewById = notificationView.findViewById(R.id.first_person_attr_background);
                ImageView imageView3 = (ImageView) notificationView.findViewById(R.id.second_person_attribution);
                String uri = notificationPeople.get(0).getUri();
                RoundedBitmapDrawable roundedPersonDrawableFromPerson = getRoundedPersonDrawableFromPerson(context, notificationPeople.get(0));
                if (notificationPeople.size() == 1) {
                    ToastUtil.Companion.removeViewFromToastNotification(imageView2);
                    ToastUtil.Companion.removeViewFromToastNotification(viewFindViewById);
                    ToastUtil.Companion.removeViewFromToastNotification(imageView3);
                    if (uri != null) {
                        ToastUtil.Companion.setImageUriToFrescoView(context, uri, imageView, true, 0);
                    } else if (imageView != null) {
                        imageView.setBackground(roundedPersonDrawableFromPerson);
                    }
                    if (imageView == null) {
                        return;
                    }
                    imageView.setVisibility(0);
                    return;
                }
                if (notificationPeople.size() > 1) {
                    ToastUtil.Companion.removeViewFromToastNotification(imageView);
                    String uri2 = notificationPeople.get(1).getUri();
                    if (uri != null && uri2 != null) {
                        ToastUtil.Companion.setImageUriToFrescoView(context, uri, imageView2, true, 0);
                        ToastUtil.Companion.setImageUriToFrescoView(context, uri2, imageView3, true, 0);
                    } else {
                        RoundedBitmapDrawable roundedPersonDrawableFromPerson2 = getRoundedPersonDrawableFromPerson(context, notificationPeople.get(1));
                        if (imageView2 != null) {
                            imageView2.setBackground(roundedPersonDrawableFromPerson);
                        }
                        if (imageView3 != null) {
                            imageView3.setBackground(roundedPersonDrawableFromPerson2);
                        }
                    }
                    if (imageView2 != null) {
                        imageView2.setVisibility(0);
                    }
                    if (imageView3 == null) {
                        return;
                    }
                    imageView3.setVisibility(0);
                }
            }
        }

        private final RoundedBitmapDrawable getRoundedPersonDrawableFromPerson(Context context, Person person) {
            Icon icon = person.getIcon();
            if (icon == null) {
                return null;
            }
            RoundedBitmapDrawable roundedBitmapDrawableCreate = RoundedBitmapDrawableFactory.create(context.getResources(), ToastUtil.Companion.getBitmapFromDrawable(icon.loadDrawable(context)));
            Intrinsics.checkNotNullExpressionValue(roundedBitmapDrawableCreate, "create(context.resources, personBitmap)");
            roundedBitmapDrawableCreate.setCircular(true);
            roundedBitmapDrawableCreate.setAntiAlias(true);
            return roundedBitmapDrawableCreate;
        }

        @JvmStatic
        public final void loadAppIcon(@NotNull final Context context, @NotNull final StatusBarNotification sbn, @NotNull final View notificationView, @NotNull NotificationViewConfiguration notificationViewConfig, @Nullable ImageView imageView, @Nullable String str, @Nullable Icon icon, boolean z) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(sbn, "sbn");
            Intrinsics.checkNotNullParameter(notificationView, "notificationView");
            Intrinsics.checkNotNullParameter(notificationViewConfig, "notificationViewConfig");
            Notification notification = sbn.getNotification();
            float f = z ? ToastConfigurationUtil.SMALL_APP_ATTR_CORNER_RADIUS : ToastConfigurationUtil.ICON_CORNER_RADIUS;
            if (ToastUtil.Companion.isPhoneIconographyGkEnabled(context) && notificationViewConfig.isPhone() && !z) {
                OkHttpClient client = OkHttpClientFactory.getInstance(context).getClient();
                String appId = PhoneNotifHelper.getAppId(notification);
                PhoneNotifHelper.PhoneIconListener phoneIconListener = new PhoneNotifHelper.PhoneIconListener() { // from class: com.oculus.notifications.view.ToastConfigurationUtil$Companion$loadAppIcon$phoneIconListener$1
                    @Override // com.oculus.notifications.PhoneNotifHelper.PhoneIconListener
                    public final void onIconSetFailure() {
                        ToastConfigurationUtil.Companion.loadSystemIcon(context, sbn, notificationView);
                    }
                };
                if (imageView != null) {
                    PhoneNotifHelper.setAppIcon(appId, context, client, imageView, phoneIconListener);
                }
            } else if (str != null) {
                ToastUtil.Companion.setImageUriToFrescoView(context, str, imageView, false, (int) f);
            } else if (icon != null) {
                RoundedBitmapDrawable roundedBitmapDrawableCreate = RoundedBitmapDrawableFactory.create(context.getResources(), ToastUtil.Companion.getBitmapFromDrawable(icon.loadDrawable(context)));
                Intrinsics.checkNotNullExpressionValue(roundedBitmapDrawableCreate, "create(context.resources, bitmap)");
                roundedBitmapDrawableCreate.setCornerRadius(DensityUtils.dipToPixelsInt(f, context.getResources().getDisplayMetrics()));
                if (imageView != null) {
                    imageView.setBackground(roundedBitmapDrawableCreate);
                }
            } else if (z) {
                View viewFindViewById = notificationView.findViewById(R.id.small_app_attr_background);
                ImageView imageView2 = (ImageView) notificationView.findViewById(R.id.small_app_attribution);
                if (viewFindViewById != null) {
                    viewFindViewById.setVisibility(8);
                }
                if (imageView2 != null) {
                    imageView2.setVisibility(8);
                }
            }
            if (imageView == null) {
                return;
            }
            imageView.setVisibility(0);
        }

        @JvmStatic
        public final void loadNotificationTitleAndBody(@NotNull Context context, @NotNull StatusBarNotification sbn, @Nullable TextView textView, @Nullable TextView textView2) throws Resources.NotFoundException {
            String string;
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(sbn, "sbn");
            Notification notification = sbn.getNotification();
            String notificationTitleText = NotificationsActionsUtil.getNotificationTitle(notification);
            String notificationBodyText = NotificationsActionsUtil.getNotificationDescription(notification, true);
            try {
                string = NotifAttributeChecker.getAppAttribution(context, sbn);
            } catch (PackageManager.NameNotFoundException e) {
                Log.e(ToastConfigurationUtil.TAG, "Package was not found for notification", e);
                string = null;
            }
            String str = string;
            if (str == null || str.length() == 0) {
                string = context.getResources().getString(R.string.toast_default_title);
            }
            Html.ImageGetter notificationCallToActionImageGetter = getNotificationCallToActionImageGetter(context);
            Intrinsics.checkNotNullExpressionValue(notificationTitleText, "notificationTitleText");
            String str2 = notificationTitleText;
            if (!(str2.length() > 0)) {
                if (textView != null) {
                    textView.setText(string);
                }
                if (textView2 == null) {
                    return;
                }
                textView2.setText(Html.fromHtml(notificationBodyText, 0, notificationCallToActionImageGetter, null));
                return;
            }
            Intrinsics.checkNotNullExpressionValue(notificationBodyText, "notificationBodyText");
            if (notificationBodyText.length() > 0) {
                if (textView != null) {
                    textView.setText(str2);
                }
                if (textView2 == null) {
                    return;
                }
                textView2.setText(Html.fromHtml(notificationBodyText, 0, notificationCallToActionImageGetter, null));
                return;
            }
            if (textView != null) {
                textView.setText(string);
            }
            if (textView2 == null) {
                return;
            }
            textView2.setText(Html.fromHtml(notificationTitleText, 0, notificationCallToActionImageGetter, null));
        }

        @JvmStatic
        public final void loadMediaAttachmentIcon(@NotNull Context context, @NotNull StatusBarNotification sbn, @NotNull View notificationView) {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(sbn, "sbn");
            Intrinsics.checkNotNullParameter(notificationView, "notificationView");
            String mediaAttachmentUri = NotifAttributeChecker.getMediaAttachmentUri(sbn);
            Bitmap mediaAttachment = NotifAttributeChecker.getMediaAttachment(sbn);
            ImageView imageView = (ImageView) notificationView.findViewById(R.id.media_attachment_icon);
            if (mediaAttachmentUri != null) {
                ToastUtil.Companion.setImageUriToFrescoView(context, mediaAttachmentUri, imageView, false, 8);
                if (imageView == null) {
                    return;
                }
                imageView.setVisibility(0);
                return;
            }
            if (mediaAttachment != null) {
                RoundedBitmapDrawable roundedBitmapDrawableCreate = RoundedBitmapDrawableFactory.create(context.getResources(), mediaAttachment);
                Intrinsics.checkNotNullExpressionValue(roundedBitmapDrawableCreate, "create(context.resources, attachmentBitmap)");
                roundedBitmapDrawableCreate.setCornerRadius(DensityUtils.dipToPixelsInt(ToastConfigurationUtil.ICON_CORNER_RADIUS, context.getResources().getDisplayMetrics()));
                if (imageView != null) {
                    imageView.setBackground(roundedBitmapDrawableCreate);
                }
                if (imageView == null) {
                    return;
                }
                imageView.setVisibility(0);
            }
        }

        @JvmStatic
        public final void loadNotificationDevice(@NotNull Context context, boolean z, @Nullable TextView textView) {
            Intrinsics.checkNotNullParameter(context, "context");
            if (z) {
                String str = context.getResources().getString(R.string.notification_device_name_separator) + ' ' + context.getResources().getString(R.string.notification_device_name);
                if (textView != null) {
                    textView.setVisibility(0);
                }
                if (textView == null) {
                    return;
                }
                textView.setText(str);
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:9:0x0029  */
        @kotlin.jvm.JvmStatic
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void loadNotificationActions(@org.jetbrains.annotations.NotNull android.content.Context r5, @org.jetbrains.annotations.NotNull android.service.notification.StatusBarNotification r6, @org.jetbrains.annotations.NotNull com.oculus.notifications.view.NotificationViewConfiguration r7, @org.jetbrains.annotations.NotNull com.oculus.notifications.view.NotificationView r8) {
            /*
                r4 = this;
                java.lang.String r0 = "context"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r5, r0)
                java.lang.String r0 = "sbn"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r6, r0)
                java.lang.String r0 = "notificationViewConfig"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r7, r0)
                java.lang.String r0 = "notificationView"
                kotlin.jvm.internal.Intrinsics.checkNotNullParameter(r8, r0)
                android.app.Notification r0 = r6.getNotification()
                android.app.Notification$Action[] r0 = r0.actions
                r1 = 0
                r2 = 1
                if (r0 == 0) goto L29
                int r3 = r0.length
                if (r3 != 0) goto L26
                r3 = 1
                goto L27
            L26:
                r3 = 0
            L27:
                if (r3 == 0) goto L2a
            L29:
                r1 = 1
            L2a:
                if (r1 == 0) goto L36
                java.lang.String r5 = com.oculus.notifications.view.ToastConfigurationUtil.access$getTAG$cp()
                java.lang.String r6 = "loadNotificationActions: no actions"
                android.util.Log.d(r5, r6)
                return
            L36:
                java.lang.String r1 = "actions"
                kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(r0, r1)     // Catch: java.security.InvalidParameterException -> L47
                java.util.Deque r5 = r8.getActionButtons(r5, r0, r7, r6)     // Catch: java.security.InvalidParameterException -> L47
                boolean r6 = r7.getSystemHasInputFocus()     // Catch: java.security.InvalidParameterException -> L47
                r8.setActionButtons(r5, r6)     // Catch: java.security.InvalidParameterException -> L47
                return
            L47:
                r5 = move-exception
                java.lang.String r6 = com.oculus.notifications.view.ToastConfigurationUtil.access$getTAG$cp()
                java.lang.Throwable r5 = (java.lang.Throwable) r5
                java.lang.String r7 = "Actions have invalid parameters, hide actions."
                android.util.Log.v(r6, r7, r5)
                return
            */
            throw new UnsupportedOperationException("Method not decompiled: com.oculus.notifications.view.ToastConfigurationUtil.Companion.loadNotificationActions(android.content.Context, android.service.notification.StatusBarNotification, com.oculus.notifications.view.NotificationViewConfiguration, com.oculus.notifications.view.NotificationView):void");
        }

        @JvmStatic
        public final void loadNotificationCallToAction(@NotNull Context context, @NotNull NotificationView notificationView, boolean z, boolean z2) throws Resources.NotFoundException {
            Intrinsics.checkNotNullParameter(context, "context");
            Intrinsics.checkNotNullParameter(notificationView, "notificationView");
            TextView textView = (TextView) notificationView.findViewById(R.id.notif_text);
            if (z) {
                String toastCTA = getToastCTA(context);
                Html.ImageGetter notificationCallToActionImageGetter = getNotificationCallToActionImageGetter(context);
                if (textView != null) {
                    textView.setText(Html.fromHtml(toastCTA, 63, notificationCallToActionImageGetter, null));
                }
            }
            if (textView == null) {
                return;
            }
            textView.setVisibility((!z || z2) ? 8 : 0);
        }

        @JvmStatic
        @NotNull
        public final Html.ImageGetter getNotificationCallToActionImageGetter(@NotNull final Context context) {
            Intrinsics.checkNotNullParameter(context, "context");
            return new Html.ImageGetter() { // from class: com.oculus.notifications.view.ToastConfigurationUtil$Companion$getNotificationCallToActionImageGetter$1
                @Override // android.text.Html.ImageGetter
                public final Drawable getDrawable(String str) throws Resources.NotFoundException {
                    int iDipToPixelsInt = DensityUtils.dipToPixelsInt(16.0f, context.getResources().getDisplayMetrics());
                    if (Intrinsics.areEqual("oculus_icon", str)) {
                        Drawable drawable = context.getResources().getDrawable(ToastConfigurationUtil.TOAST_CTA_OCULUS_ICON, context.getTheme());
                        Intrinsics.checkNotNullExpressionValue(drawable, "context.resources.getDra…ULUS_ICON, context.theme)");
                        drawable.setBounds(0, 0, iDipToPixelsInt, iDipToPixelsInt);
                        return drawable;
                    }
                    if (!Intrinsics.areEqual("menu_icon", str)) {
                        return null;
                    }
                    Drawable drawable2 = context.getResources().getDrawable(ToastConfigurationUtil.TOAST_CTA_MENU_ICON, context.getTheme());
                    Intrinsics.checkNotNullExpressionValue(drawable2, "context.resources.getDra…MENU_ICON, context.theme)");
                    drawable2.setBounds(0, 0, iDipToPixelsInt, iDipToPixelsInt);
                    return drawable2;
                }
            };
        }

        private final String getToastCTA(Context context) throws Resources.NotFoundException {
            Pair pair = new PreferencesManager().getBoolean("hand_tracking_enabled");
            Object obj = pair.first;
            Intrinsics.checkNotNullExpressionValue(obj, "handTrackingEnabledPref.first");
            if (((Boolean) obj).booleanValue()) {
                Object obj2 = pair.second;
                Intrinsics.checkNotNullExpressionValue(obj2, "handTrackingEnabledPref.second");
                if (((Boolean) obj2).booleanValue()) {
                    String string = context.getResources().getString(R.string.toast_hand_enabled_cta);
                    Intrinsics.checkNotNullExpressionValue(string, "context.resources.getStr…g.toast_hand_enabled_cta)");
                    return string;
                }
            }
            String string2 = context.getResources().getString(R.string.toast_controller_cta);
            Intrinsics.checkNotNullExpressionValue(string2, "context.resources.getStr…ing.toast_controller_cta)");
            return string2;
        }
    }
}

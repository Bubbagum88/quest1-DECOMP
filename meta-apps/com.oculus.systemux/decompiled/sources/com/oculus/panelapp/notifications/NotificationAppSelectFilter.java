package com.oculus.panelapp.notifications;

import android.content.Context;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.graphics.drawable.Drawable;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.NotificationsType;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Predicate;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationAppSelectFilter {
    public static final String ALL = "ALL";
    private static final Set<String> CORE_APP_NAMES = new HashSet(Arrays.asList("Account", "Device", "Social", "Oculus Store", "Meta Quest Store", "Oculus Scoreboards", "Meta Quest Scoreboards"));
    public static final String DEVICE = "DEVICE";
    private static final String TAG = "NotificationAppSelectFilter";
    private final Set<String> mAppFilterOptions = new HashSet();
    private final List<String> mAppFilterItems = new ArrayList();
    private final Map<String, String> mTitleMap = new HashMap();
    private final Map<String, Drawable> mIconMap = new HashMap();
    private final Map<String, Boolean> mFullColorMap = new HashMap();

    public NotificationAppSelectFilter(List<NativeNotification> list, final Context context) {
        this.mAppFilterOptions.add("ALL");
        list.forEach(new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationAppSelectFilter$zIpk1_PUKhPMFfpeHEKEurB6Cks
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                this.f$0.lambda$new$0$NotificationAppSelectFilter((NativeNotification) obj);
            }
        });
        Resources resources = context.getResources();
        for (final String str : this.mAppFilterOptions) {
            this.mAppFilterItems.add(str);
            this.mTitleMap.put(str, getAppFilterTitle(str, resources));
            this.mIconMap.put(str, getAppIconForFilterOption(str, resources));
            this.mFullColorMap.put(str, false);
            if (!str.equals("ALL") && !str.equals("DEVICE")) {
                list.stream().filter(new Predicate() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationAppSelectFilter$9zV3LMJyJS4Tgt8CjLeJ_a-zo1o
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return NotificationAppSelectFilter.getAppFilterOptionForNotification((NativeNotification) obj).equals(str);
                    }
                }).findFirst().ifPresent(new Consumer() { // from class: com.oculus.panelapp.notifications.-$$Lambda$NotificationAppSelectFilter$GMsguiNfj_wo08Io-3B27krfW24
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        this.f$0.lambda$new$2$NotificationAppSelectFilter(context, str, (NativeNotification) obj);
                    }
                });
            }
        }
    }

    public /* synthetic */ void lambda$new$0$NotificationAppSelectFilter(NativeNotification nativeNotification) {
        this.mAppFilterOptions.add(getAppFilterOptionForNotification(nativeNotification));
    }

    public /* synthetic */ void lambda$new$2$NotificationAppSelectFilter(Context context, String str, NativeNotification nativeNotification) {
        Drawable roundedPrimaryIcon = nativeNotification.getRoundedPrimaryIcon(context);
        if (roundedPrimaryIcon == null) {
            roundedPrimaryIcon = nativeNotification.getSmallIcon(context);
            this.mFullColorMap.put(str, false);
        } else {
            this.mFullColorMap.put(str, true);
        }
        this.mIconMap.put(str, roundedPrimaryIcon);
    }

    public List<String> getAppFilterItems() {
        return this.mAppFilterItems;
    }

    public Map<String, String> getTitleMap() {
        return this.mTitleMap;
    }

    public Map<String, Drawable> getIconMap() {
        return this.mIconMap;
    }

    public Map<String, Boolean> getFullColorMap() {
        return this.mFullColorMap;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0024  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static android.graphics.drawable.Drawable getAppIconForFilterOption(java.lang.String r3, android.content.res.Resources r4) {
        /*
            int r0 = r3.hashCode()
            r1 = 64897(0xfd81, float:9.094E-41)
            r2 = 1
            if (r0 == r1) goto L1a
            r1 = 2013139542(0x77fe1256, float:1.03063695E34)
            if (r0 == r1) goto L10
            goto L24
        L10:
            java.lang.String r0 = "DEVICE"
            boolean r3 = r3.equals(r0)
            if (r3 == 0) goto L24
            r3 = 1
            goto L25
        L1a:
            java.lang.String r0 = "ALL"
            boolean r3 = r3.equals(r0)
            if (r3 == 0) goto L24
            r3 = 0
            goto L25
        L24:
            r3 = -1
        L25:
            if (r3 == 0) goto L37
            if (r3 == r2) goto L30
            int r3 = com.oculus.common.ocui.R.drawable.oc_icon_vr_object_filled_24
            android.graphics.drawable.Drawable r3 = r4.getDrawable(r3)
            return r3
        L30:
            int r3 = com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_24
            android.graphics.drawable.Drawable r3 = r4.getDrawable(r3)
            return r3
        L37:
            int r3 = com.oculus.common.ocui.R.drawable.oc_icon_world_filled_24
            android.graphics.drawable.Drawable r3 = r4.getDrawable(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.notifications.NotificationAppSelectFilter.getAppIconForFilterOption(java.lang.String, android.content.res.Resources):android.graphics.drawable.Drawable");
    }

    public static String getAppFilterOptionForNotification(NativeNotification nativeNotification) {
        if (nativeNotification.getCategory().equals(NotificationsType.DEVICE) || nativeNotification.isDownloadInProgressNotification() || nativeNotification.isDownloadNotification()) {
            return "DEVICE";
        }
        Context context = nativeNotification.getContext();
        String appAttribution = null;
        try {
            appAttribution = NotifAttributeChecker.getAppAttribution(context, nativeNotification.getRaw());
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Package was not found for notification", e);
        }
        if (!TextUtils.isEmpty(appAttribution)) {
            return appAttribution;
        }
        String title = nativeNotification.getTitle();
        return CORE_APP_NAMES.contains(title) ? title : context.getResources().getString(R.string.notifications_default_title);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0024  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String getAppFilterTitle(java.lang.String r3, android.content.res.Resources r4) {
        /*
            int r0 = r3.hashCode()
            r1 = 64897(0xfd81, float:9.094E-41)
            r2 = 1
            if (r0 == r1) goto L1a
            r1 = 2013139542(0x77fe1256, float:1.03063695E34)
            if (r0 == r1) goto L10
            goto L24
        L10:
            java.lang.String r0 = "DEVICE"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L24
            r0 = 1
            goto L25
        L1a:
            java.lang.String r0 = "ALL"
            boolean r0 = r3.equals(r0)
            if (r0 == 0) goto L24
            r0 = 0
            goto L25
        L24:
            r0 = -1
        L25:
            if (r0 == 0) goto L31
            if (r0 == r2) goto L2a
            return r3
        L2a:
            int r3 = com.oculus.panelapp.notifications.R.string.notifications_device
            java.lang.String r3 = r4.getString(r3)
            return r3
        L31:
            int r3 = com.oculus.panelapp.notifications.R.string.notifications_all
            java.lang.String r3 = r4.getString(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.notifications.NotificationAppSelectFilter.getAppFilterTitle(java.lang.String, android.content.res.Resources):java.lang.String");
    }
}

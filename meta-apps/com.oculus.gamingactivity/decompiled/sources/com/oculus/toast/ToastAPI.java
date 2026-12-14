package com.oculus.toast;

import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.util.Log;
import androidx.core.app.NotificationCompat;
import androidx.core.app.NotificationCompatBuilder;
import com.facebook.reliability.anr.AnrState;
import com.oculus.modules.codegen.ToasterModule;
import com.oculus.toastermodule.R;

/* loaded from: classes.dex */
public class ToastAPI {
    private static final String TAG = "ToastAPI";
    private static int mToastID;

    public static void createToast(Context context, String str, ToasterModule.ToastDuration toastDuration, ToasterModule.ToastIcon toastIcon, String str2, String str3, boolean z) {
        String ensureNotificationChannel = Build.VERSION.SDK_INT >= 26 ? ensureNotificationChannel(context) : "0";
        Bundle bundle = new Bundle();
        NotificationCompat.Builder builder = new NotificationCompat.Builder(context, ensureNotificationChannel);
        builder.mPriority = 1;
        builder.setContentTitle(str2);
        if (str3 != null && !str3.isEmpty()) {
            builder.setContentText(str3);
        }
        if (toastIcon != null) {
            builder.mNotification.icon = getIconResourceId(toastIcon);
            bundle.putString("large_image_type", "icon");
        }
        if (toastDuration != null) {
            bundle.putString("aui_notif_duration", toastDuration.name());
        }
        if (z) {
            bundle.putBoolean("prevent_sound", true);
        }
        bundle.putString("oculus_notification_type", str);
        bundle.putBoolean("vrshell_aui_persist", false);
        Log.d(TAG, String.format("Toasting with duration: %s, icon: %s, title: %s, message: %s", toastDuration, toastIcon, str2, str3));
        builder.mExtras = bundle;
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        int i = mToastID;
        mToastID = i + 1;
        notificationManager.notify(Constants.NOTIF_TAG, i, new NotificationCompatBuilder(builder).build());
    }

    public static void createToast(Context context, ToasterModule.Bread bread) {
        createToast(context, bread.id, bread.duration, bread.icon, bread.title, bread.message, Boolean.TRUE.equals(bread.suppressSound));
    }

    /* renamed from: com.oculus.toast.ToastAPI$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon = new int[ToasterModule.ToastIcon.values().length];

        static {
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.chat.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.check_alt.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.download.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.fitness.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.gear.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.home.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.info.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.library.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.mediagallery.ordinal()] = 9;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.microphone.ordinal()] = 10;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.pacific_controller.ordinal()] = 11;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.party.ordinal()] = 12;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.phone.ordinal()] = 13;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.store.ordinal()] = 14;
            } catch (NoSuchFieldError unused14) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[ToasterModule.ToastIcon.tv.ordinal()] = 15;
            } catch (NoSuchFieldError unused15) {
            }
        }
    }

    private static int getIconResourceId(ToasterModule.ToastIcon toastIcon) {
        switch (AnonymousClass1.$SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon[toastIcon.ordinal()]) {
            case 1:
                return R.drawable.ic_notif_chat;
            case 2:
                return R.drawable.ic_notif_check_alt;
            case 3:
                return R.drawable.ic_notif_download;
            case 4:
                return R.drawable.ic_notif_fitness;
            case 5:
                return R.drawable.ic_notif_gear;
            case 6:
                return R.drawable.ic_notif_home;
            case 7:
                return R.drawable.ic_notif_info;
            case 8:
                return R.drawable.ic_notif_library;
            case AnrState.NO_SIGQUIT_AM_CONFIRMED_MT_BLOCKED$65befc1 /* 9 */:
                return R.drawable.ic_notif_gallery;
            case AnrState.NO_SIGQUIT_AM_CONFIRMED_MT_UNBLOCKED$65befc1 /* 10 */:
                return R.drawable.ic_notif_microphone;
            case 11:
                return R.drawable.ic_notif_pac_cont;
            case 12:
                return R.drawable.ic_notif_party;
            case 13:
                return R.drawable.ic_notif_phone;
            case 14:
                return R.drawable.ic_notif_store;
            case 15:
                return R.drawable.ic_notif_tv;
            default:
                throw new IllegalArgumentException("Invalid toast icon: " + toastIcon.toString());
        }
    }

    private static String ensureNotificationChannel(Context context) {
        NotificationChannel notificationChannel = new NotificationChannel(context.getPackageName(), "Toasty!", 3);
        NotificationManager notificationManager = (NotificationManager) context.getSystemService("notification");
        if (notificationManager != null) {
            notificationManager.createNotificationChannel(notificationChannel);
        }
        return notificationChannel.getId();
    }
}

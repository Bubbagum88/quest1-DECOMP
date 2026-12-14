package com.oculus.toast;

import android.content.Context;
import android.util.Log;
import com.facebook.reliability.anr.AnrState;
import com.oculus.modules.codegen.ToasterModule;
import com.oculus.toastermodule.R;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotificationslib.VrNotifBuilder;

/* loaded from: classes.dex */
public class ToastAPI {
    private static final String TAG = "ToastAPI";
    private static int mToastID;

    public static void createToast(Context context, String str, ToasterModule.ToastDuration toastDuration, ToasterModule.ToastIcon toastIcon, String str2, String str3, boolean z) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.withTitle(str2);
        if (str3 != null && !str3.isEmpty()) {
            vrNotifBuilder.withMessage(str3);
        }
        if (toastIcon != null) {
            vrNotifBuilder.withSystemIconResourceId(getIconResourceId(toastIcon));
        }
        if (toastDuration != null) {
            vrNotifBuilder.withDisplayDuration(getDisplayDuration(toastDuration));
        }
        if (z) {
            vrNotifBuilder.withNoSound();
        }
        vrNotifBuilder.ofNotifType(str);
        vrNotifBuilder.withNoFeed();
        vrNotifBuilder.withToast();
        Log.d(TAG, String.format("Toasting with duration: %s, icon: %s, title: %s, message: %s", toastDuration, toastIcon, str2, str3));
        vrNotifBuilder.show();
    }

    public static void createToast(Context context, ToasterModule.Bread bread) {
        createToast(context, bread.id, bread.duration, bread.icon, bread.title, bread.message, Boolean.TRUE.equals(bread.suppressSound));
    }

    private static NotificationsDisplayDuration getDisplayDuration(ToasterModule.ToastDuration toastDuration) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastDuration[toastDuration.ordinal()];
        if (i == 1) {
            return NotificationsDisplayDuration.DEFAULT;
        }
        if (i == 2) {
            return NotificationsDisplayDuration.SHORT;
        }
        if (i == 3) {
            return NotificationsDisplayDuration.LONG;
        }
        throw new IllegalArgumentException("Invalid toast duration: " + toastDuration.name());
    }

    /* renamed from: com.oculus.toast.ToastAPI$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastDuration;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon;

        static {
            int[] iArr = new int[ToasterModule.ToastIcon.values().length];
            $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastIcon = iArr;
            try {
                iArr[ToasterModule.ToastIcon.chat.ordinal()] = 1;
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
            int[] iArr2 = new int[ToasterModule.ToastDuration.values().length];
            $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastDuration = iArr2;
            try {
                iArr2[ToasterModule.ToastDuration.DEFAULT.ordinal()] = 1;
            } catch (NoSuchFieldError unused16) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastDuration[ToasterModule.ToastDuration.SHORT.ordinal()] = 2;
            } catch (NoSuchFieldError unused17) {
            }
            try {
                $SwitchMap$com$oculus$modules$codegen$ToasterModule$ToastDuration[ToasterModule.ToastDuration.LONG.ordinal()] = 3;
            } catch (NoSuchFieldError unused18) {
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
}

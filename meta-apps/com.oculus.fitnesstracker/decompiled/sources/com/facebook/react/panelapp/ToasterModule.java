package com.facebook.react.panelapp;

import X.AbstractC01330Di;
import X.C000200j;
import X.C02870Oa;
import X.C0GU;
import X.C0QP;
import X.C0tQ;
import X.EnumC01640Ga;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.oculus.fitnesstracker.R;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import com.oculus.vrnotificationslib.VrNotifBuilder;

@ReactModule(name = "ToasterModule")
/* loaded from: classes.dex */
public final class ToasterModule extends C0tQ {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ToasterModule";
    }

    @Override // X.C0tQ
    public final void createToast(double d, ReadableMap readableMap, Promise promise) {
        NotificationsDisplayDuration notificationsDisplayDuration;
        int i;
        C0QP A06 = AbstractC01330Di.A06(this);
        C02870Oa c02870Oa = null;
        if (readableMap != null) {
            try {
                C02870Oa c02870Oa2 = new C02870Oa();
                c02870Oa2.A00 = (!readableMap.hasKey("duration") || readableMap.isNull("duration")) ? null : EnumC01640Ga.valueOf(readableMap.getString("duration"));
                c02870Oa2.A01 = (!readableMap.hasKey("icon") || readableMap.isNull("icon")) ? null : C0GU.valueOf(readableMap.getString("icon"));
                c02870Oa2.A03 = readableMap.getString("id");
                c02870Oa2.A04 = readableMap.hasKey("message") ? readableMap.getString("message") : null;
                c02870Oa2.A02 = readableMap.hasKey("suppressSound") ? Boolean.valueOf(readableMap.getBoolean("suppressSound")) : null;
                c02870Oa2.A05 = readableMap.getString("title");
                c02870Oa = c02870Oa2;
            } catch (IllegalArgumentException e) {
                promise.reject(e);
                return;
            }
        }
        String str = c02870Oa.A03;
        EnumC01640Ga enumC01640Ga = c02870Oa.A00;
        C0GU c0gu = c02870Oa.A01;
        String str2 = c02870Oa.A05;
        String str3 = c02870Oa.A04;
        Boolean bool = c02870Oa.A02;
        boolean booleanValue = bool != null ? bool.booleanValue() : false;
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(A06);
        vrNotifBuilder.mTitle = str2;
        if (str3 != null && !str3.isEmpty()) {
            vrNotifBuilder.mMessage = str3;
        }
        if (c0gu != null) {
            switch (c0gu) {
                case chat:
                    i = R.drawable.ic_notif_chat;
                    break;
                case check_alt:
                    i = R.drawable.ic_notif_check_alt;
                    break;
                case download:
                    i = R.drawable.ic_notif_download;
                    break;
                case fitness:
                    i = R.drawable.ic_notif_fitness;
                    break;
                case gear:
                    i = R.drawable.ic_notif_gear;
                    break;
                case home:
                    i = R.drawable.ic_notif_home;
                    break;
                case info:
                    i = R.drawable.ic_notif_info;
                    break;
                case library:
                    i = R.drawable.ic_notif_library;
                    break;
                case mediagallery:
                    i = R.drawable.ic_notif_gallery;
                    break;
                case microphone:
                    i = R.drawable.ic_notif_microphone;
                    break;
                case pacific_controller:
                    i = R.drawable.ic_notif_pac_cont;
                    break;
                case party:
                    i = R.drawable.ic_notif_party;
                    break;
                case phone:
                    i = R.drawable.ic_notif_phone;
                    break;
                case store:
                    i = R.drawable.ic_notif_store;
                    break;
                case tv:
                    i = R.drawable.ic_notif_tv;
                    break;
                default:
                    throw C000200j.A05("Invalid toast icon: ", c0gu.toString());
            }
            vrNotifBuilder.mSystemIconId = i;
        }
        if (enumC01640Ga != null) {
            switch (enumC01640Ga) {
                case DEFAULT:
                    notificationsDisplayDuration = NotificationsDisplayDuration.DEFAULT;
                    break;
                case LONG:
                    notificationsDisplayDuration = NotificationsDisplayDuration.LONG;
                    break;
                case SHORT:
                    notificationsDisplayDuration = NotificationsDisplayDuration.SHORT;
                    break;
                default:
                    throw C000200j.A05("Invalid toast duration: ", enumC01640Ga.name());
            }
            vrNotifBuilder.mDisplayDuration = notificationsDisplayDuration;
        }
        vrNotifBuilder.mWantsSound = booleanValue ? false : true;
        vrNotifBuilder.mNotifType = str;
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.show();
        promise.resolve(null);
    }

    public ToasterModule(C0QP c0qp) {
        super(c0qp);
    }
}

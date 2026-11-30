package com.oculus.vrnotificationslib;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.graphql.schemas.notifications.Notification;
import com.oculus.vrnotifications.actions.NotificationAction;
import com.oculus.vrnotifications.actions.NotificationActionFactory;
import com.oculus.vrnotifications.actions.NotificationActionInvalidException;
import com.oculus.vrnotifications.actions.NotificationActionType;
import com.oculus.vrnotifications.actions.NotificationDeeplinkAction;
import com.oculus.vrnotifications.actions.NotificationDestinationAction;
import com.oculus.vrnotifications.actions.NotificationDismissAction;
import com.oculus.vrnotifications.actions.NotificationRawAction;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationDisplayDecision;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public class NetworkToAndroidNotifConverter {
    static final String TAG = "NetworkToAndroidNotifConverter";

    public interface ConversionCallback {
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x00d8  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00f9  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x0135  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0168  */
    @android.annotation.TargetApi(29)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void buildAndSendAndroidNotification(final com.oculus.graphql.schemas.notifications.Notification r19, final android.content.Context r20, final android.app.NotificationManager r21, final java.lang.String r22, final java.lang.String r23, com.oculus.vrnotificationslib.NetworkToAndroidNotifConverter.ConversionCallback r24) throws org.json.JSONException, java.io.IOException {
        /*
            Method dump skipped, instructions count: 396
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrnotificationslib.NetworkToAndroidNotifConverter.buildAndSendAndroidNotification(com.oculus.graphql.schemas.notifications.Notification, android.content.Context, android.app.NotificationManager, java.lang.String, java.lang.String, com.oculus.vrnotificationslib.NetworkToAndroidNotifConverter$ConversionCallback):void");
    }

    @SuppressLint({"BadMethodUse-android.net.Uri.parse"})
    private static void buildActions(Context context, VrNotifBuilder vrNotifBuilder, NotificationsProperties notificationsProperties, Notification.RenderedNotification renderedNotification, int i) {
        String str = renderedNotification.actionDisplayType;
        ArrayList<Notification.Action> arrayList = renderedNotification.actions;
        if (TextUtils.isEmpty(str) || arrayList == null || arrayList.isEmpty()) {
            Log.d(TAG, "Action display type or actions data are null, bail early.");
            return;
        }
        char c = 65535;
        int iHashCode = str.hashCode();
        if (iHashCode != 45079891) {
            if (iHashCode != 735839088) {
                if (iHashCode == 1778435966 && str.equals("TEXT_ONLY")) {
                    c = 2;
                }
            } else if (str.equals("ICONABLE_COLORLESS")) {
                c = 1;
            }
        } else if (str.equals("ICONABLE")) {
            c = 0;
        }
        if (c == 0 || c == 1) {
            buildIconableActions(context, vrNotifBuilder, notificationsProperties, renderedNotification, i);
        }
    }

    private static void buildIconableActions(Context context, VrNotifBuilder vrNotifBuilder, NotificationsProperties notificationsProperties, Notification.RenderedNotification renderedNotification, int i) {
        try {
            Iterator<NotificationAction> it = getIconableActions(context, renderedNotification).iterator();
            while (it.hasNext()) {
                NotificationAction next = it.next();
                if (next instanceof NotificationRawAction) {
                    vrNotifBuilder.withAction((NotificationRawAction) next, notificationsProperties, i);
                } else if (next instanceof NotificationDismissAction) {
                    vrNotifBuilder.withAction((NotificationDismissAction) next);
                } else if (next instanceof NotificationDestinationAction) {
                    vrNotifBuilder.withAction((NotificationDestinationAction) next, notificationsProperties);
                } else if (next instanceof NotificationDeeplinkAction) {
                    vrNotifBuilder.withAction((NotificationDeeplinkAction) next, Uri.parse(renderedNotification.deeplinkUri));
                } else {
                    Log.e(TAG, "Unhandled action when building notification");
                }
            }
        } catch (NotificationActionInvalidException e) {
            Log.e(TAG, "one or more actions are found invalid, dropping all actions.", e);
        }
    }

    private static ArrayList<NotificationAction> getIconableActions(Context context, Notification.RenderedNotification renderedNotification) throws NotificationActionInvalidException {
        ArrayList<NotificationAction> arrayList = new ArrayList<>();
        ArrayList<Notification.Action> arrayList2 = renderedNotification.actions;
        if (arrayList2 == null) {
            return arrayList;
        }
        Iterator<Notification.Action> it = arrayList2.iterator();
        while (it.hasNext()) {
            Notification.Action next = it.next();
            Log.d(TAG, "build action, type: " + next.actionType + ", title: " + next.title + ", action icon: " + next.icon);
            int i = AnonymousClass2.$SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.valueOf(next.actionType).ordinal()];
            if (i == 1) {
                arrayList.add(NotificationActionFactory.getRawAction(context, next.title, NotificationActionFactory.getActionIconResourceID(next.icon), next.actionHandler.actionName, next.actionHandler.componentName, next.actionHandler.packageName, next.actionHandler.packageMinimumVersion, next.extraData));
            } else if (i == 2) {
                arrayList.add(NotificationActionFactory.getDismissAction(next.title, NotificationActionFactory.getActionIconResourceID(next.icon)));
            } else if (i == 3) {
                arrayList.add(NotificationActionFactory.getDestinationAction(next.title, NotificationActionFactory.getActionIconResourceID(next.icon)));
            } else if (i == 4) {
                arrayList.add(NotificationActionFactory.getDeeplinkAction(next.title, NotificationActionFactory.getActionIconResourceID(next.icon)));
            } else {
                Log.e(TAG, "Action type: " + next.actionType + " is not supported.");
            }
        }
        return arrayList;
    }

    /* renamed from: com.oculus.vrnotificationslib.NetworkToAndroidNotifConverter$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType = new int[NotificationActionType.values().length];
        static final /* synthetic */ int[] $SwitchMap$com$oculus$vrnotifications$util$NotificationDisplayDecision;

        static {
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.RAW.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.DISMISS.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.DESTINATION.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$actions$NotificationActionType[NotificationActionType.DEEPLINK.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $SwitchMap$com$oculus$vrnotifications$util$NotificationDisplayDecision = new int[NotificationDisplayDecision.values().length];
            try {
                $SwitchMap$com$oculus$vrnotifications$util$NotificationDisplayDecision[NotificationDisplayDecision.FEED_AND_TOAST.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$vrnotifications$util$NotificationDisplayDecision[NotificationDisplayDecision.FEED.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
        }
    }
}

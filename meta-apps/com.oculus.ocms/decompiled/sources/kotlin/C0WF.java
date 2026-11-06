package kotlin;

import android.app.Notification;
import android.app.RemoteInput;
import android.content.Context;
import android.graphics.Bitmap;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.annotation.RestrictTo;
import androidx.core.app.NotificationCompat$CarExtender;
import androidx.core.graphics.drawable.IconCompat;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0WF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WF implements AnonymousClass043 {
    public final Notification.Builder A00;
    public final Context A01;
    public final C04L A03;
    public final List<Bundle> A04 = AnonymousClass000.A0c();
    public final Bundle A02 = AnonymousClass000.A05();

    public C0WF(C04L c04l) {
        ArrayList<String> arrayList;
        Bundle[] bundleArr;
        this.A03 = c04l;
        Context context = c04l.A02;
        this.A01 = context;
        int i = Build.VERSION.SDK_INT;
        Notification.Builder builder = i >= 26 ? new Notification.Builder(context, null) : new Notification.Builder(context);
        this.A00 = builder;
        Notification notification = c04l.A01;
        builder.setWhen(notification.when).setSmallIcon(notification.icon, notification.iconLevel).setContent(notification.contentView).setTicker(notification.tickerText, null).setVibrate(notification.vibrate).setLights(notification.ledARGB, notification.ledOnMS, notification.ledOffMS).setOngoing(AnonymousClass000.A1A(notification.flags & 2)).setOnlyAlertOnce(AnonymousClass000.A1A(notification.flags & 8)).setAutoCancel(AnonymousClass000.A1A(notification.flags & 16)).setDefaults(notification.defaults).setContentTitle(c04l.A06).setContentText(c04l.A05).setContentInfo(null).setContentIntent(null).setDeleteIntent(notification.deleteIntent).setFullScreenIntent(null, AnonymousClass000.A1A(notification.flags & 128)).setLargeIcon((Bitmap) null).setNumber(0).setProgress(0, 0, false);
        this.A00.setSubText(null).setUsesChronometer(false).setPriority(c04l.A00);
        Iterator<C04C> it = c04l.A07.iterator();
        while (it.hasNext()) {
            C04C next = it.next();
            IconCompat iconCompatA00 = next.A00();
            Notification.Action.Builder builder2 = new Notification.Action.Builder(iconCompatA00 != null ? iconCompatA00.A09(null) : null, next.A02, next.A01);
            C04k[] c04kArr = next.A09;
            if (c04kArr != null) {
                for (RemoteInput remoteInput : C04k.A00(c04kArr)) {
                    builder2.addRemoteInput(remoteInput);
                }
            }
            Bundle bundle = new Bundle(next.A07);
            boolean z = next.A03;
            bundle.putBoolean("android.support.allowGeneratedReplies", z);
            if (i >= 24) {
                builder2.setAllowGeneratedReplies(z);
            }
            int i2 = next.A06;
            bundle.putInt("android.support.action.semanticAction", i2);
            if (i >= 28) {
                builder2.setSemanticAction(i2);
                if (i >= 29) {
                    builder2.setContextual(next.A08);
                }
            }
            bundle.putBoolean("android.support.action.showsUserInterface", next.A04);
            builder2.addExtras(bundle);
            this.A00.addAction(builder2.build());
        }
        Bundle bundle2 = c04l.A03;
        if (bundle2 != null) {
            this.A02.putAll(bundle2);
        }
        this.A00.setShowWhen(true);
        this.A00.setLocalOnly(false).setGroup(null).setGroupSummary(false).setSortKey(null);
        this.A00.setCategory(null).setColor(0).setVisibility(0).setPublicVersion(null).setSound(notification.sound, notification.audioAttributes);
        if (i < 28) {
            ArrayList<C003904f> arrayList2 = c04l.A0A;
            ArrayList arrayListA0d = AnonymousClass000.A0d(arrayList2.size());
            for (C003904f c003904f : arrayList2) {
                String strA0P = c003904f.A03;
                if (strA0P == null) {
                    CharSequence charSequence = c003904f.A01;
                    strA0P = charSequence != null ? AnonymousClass000.A0P("name:", charSequence) : "";
                }
                arrayListA0d.add(strA0P);
            }
            ArrayList<String> arrayList3 = c04l.A09;
            C03D c03d = new C03D(arrayListA0d.size() + arrayList3.size());
            c03d.addAll(arrayListA0d);
            c03d.addAll(arrayList3);
            arrayList = new ArrayList<>(c03d);
        } else {
            arrayList = c04l.A09;
        }
        if (!arrayList.isEmpty()) {
            Iterator<String> it2 = arrayList.iterator();
            while (it2.hasNext()) {
                this.A00.addPerson(AnonymousClass000.A0T(it2));
            }
        }
        ArrayList<C04C> arrayList4 = c04l.A08;
        if (arrayList4.size() > 0) {
            Bundle bundleA05 = c04l.A03;
            if (bundleA05 == null) {
                bundleA05 = AnonymousClass000.A05();
                c04l.A03 = bundleA05;
            }
            Bundle bundle3 = bundleA05.getBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER);
            bundle3 = bundle3 == null ? AnonymousClass000.A05() : bundle3;
            Bundle bundle4 = new Bundle(bundle3);
            Bundle bundleA052 = AnonymousClass000.A05();
            for (int i3 = 0; i3 < arrayList4.size(); i3++) {
                String string = Integer.toString(i3);
                C04C c04c = arrayList4.get(i3);
                Bundle bundleA053 = AnonymousClass000.A05();
                IconCompat iconCompatA002 = c04c.A00();
                bundleA053.putInt(NotificationActionConstants.ICON_KEY, iconCompatA002 != null ? iconCompatA002.A08() : 0);
                bundleA053.putCharSequence("title", c04c.A02);
                bundleA053.putParcelable("actionIntent", c04c.A01);
                Bundle bundle5 = new Bundle(c04c.A07);
                bundle5.putBoolean("android.support.allowGeneratedReplies", c04c.A03);
                bundleA053.putBundle("extras", bundle5);
                C04k[] c04kArr2 = c04c.A09;
                if (c04kArr2 == null) {
                    bundleArr = null;
                } else {
                    int length = c04kArr2.length;
                    bundleArr = new Bundle[length];
                    for (int i4 = 0; i4 < length; i4++) {
                        C04k c04k = c04kArr2[i4];
                        Bundle bundleA054 = AnonymousClass000.A05();
                        bundleA054.putString("resultKey", c04k.A03);
                        bundleA054.putCharSequence("label", c04k.A02);
                        bundleA054.putCharSequenceArray("choices", c04k.A05);
                        bundleA054.putBoolean("allowFreeFormInput", c04k.A04);
                        bundleA054.putBundle("extras", c04k.A01);
                        bundleArr[i4] = bundleA054;
                    }
                }
                bundleA053.putParcelableArray("remoteInputs", bundleArr);
                bundleA053.putBoolean("showsUserInterface", c04c.A04);
                bundleA053.putInt("semanticAction", c04c.A06);
                bundleA052.putBundle(string, bundleA053);
            }
            bundle3.putBundle(NotificationCompat$CarExtender.EXTRA_INVISIBLE_ACTIONS, bundleA052);
            bundle4.putBundle(NotificationCompat$CarExtender.EXTRA_INVISIBLE_ACTIONS, bundleA052);
            Bundle bundleA055 = c04l.A03;
            if (bundleA055 == null) {
                bundleA055 = AnonymousClass000.A05();
                c04l.A03 = bundleA055;
            }
            bundleA055.putBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER, bundle3);
            this.A02.putBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER, bundle4);
        }
        if (i >= 24) {
            this.A00.setExtras(c04l.A03).setRemoteInputHistory(null);
            if (i >= 26) {
                this.A00.setBadgeIconType(0).setSettingsText(null).setShortcutId(null).setTimeoutAfter(0L).setGroupAlertBehavior(0);
                if (!TextUtils.isEmpty(null)) {
                    this.A00.setSound(null).setDefaults(0).setLights(0, 0, 0).setVibrate(null);
                }
                if (i >= 28) {
                    Iterator<C003904f> it3 = c04l.A0A.iterator();
                    while (it3.hasNext()) {
                        this.A00.addPerson(it3.next().A02());
                    }
                    if (i >= 29) {
                        this.A00.setAllowSystemGeneratedContextualActions(true);
                        this.A00.setBubbleMetadata(null);
                    }
                }
            }
        }
    }

    public final Notification A00() {
        Notification.Builder builder;
        Bundle bundle;
        C04U c04u = this.A03.A04;
        if (c04u != null) {
            c04u.apply(this);
        }
        int i = Build.VERSION.SDK_INT;
        if (i >= 26) {
            builder = this.A00;
        } else {
            builder = this.A00;
            if (i < 24) {
                builder.setExtras(this.A02);
            }
        }
        Notification notificationBuild = builder.build();
        if (c04u != null && (bundle = notificationBuild.extras) != null) {
            c04u.addCompatExtras(bundle);
        }
        return notificationBuild;
    }
}

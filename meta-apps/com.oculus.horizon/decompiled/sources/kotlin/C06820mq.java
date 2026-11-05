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
import com.facebook.FacebookSdk;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0mq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06820mq implements C04D {
    public final Notification.Builder A00;
    public final Context A01;
    public final C04T A03;
    public final List<Bundle> A04 = AnonymousClass000.A0j();
    public final Bundle A02 = AnonymousClass000.A06();

    public C06820mq(C04T c04t) {
        ArrayList<String> arrayList;
        Bundle[] bundleArr;
        this.A03 = c04t;
        Context context = c04t.A07;
        this.A01 = context;
        int i = Build.VERSION.SDK_INT;
        Notification.Builder builder = i >= 26 ? new Notification.Builder(context, c04t.A00) : new Notification.Builder(context);
        this.A00 = builder;
        Notification notification = c04t.A05;
        builder.setWhen(notification.when).setSmallIcon(notification.icon, notification.iconLevel).setContent(notification.contentView).setTicker(notification.tickerText, null).setVibrate(notification.vibrate).setLights(notification.ledARGB, notification.ledOnMS, notification.ledOffMS).setOngoing(AnonymousClass000.A1M(notification.flags & 2)).setOnlyAlertOnce(AnonymousClass000.A1M(notification.flags & 8)).setAutoCancel(AnonymousClass000.A1M(notification.flags & 16)).setDefaults(notification.defaults).setContentTitle(c04t.A0B).setContentText(c04t.A0A).setContentInfo(null).setContentIntent(c04t.A06).setDeleteIntent(notification.deleteIntent).setFullScreenIntent(null, AnonymousClass000.A1M(notification.flags & FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE)).setLargeIcon((Bitmap) null).setNumber(0).setProgress(c04t.A04, c04t.A03, false);
        this.A00.setSubText(null).setUsesChronometer(false).setPriority(c04t.A02);
        Iterator<C04K> it = c04t.A0C.iterator();
        while (it.hasNext()) {
            C04K next = it.next();
            IconCompat iconCompatA00 = next.A00();
            Notification.Action.Builder builder2 = new Notification.Action.Builder(iconCompatA00 != null ? iconCompatA00.A09(null) : null, next.A02, next.A01);
            C004404q[] c004404qArr = next.A09;
            if (c004404qArr != null) {
                for (RemoteInput remoteInput : C004404q.A00(c004404qArr)) {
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
        Bundle bundle2 = c04t.A08;
        if (bundle2 != null) {
            this.A02.putAll(bundle2);
        }
        this.A00.setShowWhen(true);
        this.A00.setLocalOnly(false).setGroup(null).setGroupSummary(false).setSortKey(null);
        this.A00.setCategory(null).setColor(0).setVisibility(0).setPublicVersion(null).setSound(notification.sound, notification.audioAttributes);
        if (i < 28) {
            ArrayList<C04l> arrayList2 = c04t.A0E;
            ArrayList arrayListA0k = AnonymousClass000.A0k(arrayList2.size());
            for (C04l c04l : arrayList2) {
                String strA0T = c04l.A03;
                if (strA0T == null) {
                    CharSequence charSequence = c04l.A01;
                    strA0T = charSequence != null ? AnonymousClass000.A0T("name:", charSequence) : "";
                }
                arrayListA0k.add(strA0T);
            }
            ArrayList<String> arrayList3 = c04t.A0D;
            C03B c03b = new C03B(arrayListA0k.size() + arrayList3.size());
            c03b.addAll(arrayListA0k);
            c03b.addAll(arrayList3);
            arrayList = new ArrayList<>(c03b);
        } else {
            arrayList = c04t.A0D;
        }
        if (!arrayList.isEmpty()) {
            Iterator<String> it2 = arrayList.iterator();
            while (it2.hasNext()) {
                this.A00.addPerson(AnonymousClass000.A0Z(it2));
            }
        }
        ArrayList<C04K> arrayList4 = c04t.A01;
        if (arrayList4.size() > 0) {
            Bundle bundleA06 = c04t.A08;
            if (bundleA06 == null) {
                bundleA06 = AnonymousClass000.A06();
                c04t.A08 = bundleA06;
            }
            Bundle bundle3 = bundleA06.getBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER);
            bundle3 = bundle3 == null ? AnonymousClass000.A06() : bundle3;
            Bundle bundle4 = new Bundle(bundle3);
            Bundle bundleA062 = AnonymousClass000.A06();
            for (int i3 = 0; i3 < arrayList4.size(); i3++) {
                String string = Integer.toString(i3);
                C04K c04k = arrayList4.get(i3);
                Bundle bundleA063 = AnonymousClass000.A06();
                IconCompat iconCompatA002 = c04k.A00();
                bundleA063.putInt(NotificationActionConstants.ICON_KEY, iconCompatA002 != null ? iconCompatA002.A08() : 0);
                bundleA063.putCharSequence("title", c04k.A02);
                bundleA063.putParcelable("actionIntent", c04k.A01);
                Bundle bundle5 = new Bundle(c04k.A07);
                bundle5.putBoolean("android.support.allowGeneratedReplies", c04k.A03);
                bundleA063.putBundle("extras", bundle5);
                C004404q[] c004404qArr2 = c04k.A09;
                if (c004404qArr2 == null) {
                    bundleArr = null;
                } else {
                    int length = c004404qArr2.length;
                    bundleArr = new Bundle[length];
                    for (int i4 = 0; i4 < length; i4++) {
                        C004404q c004404q = c004404qArr2[i4];
                        Bundle bundleA064 = AnonymousClass000.A06();
                        bundleA064.putString("resultKey", c004404q.A03);
                        bundleA064.putCharSequence("label", c004404q.A02);
                        bundleA064.putCharSequenceArray("choices", c004404q.A05);
                        bundleA064.putBoolean("allowFreeFormInput", c004404q.A04);
                        bundleA064.putBundle("extras", c004404q.A01);
                        bundleArr[i4] = bundleA064;
                    }
                }
                bundleA063.putParcelableArray("remoteInputs", bundleArr);
                bundleA063.putBoolean("showsUserInterface", c04k.A04);
                bundleA063.putInt("semanticAction", c04k.A06);
                bundleA062.putBundle(string, bundleA063);
            }
            bundle3.putBundle(NotificationCompat$CarExtender.EXTRA_INVISIBLE_ACTIONS, bundleA062);
            bundle4.putBundle(NotificationCompat$CarExtender.EXTRA_INVISIBLE_ACTIONS, bundleA062);
            Bundle bundleA065 = c04t.A08;
            if (bundleA065 == null) {
                bundleA065 = AnonymousClass000.A06();
                c04t.A08 = bundleA065;
            }
            bundleA065.putBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER, bundle3);
            this.A02.putBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER, bundle4);
        }
        if (i >= 24) {
            this.A00.setExtras(c04t.A08).setRemoteInputHistory(null);
            if (i >= 26) {
                this.A00.setBadgeIconType(0).setSettingsText(null).setShortcutId(null).setTimeoutAfter(0L).setGroupAlertBehavior(0);
                if (!TextUtils.isEmpty(c04t.A00)) {
                    this.A00.setSound(null).setDefaults(0).setLights(0, 0, 0).setVibrate(null);
                }
                if (i >= 28) {
                    Iterator<C04l> it3 = c04t.A0E.iterator();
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
        AbstractC003604c abstractC003604c = this.A03.A09;
        if (abstractC003604c != null) {
            abstractC003604c.apply(this);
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
        if (abstractC003604c != null && (bundle = notificationBuild.extras) != null) {
            abstractC003604c.addCompatExtras(bundle);
        }
        return notificationBuild;
    }
}

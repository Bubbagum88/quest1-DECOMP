package kotlin;

import android.app.Notification;
import android.app.RemoteInput;
import android.content.Context;
import android.os.Build;
import android.os.Bundle;
import android.text.TextUtils;
import androidx.annotation.RestrictTo;
import androidx.core.app.NotificationCompat$CarExtender;
import androidx.core.graphics.drawable.IconCompat;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0wk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06560wk implements C04R {
    public final Notification.Builder A00;
    public final Context A01;
    public final C04j A02;
    public final List<Bundle> A04 = AnonymousClass001.A0m();
    public final Bundle A03 = AnonymousClass002.A00();

    public C06560wk(C04j c04j) {
        Bundle[] bundleArr;
        this.A02 = c04j;
        Context context = c04j.A04;
        this.A01 = context;
        Notification.Builder builder = new Notification.Builder(context, c04j.A0A);
        this.A00 = builder;
        Notification notification = c04j.A02;
        builder.setWhen(notification.when).setSmallIcon(notification.icon, notification.iconLevel).setContent(notification.contentView).setTicker(notification.tickerText, null).setVibrate(notification.vibrate).setLights(notification.ledARGB, notification.ledOnMS, notification.ledOffMS).setOngoing(AnonymousClass001.A1O(notification.flags & 2)).setOnlyAlertOnce(AnonymousClass001.A1O(notification.flags & 8)).setAutoCancel(AnonymousClass001.A1O(notification.flags & 16)).setDefaults(notification.defaults).setContentTitle(c04j.A09).setContentText(c04j.A08).setContentInfo(null).setContentIntent(c04j.A03).setDeleteIntent(notification.deleteIntent).setFullScreenIntent(null, AnonymousClass001.A1O(notification.flags & 128)).setLargeIcon(c04j.A05).setNumber(0).setProgress(0, 0, false);
        int i = Build.VERSION.SDK_INT;
        this.A00.setSubText(null).setUsesChronometer(false).setPriority(c04j.A01);
        Iterator<C04a> it = c04j.A0B.iterator();
        while (it.hasNext()) {
            C04a next = it.next();
            IconCompat A00 = next.A00();
            Notification.Action.Builder builder2 = new Notification.Action.Builder(A00 != null ? A00.A05(null) : null, next.A02, next.A01);
            AnonymousClass058[] anonymousClass058Arr = next.A09;
            if (anonymousClass058Arr != null) {
                for (RemoteInput remoteInput : AnonymousClass058.A00(anonymousClass058Arr)) {
                    builder2.addRemoteInput(remoteInput);
                }
            }
            Bundle bundle = new Bundle(next.A07);
            boolean z = next.A03;
            bundle.putBoolean("android.support.allowGeneratedReplies", z);
            builder2.setAllowGeneratedReplies(z);
            int i2 = next.A06;
            bundle.putInt("android.support.action.semanticAction", i2);
            builder2.setSemanticAction(i2);
            if (i >= 29) {
                builder2.setContextual(next.A08);
            }
            bundle.putBoolean("android.support.action.showsUserInterface", next.A04);
            builder2.addExtras(bundle);
            this.A00.addAction(builder2.build());
        }
        Bundle bundle2 = c04j.A06;
        if (bundle2 != null) {
            this.A03.putAll(bundle2);
        }
        this.A00.setShowWhen(true);
        this.A00.setLocalOnly(c04j.A0E).setGroup(null).setGroupSummary(false).setSortKey(null);
        this.A00.setCategory(null).setColor(0).setVisibility(0).setPublicVersion(null).setSound(notification.sound, notification.audioAttributes);
        ArrayList<String> arrayList = c04j.A0C;
        if (!arrayList.isEmpty()) {
            Iterator<String> it2 = arrayList.iterator();
            while (it2.hasNext()) {
                this.A00.addPerson(AnonymousClass001.A0d(it2));
            }
        }
        ArrayList<C04a> arrayList2 = c04j.A00;
        if (arrayList2.size() > 0) {
            Bundle bundle3 = c04j.A06;
            if (bundle3 == null) {
                bundle3 = AnonymousClass002.A00();
                c04j.A06 = bundle3;
            }
            Bundle bundle4 = bundle3.getBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER);
            bundle4 = bundle4 == null ? AnonymousClass002.A00() : bundle4;
            Bundle bundle5 = new Bundle(bundle4);
            Bundle A002 = AnonymousClass002.A00();
            for (int i3 = 0; i3 < arrayList2.size(); i3++) {
                String num = Integer.toString(i3);
                C04a c04a = arrayList2.get(i3);
                Bundle A003 = AnonymousClass002.A00();
                IconCompat A004 = c04a.A00();
                A003.putInt("icon", A004 != null ? A004.A04() : 0);
                A003.putCharSequence("title", c04a.A02);
                A003.putParcelable("actionIntent", c04a.A01);
                Bundle bundle6 = new Bundle(c04a.A07);
                bundle6.putBoolean("android.support.allowGeneratedReplies", c04a.A03);
                A003.putBundle("extras", bundle6);
                AnonymousClass058[] anonymousClass058Arr2 = c04a.A09;
                if (anonymousClass058Arr2 == null) {
                    bundleArr = null;
                } else {
                    int length = anonymousClass058Arr2.length;
                    bundleArr = new Bundle[length];
                    for (int i4 = 0; i4 < length; i4++) {
                        AnonymousClass058 anonymousClass058 = anonymousClass058Arr2[i4];
                        Bundle A005 = AnonymousClass002.A00();
                        A005.putString("resultKey", anonymousClass058.A03);
                        A005.putCharSequence("label", anonymousClass058.A02);
                        A005.putCharSequenceArray("choices", anonymousClass058.A05);
                        A005.putBoolean("allowFreeFormInput", anonymousClass058.A04);
                        A005.putBundle("extras", anonymousClass058.A01);
                        bundleArr[i4] = A005;
                    }
                }
                A003.putParcelableArray("remoteInputs", bundleArr);
                A003.putBoolean("showsUserInterface", c04a.A04);
                A003.putInt("semanticAction", c04a.A06);
                A002.putBundle(num, A003);
            }
            bundle4.putBundle(NotificationCompat$CarExtender.EXTRA_INVISIBLE_ACTIONS, A002);
            bundle5.putBundle(NotificationCompat$CarExtender.EXTRA_INVISIBLE_ACTIONS, A002);
            Bundle bundle7 = c04j.A06;
            if (bundle7 == null) {
                bundle7 = AnonymousClass002.A00();
                c04j.A06 = bundle7;
            }
            bundle7.putBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER, bundle4);
            this.A03.putBundle(NotificationCompat$CarExtender.EXTRA_CAR_EXTENDER, bundle5);
        }
        this.A00.setExtras(c04j.A06).setRemoteInputHistory(null);
        this.A00.setBadgeIconType(0).setSettingsText(null).setShortcutId(null).setTimeoutAfter(0L).setGroupAlertBehavior(0);
        if (!TextUtils.isEmpty(c04j.A0A)) {
            this.A00.setSound(null).setDefaults(0).setLights(0, 0, 0).setVibrate(null);
        }
        Iterator<AnonymousClass053> it3 = c04j.A0D.iterator();
        while (it3.hasNext()) {
            this.A00.addPerson(it3.next().A01());
        }
        if (i >= 29) {
            this.A00.setAllowSystemGeneratedContextualActions(true);
            this.A00.setBubbleMetadata(null);
        }
    }
}

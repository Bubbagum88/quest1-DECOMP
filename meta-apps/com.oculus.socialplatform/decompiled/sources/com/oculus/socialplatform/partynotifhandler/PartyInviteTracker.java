package com.oculus.socialplatform.partynotifhandler;

import android.app.NotificationManager;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C1q1;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24q;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteTracker {
    public static final String TAG = "PartyInviteTracker";
    public C24q _UL_mInjectionContext;
    public final C1q1<NotificationManager> mNotificationManager;
    public final HashMap<String, HashMap<String, Integer>> mPartyInviteNotifications = AnonymousClass001.A0p();

    public void cancelAllInvitesForPartyID(String str, String str2) {
        HashMap<String, Integer> hashMap = this.mPartyInviteNotifications.get(str);
        if (hashMap != null) {
            Iterator<String> it = hashMap.keySet().iterator();
            while (it.hasNext()) {
                cancelSinglePartyInviteInternal(hashMap, AnonymousClass001.A0d(it), str2);
            }
            hashMap.clear();
        }
    }

    public void cancelSinglePartyInvite(String str, String str2, String str3) {
        HashMap<String, Integer> hashMap = this.mPartyInviteNotifications.get(str);
        if (hashMap == null || !cancelSinglePartyInviteInternal(hashMap, str2, str3)) {
            return;
        }
        hashMap.remove(str2);
    }

    public void putPartyInvite(String str, String str2, int i) {
        HashMap<String, Integer> hashMap = this.mPartyInviteNotifications.get(str);
        if (hashMap == null) {
            hashMap = AnonymousClass001.A0p();
            this.mPartyInviteNotifications.put(str, hashMap);
        }
        hashMap.put(str2, Integer.valueOf(i));
    }

    public PartyInviteTracker(Context context) {
        this.mNotificationManager = new C1ys(context, C1z4.A0m);
    }

    private boolean cancelSinglePartyInviteInternal(HashMap<String, Integer> hashMap, String str, String str2) {
        Integer num = hashMap.get(str);
        if (num == null) {
            return false;
        }
        this.mNotificationManager.get().cancel(str2, num.intValue());
        return true;
    }
}

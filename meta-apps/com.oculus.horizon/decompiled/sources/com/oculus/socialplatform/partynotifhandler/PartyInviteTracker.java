package com.oculus.socialplatform.partynotifhandler;

import android.app.NotificationManager;
import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyInviteTracker {
    public static final String TAG = "PartyInviteTracker";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<NotificationManager> mNotificationManager;
    public final HashMap<String, HashMap<String, Integer>> mPartyInviteNotifications = AnonymousClass000.A0l();

    public PartyInviteTracker(Context context) {
        this.mNotificationManager = C08530qc.A0H(context, AnonymousClass123.A0b);
    }
}

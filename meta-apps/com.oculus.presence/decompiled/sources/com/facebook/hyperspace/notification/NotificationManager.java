package com.facebook.hyperspace.notification;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C02000zV;
import X.C14m;
import X.C14n;
import X.C14o;
import X.C1Rg;
import X.C1SY;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ActivityInfo;
import android.content.pm.ResolveInfo;
import android.media.MediaPlayer;
import android.os.Bundle;
import android.util.Log;
import com.oculus.signature.SignatureHelper;
import java.util.List;
import java.util.Map;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public class NotificationManager {
    public static final String TAG = "NotificationManager";
    public final Context mContext;
    public final C1SY mFirstPartyHelper;
    public final C1Rg mRtcSoundHandler;

    private void sendBroadcast(Intent intent) {
        List<ResolveInfo> queryBroadcastReceivers = this.mContext.getPackageManager().queryBroadcastReceivers(intent, 0);
        if (queryBroadcastReceivers != null && queryBroadcastReceivers.size() != 0) {
            for (ResolveInfo resolveInfo : queryBroadcastReceivers) {
                Context context = this.mContext;
                String str = resolveInfo.activityInfo.packageName;
                if (SignatureHelper.A01(context, str) || SignatureHelper.A00(context, SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG, str) || SignatureHelper.A00(context, SignatureHelper.OCULUS_FIRST_PARTY_DEBUG_SIG, str)) {
                    ActivityInfo activityInfo = resolveInfo.activityInfo;
                    intent.setComponent(new ComponentName(activityInfo.packageName, activityInfo.name));
                    this.mContext.sendBroadcast(intent);
                } else {
                    String str2 = TAG;
                    StringBuilder A0o = AnonymousClass000.A0o("Package: ");
                    A0o.append(resolveInfo.activityInfo.packageName);
                    A0o.append(" is registered to receive broadcast [");
                    A0o.append(intent);
                    Log.e(str2, AnonymousClass000.A0k("], but it is not a first party app. Is this package malicious?", A0o));
                }
            }
        }
        intent.getAction();
    }

    public void notifyCallConnected(int i) {
        sendBroadcast(C02000zV.A0I("com.facebook.hyperspace.notification.CALL_CONNECTED", i));
        this.mRtcSoundHandler.A00();
    }

    public void notifyCallDropped(long j, int i, int i2) {
        Intent A0I = C02000zV.A0I("com.facebook.hyperspace.notification.CALL_DROPPED", i);
        A0I.putExtra("CALL_HANDLE", j);
        A0I.putExtra("CALL_ENDED_REASON", i2);
        sendBroadcast(A0I);
        this.mRtcSoundHandler.A00();
    }

    public void notifyIncomingCall(long j, int i) {
        Intent A0I = C02000zV.A0I("com.facebook.hyperspace.notification.INCOMING_CALL", i);
        A0I.putExtra("CALL_HANDLE", j);
        sendBroadcast(A0I);
        this.mRtcSoundHandler.A00();
    }

    public void notifyIncomingTransfer(long j, int i) {
        Intent A0I = C02000zV.A0I("com.facebook.hyperspace.notification.INCOMING_CALL", i);
        A0I.putExtra("CALL_HANDLE", j);
        A0I.putExtra("CALL_TRANSFER", true);
        sendBroadcast(A0I);
    }

    public void notifyNewE2eeDevices(String[] strArr, int i) {
        Bundle bundle = new Bundle();
        for (String str : strArr) {
            String[] split = str.split(":");
            if (!bundle.containsKey(split[0])) {
                bundle.putStringArrayList(split[0], AnonymousClass000.A0v());
            }
            bundle.getStringArrayList(split[0]).add(split[1]);
        }
        Intent A0I = C02000zV.A0I("com.facebook.hyperspace.notification.NEW_E2EE_DEVICES", i);
        A0I.putExtra("NEW_E2EE_DEVICES", bundle);
        sendBroadcast(A0I);
    }

    public void notifyOutgoingCallRing(int i, boolean z) {
        C14n c14n;
        sendBroadcast(C02000zV.A0I("com.facebook.hyperspace.notification.OUTGOING_CALL_RING", i));
        C1Rg c1Rg = this.mRtcSoundHandler;
        C14o c14o = z ? C14o.CONTACTING : C14o.OUTGOING_CALL;
        Intrinsics.A03(c14o, 1);
        if (c1Rg.A01 != c14o) {
            c1Rg.A00();
            Map map = (Map) C14m.A00.get(Integer.valueOf(i));
            if (map == null || (c14n = (C14n) map.get(c14o)) == null) {
                Log.e("RtcSoundHandler", AnonymousClass001.A0x(" sound for call app ", AnonymousClass000.A0m(c14o, "Unable to find "), i));
                return;
            }
            MediaPlayer create = MediaPlayer.create(c1Rg.A02, c14n.A00);
            c1Rg.A00 = create;
            if (create != null) {
                create.setLooping(true);
                create.start();
                c1Rg.A01 = c14o;
            }
        }
    }

    public void notifyParticipantJoined(String str, int i) {
        Intent A0I = C02000zV.A0I("com.facebook.hyperspace.notification.PARTICIPANT_JOINED", i);
        A0I.putExtra("PARTICIPANT_FB_ID", str);
        sendBroadcast(A0I);
    }

    public void notifyParticipantLeft(String str, int i) {
        Intent A0I = C02000zV.A0I("com.facebook.hyperspace.notification.PARTICIPANT_LEFT", i);
        A0I.putExtra("PARTICIPANT_FB_ID", str);
        sendBroadcast(A0I);
    }

    public void notifyParticipantUnreachable(String str, int i) {
        Intent A0I = C02000zV.A0I("com.facebook.hyperspace.notification.PARTICIPANT_UNREACHABLE", i);
        A0I.putExtra("PARTICIPANT_FB_ID", str);
        sendBroadcast(A0I);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1SY] */
    public NotificationManager(Context context) {
        this.mContext = context;
        this.mFirstPartyHelper = new Object() { // from class: X.1SY
        };
        this.mRtcSoundHandler = new C1Rg(context);
    }

    public NotificationManager(Context context, C1SY c1sy) {
        this.mContext = context;
        this.mFirstPartyHelper = c1sy;
        this.mRtcSoundHandler = new C1Rg(context);
    }
}

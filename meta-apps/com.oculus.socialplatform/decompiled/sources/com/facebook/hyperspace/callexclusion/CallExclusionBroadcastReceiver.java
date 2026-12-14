package com.facebook.hyperspace.callexclusion;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Process;
import android.util.Log;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass162;
import kotlin.C03K;
import kotlin.C069115j;
import kotlin.C069515y;
import kotlin.C16M;
import kotlin.C16N;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public class CallExclusionBroadcastReceiver extends BroadcastReceiver {
    public static final String GET_ACTIVE_CALL_BROADCAST = "com.facebook.hyperspace.callexclusion.GET_ACTIVE_CALL";
    public static final String PREPARE_CALL_BROADCAST = "com.facebook.hyperspace.callexclusion.PREPARE_CALL";
    public static final String PROCESS_UID_KEY = "processUid";
    public final ActiveCallHandler mHandler;
    public final String mTag;

    public void prepareCallReceived(Context context, Intent intent) {
        setResultCode(0);
        Bundle resultExtras = getResultExtras(true);
        int myUid = Process.myUid();
        int i = resultExtras.getInt(PROCESS_UID_KEY, -1);
        if (i == -1) {
            throw new SecurityException("prepareCall broadcasted without a process UID. Aborting processing");
        }
        if (i != myUid) {
            this.mHandler.terminateCall();
        }
        setResultCode(-1);
    }

    public void getActiveCallReceived(Context context, Intent intent) {
        setResultData(this.mHandler.getActiveCallPackageName());
    }

    public CallExclusionBroadcastReceiver(String str, ActiveCallHandler activeCallHandler) {
        this.mHandler = activeCallHandler;
        this.mTag = C03K.A0C(str, HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, "CallExclusionBroadcastReceiver");
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Set<C16N> unmodifiableSet;
        boolean A01 = C069515y.A01(context);
        long j = 0;
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        HashMap A0p = AnonymousClass001.A0p();
        if (A01) {
            j = 1;
            HashSet A0q = AnonymousClass001.A0q();
            A0q.add(C069115j.A02(context, context.getPackageName()));
            unmodifiableSet = Collections.unmodifiableSet(A0q);
        } else {
            unmodifiableSet = C16M.A1C;
        }
        HashMap A0p2 = AnonymousClass001.A0p();
        Iterator<C16N> it = unmodifiableSet.iterator();
        while (it.hasNext()) {
            A0p2.put(it.next(), Collections.unmodifiableSet(new HashSet(Collections.singletonList("*|all_packages|*"))));
        }
        C069515y c069515y = new C069515y(Collections.unmodifiableMap(A0p2));
        if (!A0p.isEmpty()) {
            throw AnonymousClass001.A0M("TrustedCaller needs to be configured with either a TrustedApp or list of trusted packages");
        }
        if (!A0p.isEmpty()) {
            c069515y = new C069515y(A0p);
        }
        if (!new AnonymousClass162(c069515y, A0m, A0m2, j).A00(context, intent)) {
            Log.e(this.mTag, "Received a broadcast from a non trusted application. Not processing broadcast.");
            return;
        }
        try {
            String action = intent.getAction();
            int hashCode = action.hashCode();
            if (hashCode != -1767076371) {
                if (hashCode == 1304533463 && action.equals(GET_ACTIVE_CALL_BROADCAST)) {
                    getActiveCallReceived(context, intent);
                    return;
                }
            } else if (action.equals(PREPARE_CALL_BROADCAST)) {
                prepareCallReceived(context, intent);
                return;
            }
            Log.e(this.mTag, AnonymousClass001.A0V(intent, "Received a broadcast for an unsupported action: ", AnonymousClass001.A0g()));
        } catch (SecurityException | UnsupportedOperationException e) {
            C03K.A0K("Exception occured while trying to process broadcast: ", intent.getAction(), e, this.mTag);
        }
    }
}

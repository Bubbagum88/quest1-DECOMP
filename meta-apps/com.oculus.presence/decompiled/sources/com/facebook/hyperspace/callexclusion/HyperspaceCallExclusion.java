package com.facebook.hyperspace.callexclusion;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C01330sD;
import X.C01380sJ;
import X.C0s4;
import X.C1Rd;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.ConditionVariable;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Process;
import android.util.Log;
import android.util.Pair;
import com.facebook.hyperspace.callexclusion.HyperspaceCallExclusion;
import com.oculus.signature.SignatureHelper;
import java.time.Duration;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.Condition;
import java.util.concurrent.locks.ReentrantLock;
import java.util.function.Consumer;

/* loaded from: classes2.dex */
public class HyperspaceCallExclusion {
    public static final Duration RSYS_CALL_END_TIMEOUT = C1Rd.A08.minus(Duration.ofSeconds(1));
    public static final String TAG = "HyperspaceCallExclusion";
    public final Condition mCondition;
    public final Context mContext;
    public final long mCxxCallExclusionPtr;
    public final ReentrantLock mLock;
    public final C1Rd mManager;
    public final String mPackageName;

    private native boolean issueEndActiveCallNative(long j);

    public String getActiveCallPackageName() {
        return this.mPackageName;
    }

    public void prepareCall() {
        this.mLock.lock();
        try {
            final C1Rd c1Rd = this.mManager;
            BroadcastReceiver broadcastReceiver = c1Rd.A00;
            if (broadcastReceiver != null) {
                c1Rd.A01.unregisterReceiver(broadcastReceiver);
                c1Rd.A00 = null;
            }
            c1Rd.A04 = this;
            if (c1Rd.A03 == null) {
                HandlerThread handlerThread = new HandlerThread("SystemCallBroadcastThread");
                c1Rd.A03 = handlerThread;
                handlerThread.start();
                c1Rd.A02 = Handler.createAsync(c1Rd.A03.getLooper());
            }
            if (c1Rd.A00 == null) {
                Context context = c1Rd.A01;
                final String packageName = context.getPackageName();
                final HyperspaceCallExclusion hyperspaceCallExclusion = c1Rd.A04;
                c1Rd.A00 = new BroadcastReceiver(hyperspaceCallExclusion, packageName) { // from class: X.1Ra
                    public final HyperspaceCallExclusion A00;
                    public final String A01;

                    @Override // android.content.BroadcastReceiver
                    public final void onReceive(Context context2, Intent intent) {
                        Set unmodifiableSet;
                        String str = this.A01;
                        boolean A00 = C01330sD.A00(context2);
                        C01340sF c01340sF = new C01340sF();
                        if (A00) {
                            c01340sF.A00 |= 1;
                            HashSet A0w = AnonymousClass002.A0w();
                            A0w.add(C01310ry.A02(context2, context2.getPackageName()));
                            unmodifiableSet = Collections.unmodifiableSet(A0w);
                        } else {
                            unmodifiableSet = C01440sa.A1C;
                        }
                        HashMap A11 = AnonymousClass001.A11();
                        Iterator it = unmodifiableSet.iterator();
                        while (it.hasNext()) {
                            A11.put(it.next(), Collections.unmodifiableSet(new HashSet(Collections.singletonList("*|all_packages|*"))));
                        }
                        c01340sF.A01 = new C01330sD(Collections.unmodifiableMap(A11));
                        try {
                            C01350sG.A01(context2, intent, null, c01340sF.A00());
                            try {
                                String action = intent.getAction();
                                int hashCode = action.hashCode();
                                if (hashCode != -1767076371) {
                                    if (hashCode == 1304533463 && action.equals("com.facebook.hyperspace.callexclusion.GET_ACTIVE_CALL")) {
                                        setResultData(this.A00.mPackageName);
                                        return;
                                    }
                                } else if (action.equals("com.facebook.hyperspace.callexclusion.PREPARE_CALL")) {
                                    setResultCode(0);
                                    Bundle resultExtras = getResultExtras(true);
                                    int myUid = Process.myUid();
                                    int i = resultExtras.getInt("processUid", -1);
                                    if (i == -1) {
                                        throw new SecurityException("prepareCall broadcasted without a process UID. Aborting processing");
                                    }
                                    if (i != myUid) {
                                        this.A00.terminateCall();
                                    }
                                    setResultCode(-1);
                                    return;
                                }
                                StringBuilder A0z = AnonymousClass001.A0z();
                                A0z.append("Received a broadcast for an unsupported action: ");
                                Log.e(str, AnonymousClass000.A0j(intent, A0z));
                            } catch (SecurityException | UnsupportedOperationException e) {
                                Log.e(str, C00170Hu.A08("Exception occured while trying to process broadcast: ", intent.getAction()), e);
                            }
                        } catch (SecurityException unused) {
                            Log.e(str, "Received a broadcast from a non trusted application. Not processing broadcast.");
                        }
                    }

                    {
                        this.A00 = hyperspaceCallExclusion;
                        this.A01 = C00170Hu.A0B(packageName, " ", "CallExclusionBroadcastReceiver");
                    }
                };
                context.registerReceiver(c1Rd.A00, new IntentFilter("com.facebook.hyperspace.callexclusion.PREPARE_CALL"), null, c1Rd.A02);
                context.registerReceiver(c1Rd.A00, new IntentFilter("com.facebook.hyperspace.callexclusion.GET_ACTIVE_CALL"), null, c1Rd.A02);
            }
            Intent intent = new Intent("com.facebook.hyperspace.callexclusion.PREPARE_CALL");
            final ConditionVariable conditionVariable = new ConditionVariable();
            final HashMap A11 = AnonymousClass001.A11();
            Bundle bundle = new Bundle();
            bundle.putInt("processUid", Process.myUid());
            BroadcastReceiver broadcastReceiver2 = new BroadcastReceiver() { // from class: X.1Rh
                @Override // android.content.BroadcastReceiver
                public final void onReceive(Context context2, Intent intent2) {
                    A11.put(intent2.getPackage(), new Pair(Integer.valueOf(getResultCode()), getResultData()));
                    conditionVariable.open();
                }
            };
            StringBuilder A0o = AnonymousClass000.A0o("package timedout to terminate its call within ");
            Duration duration = C1Rd.A08;
            A0o.append(duration.getSeconds());
            String A0k = AnonymousClass000.A0k("s", A0o);
            intent.putExtras(bundle);
            try {
                Context context2 = c1Rd.A01;
                C0s4.A02(context2, intent, null, C1Rd.A0B.getAndIncrement(), 67108864);
                Iterator it = c1Rd.A06.iterator();
                while (it.hasNext()) {
                    String A0y = AnonymousClass001.A0y(it);
                    conditionVariable.close();
                    Set set = c1Rd.A07;
                    if (!set.contains(A0y)) {
                        try {
                            context2.getPackageManager().getPackageInfo(A0y, 0);
                        } catch (PackageManager.NameNotFoundException unused) {
                            continue;
                        }
                        if (C01330sD.A00(context2)) {
                            if (!SignatureHelper.A00(context2, SignatureHelper.FBANDROID_FIRST_PARTY_DEBUG_SIG, A0y) && !SignatureHelper.A00(context2, SignatureHelper.OCULUS_FIRST_PARTY_DEBUG_SIG, A0y)) {
                            }
                        } else if (!SignatureHelper.A01(context2, A0y)) {
                            continue;
                        }
                        set.add(A0y);
                    }
                    if (context2.getPackageName().equals(A0y)) {
                        continue;
                    } else {
                        intent.setPackage(A0y);
                        String str = c1Rd.A05;
                        context2.sendOrderedBroadcast(intent, null, broadcastReceiver2, c1Rd.A02, -1, null, intent.getExtras());
                        if (!conditionVariable.block(duration.toMillis())) {
                            Log.e(str, C00170Hu.A0D("UnsupportedOperationException for ", A0y, " : ", A0k));
                            throw AnonymousClass003.A0W(C00170Hu.A0B(A0y, " : ", A0k));
                        }
                    }
                }
                A11.entrySet().forEach(new Consumer() { // from class: X.1Rf
                    @Override // java.util.function.Consumer
                    public final void accept(Object obj) {
                        C1Rd c1Rd2 = C1Rd.this;
                        Map.Entry entry = (Map.Entry) obj;
                        if (AnonymousClass001.A07(((Pair) entry.getValue()).first) == -1) {
                            return;
                        }
                        BroadcastReceiver broadcastReceiver3 = c1Rd2.A00;
                        if (broadcastReceiver3 != null) {
                            c1Rd2.A01.unregisterReceiver(broadcastReceiver3);
                            c1Rd2.A00 = null;
                        }
                        HandlerThread handlerThread2 = c1Rd2.A03;
                        if (handlerThread2 != null) {
                            handlerThread2.quitSafely();
                            c1Rd2.A02 = null;
                            c1Rd2.A03 = null;
                        }
                        String format = String.format("%s package failed to terminate call. Code: %d. Message: %s", entry.getKey(), ((Pair) entry.getValue()).first, ((Pair) entry.getValue()).second);
                        Log.e(c1Rd2.A05, format);
                        throw AnonymousClass003.A0W(format);
                    }
                });
            } catch (C01380sJ e) {
                Log.e(c1Rd.A05, "Failed to attach caller info, is this app compromised?", e);
                throw AnonymousClass003.A0W("Application is not authorized to perform call exclusion");
            }
        } finally {
            this.mLock.unlock();
        }
    }

    public void rsysActiveCallEnded() {
        this.mLock.lock();
        try {
            this.mCondition.signalAll();
            C1Rd c1Rd = this.mManager;
            BroadcastReceiver broadcastReceiver = c1Rd.A00;
            if (broadcastReceiver != null) {
                c1Rd.A01.unregisterReceiver(broadcastReceiver);
                c1Rd.A00 = null;
            }
            HandlerThread handlerThread = c1Rd.A03;
            if (handlerThread != null) {
                handlerThread.quitSafely();
                c1Rd.A02 = null;
                c1Rd.A03 = null;
            }
        } finally {
            this.mLock.unlock();
        }
    }

    public void terminateCall() {
        this.mLock.lock();
        try {
            try {
                if (issueEndActiveCallNative(this.mCxxCallExclusionPtr)) {
                    Condition condition = this.mCondition;
                    Duration duration = RSYS_CALL_END_TIMEOUT;
                    if (!condition.await(duration.getSeconds(), TimeUnit.SECONDS)) {
                        StringBuilder A0z = AnonymousClass001.A0z();
                        A0z.append("RSYS failed to end all calls within ");
                        A0z.append(duration.getSeconds());
                        throw AnonymousClass003.A0W(AnonymousClass000.A0k("s", A0z));
                    }
                }
            } catch (InterruptedException e) {
                throw new UnsupportedOperationException("Interrupted while waiting for RSYS to end the active call. Are we shutting down?", e);
            }
        } finally {
            this.mLock.unlock();
        }
    }

    public HyperspaceCallExclusion(Context context, long j) {
        this.mContext = context;
        this.mCxxCallExclusionPtr = j;
        this.mManager = new C1Rd(context);
        this.mPackageName = this.mContext.getPackageName();
        ReentrantLock reentrantLock = new ReentrantLock(true);
        this.mLock = reentrantLock;
        this.mCondition = reentrantLock.newCondition();
    }
}

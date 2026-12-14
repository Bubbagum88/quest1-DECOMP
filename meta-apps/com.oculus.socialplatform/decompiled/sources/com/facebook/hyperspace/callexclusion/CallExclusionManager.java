package com.facebook.hyperspace.callexclusion;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Bundle;
import android.os.ConditionVariable;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Process;
import android.util.Log;
import android.util.Pair;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.signature.SignatureHelper;
import java.time.Duration;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.Consumer;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass165;
import kotlin.C03K;
import kotlin.C069515y;
import kotlin.C15p;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public class CallExclusionManager {
    public BroadcastReceiver mCallExclusionReceiver;
    public ActiveCallHandler mCallHandler;
    public Context mContext;
    public Handler mHandler;
    public HandlerThread mHandlerThread;
    public final String mTag;
    public final List<String> mTrustedPackages;
    public final Set<String> mVerifiedPackages;
    public static final List<String> TRUSTED_PACKAGES_TESTS = Arrays.asList("com.oculus.presence.test", "com.facebook.hyperspace.callexclusion.tests", "com.facebook.hyperspace.api2_app");
    public static final List<String> TRUSTED_PACKAGES = Arrays.asList("com.oculus.presence", "com.oculus.socialplatform");
    public static final Duration PREPARE_CALL_WAIT = Duration.ofSeconds(8);
    public static final AtomicInteger PENDING_INTENT_REQUEST_CODE = new AtomicInteger(0);

    private void sendBroadcastToAllTrustedPackages(Intent intent, Bundle bundle, BroadcastReceiver broadcastReceiver, ConditionVariable conditionVariable, String str) {
        intent.putExtras(bundle);
        try {
            C15p.A03(this.mContext, intent, null, PENDING_INTENT_REQUEST_CODE.getAndIncrement(), 67108864);
            Iterator<String> it = this.mTrustedPackages.iterator();
            while (it.hasNext()) {
                String A0d = AnonymousClass001.A0d(it);
                conditionVariable.close();
                if (verifyPackage(A0d) && !this.mContext.getPackageName().equals(A0d)) {
                    intent.setPackage(A0d);
                    this.mContext.sendOrderedBroadcast(intent, null, broadcastReceiver, this.mHandler, -1, null, intent.getExtras());
                    if (!conditionVariable.block(PREPARE_CALL_WAIT.toMillis())) {
                        Log.e(this.mTag, C03K.A0E("UnsupportedOperationException for ", A0d, " : ", str));
                        throw C1Gd.A0t(C03K.A0C(A0d, " : ", str));
                    }
                }
            }
        } catch (AnonymousClass165 e) {
            Log.e(this.mTag, "Failed to attach caller info, is this app compromised?", e);
            throw C1Gd.A0t("Application is not authorized to perform call exclusion");
        }
    }

    public String getActiveCallPackageName() {
        startThread();
        Intent A09 = C1Ge.A09(CallExclusionBroadcastReceiver.GET_ACTIVE_CALL_BROADCAST);
        final ConditionVariable conditionVariable = new ConditionVariable();
        final ArrayList A0m = AnonymousClass001.A0m();
        sendBroadcastToAllTrustedPackages(A09, AnonymousClass002.A00(), new BroadcastReceiver() { // from class: com.facebook.hyperspace.callexclusion.CallExclusionManager.2
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                A0m.add(getResultData());
                conditionVariable.open();
            }
        }, conditionVariable, "package timed out when getting active call.");
        Iterator it = A0m.iterator();
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (A0d != null) {
                return A0d;
            }
        }
        return null;
    }

    public void prepareCall(ActiveCallHandler activeCallHandler) {
        unregisterReceiver();
        this.mCallHandler = activeCallHandler;
        startThread();
        registerReceiver();
        Intent A09 = C1Ge.A09(CallExclusionBroadcastReceiver.PREPARE_CALL_BROADCAST);
        final ConditionVariable conditionVariable = new ConditionVariable();
        final HashMap A0p = AnonymousClass001.A0p();
        Bundle A00 = AnonymousClass002.A00();
        A00.putInt(CallExclusionBroadcastReceiver.PROCESS_UID_KEY, Process.myUid());
        sendBroadcastToAllTrustedPackages(A09, A00, new BroadcastReceiver() { // from class: com.facebook.hyperspace.callexclusion.CallExclusionManager.1
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                A0p.put(intent.getPackage(), C1Gf.A09(Integer.valueOf(getResultCode()), getResultData()));
                conditionVariable.open();
            }
        }, conditionVariable, C03K.A0B("package timedout to terminate its call within ", "s", PREPARE_CALL_WAIT.getSeconds()));
        A0p.entrySet().forEach(new Consumer() { // from class: com.facebook.hyperspace.callexclusion.CallExclusionManager$$ExternalSyntheticLambda0
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                CallExclusionManager.this.m32xcc5b5e22((Map.Entry) obj);
            }
        });
    }

    private boolean isUserDebugBuild() {
        return OVRLibrary.BUILD_TYPE_USER_DEBUG.equals(Build.TYPE);
    }

    private void registerReceiver() {
        if (this.mCallExclusionReceiver == null) {
            this.mCallExclusionReceiver = new CallExclusionBroadcastReceiver(this.mContext.getPackageName(), this.mCallHandler);
            this.mContext.registerReceiver(this.mCallExclusionReceiver, new IntentFilter(CallExclusionBroadcastReceiver.PREPARE_CALL_BROADCAST), null, this.mHandler);
            this.mContext.registerReceiver(this.mCallExclusionReceiver, new IntentFilter(CallExclusionBroadcastReceiver.GET_ACTIVE_CALL_BROADCAST), null, this.mHandler);
        }
    }

    private void startThread() {
        if (this.mHandlerThread == null) {
            HandlerThread handlerThread = new HandlerThread("SystemCallBroadcastThread");
            this.mHandlerThread = handlerThread;
            handlerThread.start();
            this.mHandler = Handler.createAsync(this.mHandlerThread.getLooper());
        }
    }

    private void stopThread() {
        HandlerThread handlerThread = this.mHandlerThread;
        if (handlerThread != null) {
            handlerThread.quitSafely();
            this.mHandler = null;
            this.mHandlerThread = null;
        }
    }

    private void unregisterReceiver() {
        BroadcastReceiver broadcastReceiver = this.mCallExclusionReceiver;
        if (broadcastReceiver != null) {
            this.mContext.unregisterReceiver(broadcastReceiver);
            this.mCallExclusionReceiver = null;
        }
    }

    private boolean verifyPackage(String str) {
        if (this.mVerifiedPackages.contains(str)) {
            return true;
        }
        try {
            this.mContext.getPackageManager().getPackageInfo(str, 0);
            boolean A01 = C069515y.A01(this.mContext);
            Context context = this.mContext;
            boolean verifyProductionFirstPartyApplication = !A01 ? SignatureHelper.verifyProductionFirstPartyApplication(context, str) : SignatureHelper.verifyDebugFirstPartyApplication(context, str);
            if (verifyProductionFirstPartyApplication) {
                this.mVerifiedPackages.add(str);
            }
            return verifyProductionFirstPartyApplication;
        } catch (PackageManager.NameNotFoundException unused) {
            return false;
        }
    }

    public CallExclusionManager(Context context, boolean z) {
        this.mVerifiedPackages = AnonymousClass001.A0q();
        ArrayList A0m = AnonymousClass001.A0m();
        this.mTrustedPackages = A0m;
        this.mContext = context.getApplicationContext();
        this.mTag = C03K.A0C(context.getPackageName(), HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, "CallExclusionManager");
        A0m.addAll(TRUSTED_PACKAGES);
        if (z) {
            A0m.addAll(TRUSTED_PACKAGES_TESTS);
        }
    }

    public void cleanupResources() {
        unregisterReceiver();
        stopThread();
    }

    /* renamed from: lambda$prepareCall$0$com-facebook-hyperspace-callexclusion-CallExclusionManager, reason: not valid java name */
    public /* synthetic */ void m32xcc5b5e22(Map.Entry entry) {
        if (C1Gc.A07(((Pair) entry.getValue()).first) == -1) {
            return;
        }
        cleanupResources();
        String format = String.format("%s package failed to terminate call. Code: %d. Message: %s", entry.getKey(), ((Pair) entry.getValue()).first, ((Pair) entry.getValue()).second);
        Log.e(this.mTag, format);
        throw C1Gd.A0t(format);
    }

    public CallExclusionManager(Context context) {
        this(context, false);
    }
}

package com.oculus.security.basecomponent;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.AbstractC05470qv;
import kotlin.AnonymousClass001;
import kotlin.C0qx;
import kotlin.C15D;
import kotlin.C15J;
import kotlin.C15K;
import kotlin.C1Gd;
import kotlin.C1q1;
import kotlin.C1ys;
import kotlin.C1z4;
import kotlin.C24q;

/* loaded from: classes2.dex */
public abstract class OculusSecureBroadcastReceiverBase extends AbstractC05470qv {
    public C24q _UL_mInjectionContext;

    @Nullable
    public C1q1<IErrorReporter> mErrorReporter;

    @Nullable
    public IntentFilter mIntentFilter;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;
    public C15J mActionReceiver = new C15J() { // from class: com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase.1
        @Override // kotlin.C15J
        public void onReceive(Context context, Intent intent, C15K c15k) {
            OculusSecureBroadcastReceiverBase.this.onReceive(context, intent, c15k);
        }
    };
    public final C15D mReporter = new BLogDebugReporter(AnonymousClass001.A0U(this));

    @Override // kotlin.AbstractC05470qv
    public final Object endpointObjectFor(C15J c15j) {
        return this;
    }

    @Override // kotlin.AbstractC05470qv
    public final boolean isActionRemoved(String str) {
        return false;
    }

    public abstract void onReceive(Context context, Intent intent, C15K c15k);

    public abstract void registerReceiver(Context context);

    private boolean isActionAllowed(Intent intent) {
        IntentFilter intentFilter = this.mIntentFilter;
        return intentFilter == null || intentFilter.hasAction(intent.getAction());
    }

    @Override // kotlin.AbstractC05470qv
    public final IntentFilter getIntentFilter() {
        IntentFilter intentFilter = this.mIntentFilter;
        if (intentFilter != null) {
            return intentFilter;
        }
        throw C1Gd.A0t("intent filter is not initialized");
    }

    @Override // kotlin.AbstractC05470qv
    public C0qx getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    @Override // kotlin.AbstractC05470qv
    public final C15D getReporter() {
        return this.mReporter;
    }

    public void setIntentFilter(IntentFilter intentFilter) {
        this.mIntentFilter = intentFilter;
    }

    public OculusSecureBroadcastReceiverBase(String... strArr) {
        this.mIntentFilter = null;
        int length = strArr.length;
        if (length > 0) {
            this.mIntentFilter = new IntentFilter();
            int i = 0;
            do {
                this.mIntentFilter.addAction(strArr[i]);
                i++;
            } while (i < length);
        }
    }

    @Override // kotlin.AbstractC05470qv
    @Nullable
    public final C15J findReceiverForIntent(Context context, String str) {
        return this.mActionReceiver;
    }

    @Override // kotlin.AbstractC05470qv
    public void onBeforeReceive(Context context) {
        C1q1<IErrorReporter> c1q1;
        super.onBeforeReceive(context);
        if (this.mOculusIntentLogger == null || ((c1q1 = this.mErrorReporter) != null && c1q1.get() == null)) {
            this.mOculusIntentLogger = C1z4.A00(context);
            this.mErrorReporter = new C1ys(context, C1z4.A1W);
        }
    }

    @Override // kotlin.AbstractC05470qv
    public boolean shouldProcessBroadcast(Context context, Intent intent) {
        return isActionAllowed(intent) && super.shouldProcessBroadcast(context, intent);
    }

    public void unregisterReceiver(Context context) {
        context.unregisterReceiver(this);
    }
}

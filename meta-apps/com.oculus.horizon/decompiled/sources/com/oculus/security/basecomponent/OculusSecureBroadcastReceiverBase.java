package com.oculus.security.basecomponent;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.AbstractC02480Qh;
import kotlin.AbstractC02510Qm;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;
import kotlin.InterfaceC06570lz;
import kotlin.InterfaceC06580m2;

/* loaded from: classes2.dex */
public abstract class OculusSecureBroadcastReceiverBase extends AbstractC02480Qh {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<IErrorReporter> mErrorReporter;

    @Nullable
    public IntentFilter mIntentFilter;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;
    public InterfaceC06570lz mActionReceiver = new InterfaceC06570lz() { // from class: com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase.1
        @Override // kotlin.InterfaceC06570lz
        public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
            OculusSecureBroadcastReceiverBase.this.onReceive(context, intent, interfaceC06560ly);
        }
    };
    public final InterfaceC06580m2 mReporter = new BLogDebugReporter(AnonymousClass000.A0Q(this));

    @Override // kotlin.AbstractC02480Qh
    public final Object endpointObjectFor(InterfaceC06570lz interfaceC06570lz) {
        return this;
    }

    @Override // kotlin.AbstractC02480Qh
    public final boolean isActionRemoved(String str) {
        return false;
    }

    public abstract void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly);

    public abstract void registerReceiver(Context context);

    private boolean isActionAllowed(Intent intent) {
        IntentFilter intentFilter = this.mIntentFilter;
        return intentFilter == null || intentFilter.hasAction(intent.getAction());
    }

    @Override // kotlin.AbstractC02480Qh
    public final IntentFilter getIntentFilter() {
        IntentFilter intentFilter = this.mIntentFilter;
        if (intentFilter != null) {
            return intentFilter;
        }
        throw new UnsupportedOperationException("intent filter is not initialized");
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

    @Override // kotlin.AbstractC02480Qh
    @Nullable
    public final InterfaceC06570lz findReceiverForIntent(Context context, String str) {
        return this.mActionReceiver;
    }

    @Override // kotlin.AbstractC02480Qh
    public AbstractC02510Qm getIntentLogger() {
        return this.mOculusIntentLogger;
    }

    @Override // kotlin.AbstractC02480Qh
    public final InterfaceC06580m2 getReporter() {
        return this.mReporter;
    }

    @Override // kotlin.AbstractC02480Qh
    public void onBeforeReceive(Context context) {
        InterfaceC04230eN<IErrorReporter> interfaceC04230eN;
        super.onBeforeReceive(context);
        if (this.mOculusIntentLogger == null || ((interfaceC04230eN = this.mErrorReporter) != null && interfaceC04230eN.get() == null)) {
            this.mOculusIntentLogger = (OculusIntentLogger) C08520qb.A0g(context, AnonymousClass123.A2g);
            this.mErrorReporter = C08530qc.A0H(context, AnonymousClass123.A4g);
        }
    }

    @Override // kotlin.AbstractC02480Qh
    public boolean shouldProcessBroadcast(Context context, Intent intent) {
        return isActionAllowed(intent) && super.shouldProcessBroadcast(context, intent);
    }

    public void setIntentFilter(IntentFilter intentFilter) {
        this.mIntentFilter = intentFilter;
    }

    public void unregisterReceiver(Context context) {
        context.unregisterReceiver(this);
    }
}

package com.oculus.security.basecomponent;

import android.content.IntentFilter;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.AbstractC0090Fo;
import kotlin.C3L;
import kotlin.C3V;
import kotlin.GK;
import kotlin.Oe;

/* loaded from: classes.dex */
public abstract class OculusSecureBroadcastReceiverBase extends AbstractC0090Fo {
    public Oe _UL_mInjectionContext;
    public C3V mActionReceiver;

    @Nullable
    public GK<IErrorReporter> mErrorReporter;

    @Nullable
    public IntentFilter mIntentFilter;

    @Nullable
    public OculusIntentLogger mOculusIntentLogger;
    public final C3L mReporter;

    /* renamed from: com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase$1, reason: invalid class name */
    public class AnonymousClass1 implements C3V {
        public final /* synthetic */ OculusSecureBroadcastReceiverBase this$0;
    }
}

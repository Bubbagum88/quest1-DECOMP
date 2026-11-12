package com.oculus.authapi;

import android.annotation.SuppressLint;
import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class OVRAuth {
    public static final String EXTRA_RESULT = "result";
    public static final int RESULT_ERROR = 1;
    public static final int RESULT_OK = -1;
    public static final String TAG = "OVRAuth";

    @Nullable
    public final CallerInfoProvider mCallerInfoProvider;
    public final Context mContext;

    @Nullable
    public final Handler mHandler;
    public boolean mIsUnderTest;
    public final boolean mLegacyHandlerBehavior;

    /* renamed from: com.oculus.authapi.OVRAuth$1, reason: invalid class name */
    public class AnonymousClass1 extends AuthTaskReceiver<Void, AuthLoginError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$10, reason: invalid class name */
    public class AnonymousClass10 extends AuthTaskReceiver<Void, AuthError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$11, reason: invalid class name */
    public class AnonymousClass11 extends AuthTaskReceiver<Void, AuthError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$12, reason: invalid class name */
    public class AnonymousClass12 extends AuthTaskReceiver<Void, AuthError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$13, reason: invalid class name */
    public class AnonymousClass13 extends AuthTaskReceiver<AuthVerifyLoginForAccountLinkingResult, AuthLoginError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$14, reason: invalid class name */
    public class AnonymousClass14 extends AuthTaskReceiver<AuthFbLoginResult, AuthFbLoginError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$15, reason: invalid class name */
    public class AnonymousClass15 extends AuthTaskReceiver<Void, AuthFbLoginError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$16, reason: invalid class name */
    public class AnonymousClass16 extends AuthTaskReceiver<Boolean, AuthError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$2, reason: invalid class name */
    public class AnonymousClass2 extends AuthTaskReceiver<Void, AuthLoginError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$3, reason: invalid class name */
    public class AnonymousClass3 extends AuthTaskReceiver<AuthAuthWithOculusEmailAndPasswordForAccountLinkingResult, AuthLoginError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$4, reason: invalid class name */
    public class AnonymousClass4 extends AuthTaskReceiver<Void, AuthLoginWithFbAuthError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$5, reason: invalid class name */
    public class AnonymousClass5 extends AuthTaskReceiver<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$6, reason: invalid class name */
    public class AnonymousClass6 extends ResultReceiver {
        public final /* synthetic */ OVRAuth this$0;
        public final /* synthetic */ ResultReceiver val$receiver;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$7, reason: invalid class name */
    public class AnonymousClass7 extends AuthTaskReceiver<AuthCredentials, AuthError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$9, reason: invalid class name */
    public class AnonymousClass9 extends ResultReceiver {
        public final /* synthetic */ OVRAuth this$0;
        public final /* synthetic */ ResultReceiver val$receiver;
    }

    public interface CallerInfoProvider {
    }

    public static final class TestReceiverForSending extends ResultReceiver {
        public final ResultReceiver mActualReceiver;

        public TestReceiverForSending(ResultReceiver resultReceiver) {
            super(null);
            this.mActualReceiver = resultReceiver;
        }

        @Override // android.os.ResultReceiver
        public final void send(int i, Bundle bundle) {
            this.mActualReceiver.send(i, bundle);
        }
    }

    @SuppressLint({"LambdaLast"})
    public OVRAuth(Context context, @Nullable CallerInfoProvider callerInfoProvider) {
        if (context == null) {
            throw AnonymousClass000.A0I("context is null");
        }
        this.mContext = context;
        this.mCallerInfoProvider = callerInfoProvider;
        this.mLegacyHandlerBehavior = false;
        this.mHandler = null;
    }
}

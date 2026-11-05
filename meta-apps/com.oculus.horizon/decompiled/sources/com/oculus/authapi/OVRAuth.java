package com.oculus.authapi;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.common.build.BuildConstants;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C08530qc;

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

    /* renamed from: com.oculus.authapi.OVRAuth$5, reason: invalid class name */
    public class AnonymousClass5 extends AuthTaskReceiver<AuthFetchFbInfoForAccountLinkingResult, AuthFetchFbInfoForAccountLinkingError> {
        public final /* synthetic */ OVRAuth this$0;
    }

    /* renamed from: com.oculus.authapi.OVRAuth$8, reason: invalid class name */
    public class AnonymousClass8 extends AuthTaskReceiver<AuthCredentials, AuthError> {
        public final /* synthetic */ OVRAuth this$0;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public AnonymousClass8(Handler handler, AuthResultCallback authResultCallback, OVRAuth oVRAuth) {
            super(handler, authResultCallback);
            this.this$0 = oVRAuth;
        }
    }

    /* renamed from: com.oculus.authapi.OVRAuth$9, reason: invalid class name */
    public class AnonymousClass9 extends ResultReceiver {
        public final /* synthetic */ OVRAuth this$0;
        public final /* synthetic */ ResultReceiver val$receiver;
    }

    public interface CallerInfoProvider {
        Intent attachCallerInfo(Intent intent);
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

    @Nullable
    public static Handler A01(OVRAuth oVRAuth) {
        if (!oVRAuth.mLegacyHandlerBehavior) {
            return oVRAuth.mHandler;
        }
        Looper looperMyLooper = Looper.myLooper();
        if (looperMyLooper != null) {
            return new Handler(looperMyLooper);
        }
        return null;
    }

    public static final ResultReceiver A02(ResultReceiver resultReceiver, OVRAuth oVRAuth) {
        return oVRAuth.mIsUnderTest ? new TestReceiverForSending(resultReceiver) : C08530qc.A0E(resultReceiver);
    }

    @SuppressLint({"BadMethodUse-android.content.Context.startService"})
    public static final void A03(Intent intent, OVRAuth oVRAuth) {
        ResultReceiver resultReceiver;
        try {
        } catch (Exception e) {
            Log.e(TAG, "Failed to communicate with Horizon service", e);
        }
        if (oVRAuth.mContext.startService(intent) == null) {
            Log.e(TAG, "Horizon Service not installed...");
            Bundle extras = intent.getExtras();
            if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable("receiver")) == null) {
                return;
            }
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putInt("error_code", -7);
            resultReceiver.send(-7, bundleA06);
        }
    }

    @Deprecated
    public OVRAuth(Context context, CallerInfoProvider callerInfoProvider) {
        this.mContext = context;
        this.mCallerInfoProvider = callerInfoProvider;
        this.mLegacyHandlerBehavior = true;
        this.mHandler = null;
    }

    public static final Intent A00(OVRAuth oVRAuth, String str) {
        Intent intentA07 = C08530qc.A07(str);
        intentA07.setPackage(BuildConstants.PACKAGE_NAME_HORIZON);
        CallerInfoProvider callerInfoProvider = oVRAuth.mCallerInfoProvider;
        if (callerInfoProvider != null) {
            callerInfoProvider.attachCallerInfo(intentA07);
        }
        return intentA07;
    }

    @SuppressLint({"LambdaLast"})
    public OVRAuth(Context context, @Nullable Handler handler, @Nullable CallerInfoProvider callerInfoProvider) {
        if (context != null) {
            this.mContext = context;
            this.mCallerInfoProvider = callerInfoProvider;
            this.mLegacyHandlerBehavior = false;
            this.mHandler = null;
            return;
        }
        throw AnonymousClass000.A0K("context is null");
    }
}

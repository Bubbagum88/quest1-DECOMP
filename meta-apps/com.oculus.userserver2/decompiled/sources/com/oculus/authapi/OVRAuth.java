package com.oculus.authapi;

import android.annotation.SuppressLint;
import android.app.PendingIntent;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.os.ResultReceiver;
import android.os.SystemClock;
import android.util.Base64;
import android.util.Log;
import com.facebook.acra.LogCatCollector;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.authapi.inject.CallerInfoProviderImpl;
import com.oculus.common.build.BuildConstants;
import java.io.UnsupportedEncodingException;
import java.util.HashSet;
import java.util.Iterator;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.C8a;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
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

    @SuppressLint({"BadMethodUse-android.content.Context.startService"})
    public void A00(Intent intent) {
        ResultReceiver resultReceiver;
        try {
        } catch (Exception e) {
            Log.e(TAG, "Failed to communicate with Horizon service", e);
        }
        if (this.mContext.startService(intent) == null) {
            Log.e(TAG, "Horizon Service not installed...");
            Bundle extras = intent.getExtras();
            if (extras == null || (resultReceiver = (ResultReceiver) extras.getParcelable("receiver")) == null) {
                return;
            }
            Bundle bundle = new Bundle();
            bundle.putInt("error_code", -7);
            resultReceiver.send(-7, bundle);
        }
    }

    @Deprecated
    public final void A01(AuthResultCallback<AuthCredentials, AuthError> authResultCallback) {
        Handler handler;
        Parcelable parcelable;
        String str;
        if (this.mLegacyHandlerBehavior) {
            Looper myLooper = Looper.myLooper();
            handler = myLooper != null ? new Handler(myLooper) : null;
        } else {
            handler = this.mHandler;
        }
        AuthTaskReceiver<AuthCredentials, AuthError> authTaskReceiver = new AuthTaskReceiver<AuthCredentials, AuthError>(handler, authResultCallback) { // from class: com.oculus.authapi.OVRAuth.8
        };
        Intent intent = new Intent(ServiceContract.ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS);
        intent.setPackage(BuildConstants.PACKAGE_NAME_HORIZON);
        CallerInfoProvider callerInfoProvider = this.mCallerInfoProvider;
        if (callerInfoProvider != null) {
            try {
                Context context = ((CallerInfoProviderImpl) callerInfoProvider).mContext.get();
                try {
                    intent.setExtrasClassLoader(context.getClassLoader());
                    Bundle extras = intent.getExtras();
                    if (extras == null) {
                        extras = new Bundle();
                    }
                    extras.setClassLoader(context.getClassLoader());
                    String str2 = null;
                    try {
                        PackageManager packageManager = context.getPackageManager();
                        if (packageManager != null) {
                            str2 = packageManager.getPackageInfo(context.getPackageName(), 0).versionName;
                        }
                    } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
                    }
                    long currentTimeMillis = System.currentTimeMillis();
                    long elapsedRealtime = SystemClock.elapsedRealtime();
                    JSONObject jSONObject = new JSONObject();
                    try {
                        jSONObject.put("t", Long.toString(currentTimeMillis));
                        jSONObject.put("r", Long.toString(elapsedRealtime));
                        if (str2 != null) {
                            jSONObject.put("v", str2);
                        }
                        str = Base64.encodeToString(jSONObject.toString().getBytes(LogCatCollector.UTF_8_ENCODING), 11);
                    } catch (UnsupportedEncodingException | JSONException unused2) {
                        str = null;
                    }
                    HashSet hashSet = new HashSet();
                    ComponentName componentName = new ComponentName(context, "com.facebook.invalid_class.f4c3b00c");
                    Intent intent2 = new Intent();
                    intent2.setComponent(componentName);
                    intent2.setFlags(0);
                    intent2.setAction(str);
                    intent2.setDataAndType(null, null);
                    intent2.setSourceBounds(null);
                    intent2.setSelector(null);
                    intent2.setClipData(null);
                    Iterator it = hashSet.iterator();
                    while (it.hasNext()) {
                        intent2.addCategory(AnonymousClass00.A0I(it));
                    }
                    if (intent2.getComponent() == null) {
                        throw new SecurityException("Must generate PendingIntent based on an explicit intent.");
                    }
                    intent2.setPackage(intent2.getComponent().getPackageName());
                    extras.putParcelable("_ci_", PendingIntent.getActivity(context, 0, intent2, 1140850688));
                    intent.putExtras(extras);
                } catch (Exception e) {
                    throw new C8a(e);
                }
            } catch (C8a e2) {
                throw new RuntimeException(e2);
            }
        }
        if (this.mIsUnderTest) {
            parcelable = new TestReceiverForSending(authTaskReceiver);
        } else {
            Parcel obtain = Parcel.obtain();
            authTaskReceiver.writeToParcel(obtain, 0);
            obtain.setDataPosition(0);
            parcelable = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(obtain);
            obtain.recycle();
        }
        intent.putExtra("receiver", parcelable);
        A00(intent);
    }

    @Deprecated
    public OVRAuth(Context context, CallerInfoProvider callerInfoProvider) {
        this.mContext = context;
        this.mCallerInfoProvider = callerInfoProvider;
        this.mLegacyHandlerBehavior = true;
        this.mHandler = null;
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
        throw AnonymousClass00.A0B("context is null");
    }
}

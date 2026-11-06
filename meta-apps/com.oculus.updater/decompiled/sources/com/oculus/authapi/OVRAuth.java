package com.oculus.authapi;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import com.oculus.common.build.BuildConstants;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class OVRAuth {
    private static final String TAG = "OVRAuth";

    @Nullable
    private final CallerInfoProvider mCallerInfoProvider;
    private final Context mContext;

    @Nullable
    private final Handler mHandler;
    private boolean mIsUnderTest;
    private final boolean mLegacyHandlerBehavior;

    public interface CallerInfoProvider {
        Intent attachCallerInfo(Intent intent);
    }

    protected ResultReceiver getReceiverForSending(ResultReceiver resultReceiver) {
        if (this.mIsUnderTest) {
            return new TestReceiverForSending(resultReceiver);
        }
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    static final class TestReceiverForSending extends ResultReceiver {
        final ResultReceiver mActualReceiver;

        TestReceiverForSending(ResultReceiver resultReceiver) {
            super(null);
            this.mActualReceiver = resultReceiver;
        }

        @Override // android.os.ResultReceiver
        public void send(int i, Bundle bundle) {
            this.mActualReceiver.send(i, bundle);
        }
    }

    @SuppressLint({"LambdaLast"})
    public OVRAuth(Context context, @Nullable CallerInfoProvider callerInfoProvider, @Nullable Handler handler) {
        if (context == null) {
            throw new NullPointerException("context is null");
        }
        this.mContext = context;
        this.mCallerInfoProvider = callerInfoProvider;
        this.mLegacyHandlerBehavior = false;
        this.mHandler = handler;
    }

    private Intent attachCallerInfo(Intent intent) {
        CallerInfoProvider callerInfoProvider = this.mCallerInfoProvider;
        return callerInfoProvider != null ? callerInfoProvider.attachCallerInfo(intent) : intent;
    }

    @Deprecated
    public void fetchHorizonDeviceScopedCredentials(AuthResultCallback<AuthCredentials, AuthError> authResultCallback) {
        AuthTaskReceiver<AuthCredentials, AuthError> authTaskReceiver = new AuthTaskReceiver<AuthCredentials, AuthError>(authResultCallback, chooseHandler()) { // from class: com.oculus.authapi.OVRAuth.8
            /* JADX INFO: Access modifiers changed from: protected */
            /* JADX WARN: Can't rename method to resolve collision */
            @Override // com.oculus.authapi.AuthTaskReceiver
            public AuthCredentials createResultFromBundle(Bundle bundle) {
                return new AuthCredentials(bundle);
            }
        };
        Intent intentNewHorizonIntent = newHorizonIntent("com.oculus.auth.ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS");
        intentNewHorizonIntent.putExtra("receiver", getReceiverForSending(authTaskReceiver));
        startAuthService(intentNewHorizonIntent);
    }

    @SuppressLint({"BadMethodUse-android.content.Context.startService"})
    public void startAuthService(Intent intent) {
        Bundle extras;
        ResultReceiver resultReceiver;
        boolean z = true;
        try {
            if (this.mContext.startService(intent) == null) {
                Log.e(TAG, "Horizon Service not installed...");
            } else {
                z = false;
            }
        } catch (Exception e) {
            Log.e(TAG, "Failed to communicate with Horizon service", e);
        }
        if (!z || (extras = intent.getExtras()) == null || (resultReceiver = (ResultReceiver) extras.getParcelable("receiver")) == null) {
            return;
        }
        Bundle bundle = new Bundle();
        bundle.putInt("error_code", -7);
        resultReceiver.send(-7, bundle);
    }

    protected Intent newHorizonIntent(String str) {
        Intent intent = new Intent(str);
        intent.setPackage(BuildConstants.PACKAGE_NAME_HORIZON);
        return attachCallerInfo(intent);
    }

    @Nullable
    private Handler chooseHandler() {
        if (this.mLegacyHandlerBehavior) {
            Looper looperMyLooper = Looper.myLooper();
            if (looperMyLooper != null) {
                return new Handler(looperMyLooper);
            }
            return null;
        }
        return this.mHandler;
    }
}

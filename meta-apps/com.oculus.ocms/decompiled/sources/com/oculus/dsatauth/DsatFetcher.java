package com.oculus.dsatauth;

import android.app.Application;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.ResultReceiver;
import android.util.Log;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.service.contract.ServiceContract;
import com.oculus.authapi.AuthCredentials;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.authapi.AuthTaskReceiver;
import com.oculus.authapi.OVRAuth;
import com.oculus.authapi.inject.CallerInfoProviderImpl;
import com.oculus.common.build.BuildConstants;
import kotlin.AnonymousClass000;
import kotlin.C01860Pp;
import kotlin.C04780kz;
import kotlin.C0HN;
import kotlin.C0HO;
import kotlin.C0Lu;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class DsatFetcher {
    public static volatile DsatFetcher _UL__ULSEP_com_oculus_dsatauth_DsatFetcher_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.dsatauth.DsatFetcher.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(DsatFetcher.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public volatile boolean mIsDeviceMissingIdentity;
    public final InterfaceC02590Uh<OVRAuth> mOvrAuth;

    /* renamed from: com.oculus.dsatauth.DsatFetcher$2, reason: invalid class name */
    public class AnonymousClass2 implements AuthResultCallback<AuthCredentials, AuthError> {
        public final /* synthetic */ DsatFetcher this$0;
        public final /* synthetic */ C0HO val$completion;

        public AnonymousClass2(C0HO c0ho, DsatFetcher dsatFetcher) {
            this.this$0 = dsatFetcher;
            this.val$completion = c0ho;
        }
    }

    public final C0HN<String> A00() {
        final Handler handler;
        ResultReceiver resultReceiver;
        C0HO c0ho = new C0HO();
        if (this.mIsDeviceMissingIdentity) {
            Credentials credentials = this.mCredentialsProvider.get();
            c0ho.A02(credentials == null ? null : credentials.mAccessToken);
        } else {
            final OVRAuth oVRAuth = this.mOvrAuth.get();
            final AnonymousClass2 anonymousClass2 = new AnonymousClass2(c0ho, this);
            if (oVRAuth.mLegacyHandlerBehavior) {
                Looper looperMyLooper = Looper.myLooper();
                handler = looperMyLooper != null ? new Handler(looperMyLooper) : null;
            } else {
                handler = oVRAuth.mHandler;
            }
            AuthTaskReceiver<AuthCredentials, AuthError> authTaskReceiver = new AuthTaskReceiver<AuthCredentials, AuthError>(handler, anonymousClass2) { // from class: com.oculus.authapi.OVRAuth.8
                public final /* synthetic */ OVRAuth this$0;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                public AnonymousClass8(final Handler handler2, final AuthResultCallback anonymousClass22, final OVRAuth oVRAuth2) {
                    super(handler2, anonymousClass22);
                    oVRAuth = oVRAuth2;
                }
            };
            Intent intent = new Intent(ServiceContract.ACTION_FETCH_HORIZON_DEVICE_SCOPED_CREDENTIALS);
            intent.setPackage(BuildConstants.PACKAGE_NAME_HORIZON);
            OVRAuth.CallerInfoProvider callerInfoProvider = oVRAuth2.mCallerInfoProvider;
            if (callerInfoProvider != null) {
                try {
                    C01860Pp.A02(C04780kz.A0B(((CallerInfoProviderImpl) callerInfoProvider).mContext), intent, null);
                } catch (C0Lu e) {
                    throw new RuntimeException(e);
                }
            }
            intent.putExtra("receiver", oVRAuth2.mIsUnderTest ? new OVRAuth.TestReceiverForSending(authTaskReceiver) : C04780kz.A0G(authTaskReceiver));
            try {
            } catch (Exception e2) {
                Log.e(OVRAuth.TAG, "Failed to communicate with Horizon service", e2);
            }
            if (oVRAuth2.mContext.startService(intent) == null) {
                Log.e(OVRAuth.TAG, "Horizon Service not installed...");
                Bundle extras = intent.getExtras();
                if (extras != null && (resultReceiver = (ResultReceiver) extras.getParcelable("receiver")) != null) {
                    Bundle bundleA05 = AnonymousClass000.A05();
                    bundleA05.putInt("error_code", -7);
                    resultReceiver.send(-7, bundleA05);
                }
            }
        }
        return c0ho.A00;
    }

    @Inject
    public DsatFetcher(InterfaceC02600Ui interfaceC02600Ui) {
        this.mOvrAuth = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A16);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}

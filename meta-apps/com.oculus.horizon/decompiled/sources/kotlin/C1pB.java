package kotlin;

import android.content.ComponentName;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import com.facebook.internal.WebDialog;
import com.facebook.login.DeviceAuthMethodHandler;
import com.facebook.login.GetTokenLoginMethodHandler;
import com.facebook.login.KatanaProxyLoginMethodHandler;
import com.facebook.login.LoginClient;
import com.facebook.login.LoginMethodHandler;
import com.facebook.login.WebViewLoginMethodHandler;
import com.oculus.horizon.R;
import java.util.ArrayList;

/* renamed from: X.1pB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1pB extends Fragment {
    public static final String __redex_internal_original_name = "LoginFragment";
    public LoginClient.Request A00;
    public LoginClient A01;
    public String A02;

    @Override // androidx.fragment.app.Fragment
    public final void onDestroy() {
        GetTokenLoginMethodHandler getTokenLoginMethodHandler;
        C1rG c1rG;
        LoginClient loginClient = this.A01;
        int i = loginClient.A01;
        if (i >= 0) {
            LoginMethodHandler loginMethodHandler = loginClient.A07[i];
            if (loginMethodHandler instanceof WebViewLoginMethodHandler) {
                WebViewLoginMethodHandler webViewLoginMethodHandler = (WebViewLoginMethodHandler) loginMethodHandler;
                WebDialog webDialog = webViewLoginMethodHandler.A00;
                if (webDialog != null) {
                    webDialog.cancel();
                    webViewLoginMethodHandler.A00 = null;
                }
            } else if ((loginMethodHandler instanceof GetTokenLoginMethodHandler) && (c1rG = (getTokenLoginMethodHandler = (GetTokenLoginMethodHandler) loginMethodHandler).A00) != null) {
                c1rG.running = false;
                c1rG.listener = null;
                getTokenLoginMethodHandler.A00 = null;
            }
        }
        super.onDestroy();
    }

    @Override // androidx.fragment.app.Fragment
    public final void onSaveInstanceState(Bundle bundle) {
        bundle.putParcelable("loginClient", this.A01);
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0060, code lost:
    
        if (r5 != null) goto L12;
     */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00d8 A[PHI: r9
      0x00d8: PHI (r9v1 java.lang.String) = (r9v0 java.lang.String), (r9v3 java.lang.String) binds: [B:48:0x00d1, B:19:0x004c] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // androidx.fragment.app.Fragment
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onActivityResult(int r12, int r13, android.content.Intent r14) {
        /*
            r11 = this;
            super.onActivityResult(r12, r13, r14)
            com.facebook.login.LoginClient r2 = r11.A01
            com.facebook.login.LoginClient$Request r0 = r2.A03
            if (r0 == 0) goto L2b
            int r1 = r2.A01
            if (r1 < 0) goto Le3
            com.facebook.login.LoginMethodHandler[] r0 = r2.A07
            r1 = r0[r1]
        L11:
            boolean r0 = r1 instanceof com.facebook.login.KatanaProxyLoginMethodHandler
            if (r0 == 0) goto L2b
            com.facebook.login.LoginClient r0 = r1.A01
            com.facebook.login.LoginClient$Request r7 = r0.A03
            if (r14 != 0) goto L2c
            java.lang.String r9 = "Operation canceled"
            X.1pN r8 = kotlin.C1pN.CANCEL
            r6 = 0
            com.facebook.login.LoginClient$Result r5 = new com.facebook.login.LoginClient$Result
            r10 = r6
            r5.<init>(r6, r7, r8, r9, r10)
        L26:
            com.facebook.login.LoginClient r0 = r1.A01
            r0.A05(r5)
        L2b:
            return
        L2c:
            if (r13 != 0) goto L63
            android.os.Bundle r3 = r14.getExtras()
            java.lang.String r0 = "error"
            java.lang.String r9 = r3.getString(r0)
            if (r9 != 0) goto L40
            java.lang.String r0 = "error_type"
            java.lang.String r9 = r3.getString(r0)
        L40:
            java.lang.String r0 = "error_code"
            java.lang.String r2 = r3.getString(r0)
            java.lang.String r0 = "CONNECTION_FAILURE"
            boolean r0 = r0.equals(r2)
            if (r0 == 0) goto Ld8
            java.lang.String r0 = "error_message"
            java.lang.String r0 = r3.getString(r0)
            if (r0 != 0) goto L5c
            java.lang.String r0 = "error_description"
            java.lang.String r0 = r3.getString(r0)
        L5c:
            com.facebook.login.LoginClient$Result r5 = com.facebook.login.LoginClient.Result.A01(r7, r9, r0, r2)
        L60:
            if (r5 == 0) goto Le6
            goto L26
        L63:
            r0 = -1
            if (r13 == r0) goto L6e
            r2 = 0
            java.lang.String r0 = "Unexpected resultCode from authorization."
            com.facebook.login.LoginClient$Result r5 = com.facebook.login.LoginClient.Result.A01(r7, r0, r2, r2)
            goto L60
        L6e:
            android.os.Bundle r6 = r14.getExtras()
            java.lang.String r0 = "error"
            java.lang.String r5 = r6.getString(r0)
            if (r5 != 0) goto L80
            java.lang.String r0 = "error_type"
            java.lang.String r5 = r6.getString(r0)
        L80:
            java.lang.String r0 = "error_code"
            java.lang.String r4 = r6.getString(r0)
            java.lang.String r0 = "error_message"
            java.lang.String r3 = r6.getString(r0)
            if (r3 != 0) goto L94
            java.lang.String r0 = "error_description"
            java.lang.String r3 = r6.getString(r0)
        L94:
            java.lang.String r0 = "e2e"
            java.lang.String r2 = r6.getString(r0)
            boolean r0 = com.facebook.internal.Utility.isNullOrEmpty(r2)
            if (r0 != 0) goto La3
            r1.A02(r2)
        La3:
            r9 = 0
            if (r5 != 0) goto Lc3
            if (r4 != 0) goto Lc3
            if (r3 != 0) goto Lc3
            java.util.Set<java.lang.String> r3 = r7.A00     // Catch: com.facebook.FacebookException -> Lb9
            com.facebook.AccessTokenSource r2 = com.facebook.AccessTokenSource.FACEBOOK_APPLICATION_WEB     // Catch: com.facebook.FacebookException -> Lb9
            java.lang.String r0 = r7.A04     // Catch: com.facebook.FacebookException -> Lb9
            com.facebook.AccessToken r0 = com.facebook.login.LoginMethodHandler.A00(r6, r2, r0, r3)     // Catch: com.facebook.FacebookException -> Lb9
            com.facebook.login.LoginClient$Result r5 = com.facebook.login.LoginClient.Result.A00(r0, r7)     // Catch: com.facebook.FacebookException -> Lb9
            goto L60
        Lb9:
            r0 = move-exception
            java.lang.String r0 = r0.getMessage()
            com.facebook.login.LoginClient$Result r5 = com.facebook.login.LoginClient.Result.A01(r7, r9, r0, r9)
            goto L60
        Lc3:
            java.util.Collection<java.lang.String> r0 = com.facebook.internal.ServerProtocol.errorsProxyAuthDisabled
            boolean r0 = r0.contains(r5)
            if (r0 != 0) goto Le6
            java.util.Collection<java.lang.String> r0 = com.facebook.internal.ServerProtocol.errorsUserCanceled
            boolean r0 = r0.contains(r5)
            if (r0 != 0) goto Ld8
            com.facebook.login.LoginClient$Result r5 = com.facebook.login.LoginClient.Result.A01(r7, r5, r3, r4)
            goto L60
        Ld8:
            X.1pN r8 = kotlin.C1pN.CANCEL
            r6 = 0
            com.facebook.login.LoginClient$Result r5 = new com.facebook.login.LoginClient$Result
            r10 = r6
            r5.<init>(r6, r7, r8, r9, r10)
            goto L60
        Le3:
            r1 = 0
            goto L11
        Le6:
            com.facebook.login.LoginClient r0 = r1.A01
            r0.A03()
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1pB.onActivityResult(int, int, android.content.Intent):void");
    }

    @Override // androidx.fragment.app.Fragment
    public final void onCreate(Bundle bundle) {
        LoginClient loginClient;
        super.onCreate(bundle);
        if (bundle != null) {
            loginClient = (LoginClient) bundle.getParcelable("loginClient");
            this.A01 = loginClient;
            if (loginClient.A02 != null) {
                throw C08540qd.A0K("Can't set fragment once it is already set.");
            }
            loginClient.A02 = this;
        } else {
            loginClient = new LoginClient(this);
            this.A01 = loginClient;
        }
        loginClient.A04 = new C1qh(this);
        FragmentActivity activity = getActivity();
        if (activity != null) {
            ComponentName callingActivity = activity.getCallingActivity();
            if (callingActivity != null) {
                this.A02 = callingActivity.getPackageName();
            }
            if (activity.getIntent() != null) {
                Intent intent = activity.getIntent();
                intent.setExtrasClassLoader(LoginClient.Request.class.getClassLoader());
                this.A00 = (LoginClient.Request) intent.getParcelableExtra("request");
            }
        }
    }

    @Override // androidx.fragment.app.Fragment
    public final View onCreateView(LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, @Nullable Bundle bundle) {
        View viewInflate = layoutInflater.inflate(R.layout.com_facebook_login_fragment, viewGroup, false);
        this.A01.A05 = new C1qD(viewInflate, this);
        return viewInflate;
    }

    @Override // androidx.fragment.app.Fragment
    public final void onPause() {
        super.onPause();
        getActivity().findViewById(R.id.com_facebook_login_activity_progress_bar).setVisibility(8);
    }

    @Override // androidx.fragment.app.Fragment
    public final void onResume() {
        super.onResume();
        if (this.A02 == null) {
            Log.e(__redex_internal_original_name, "Cannot call LoginFragment with a null calling package. This can occur if the launchMode of the caller is singleInstance.");
            getActivity().finish();
            return;
        }
        LoginClient loginClient = this.A01;
        LoginClient.Request request = this.A00;
        LoginClient.Request request2 = loginClient.A03;
        if ((request2 == null || loginClient.A01 < 0) && request != null) {
            if (request2 != null) {
                throw C08540qd.A0K("Attempted to authorize while a request is pending.");
            }
            if (C08540qd.A0J() == null || LoginClient.A02(loginClient)) {
                loginClient.A03 = request;
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                C1q0 c1q0 = request.A03;
                if (c1q0.allowsKatanaAuth()) {
                    arrayListA0j.add(new GetTokenLoginMethodHandler(loginClient));
                    arrayListA0j.add(new KatanaProxyLoginMethodHandler(loginClient));
                }
                if (c1q0.allowsWebViewAuth()) {
                    arrayListA0j.add(new WebViewLoginMethodHandler(loginClient));
                }
                if (c1q0.allowsDeviceAuth()) {
                    arrayListA0j.add(new DeviceAuthMethodHandler(loginClient));
                }
                LoginMethodHandler[] loginMethodHandlerArr = new LoginMethodHandler[arrayListA0j.size()];
                arrayListA0j.toArray(loginMethodHandlerArr);
                loginClient.A07 = loginMethodHandlerArr;
                loginClient.A03();
            }
        }
    }
}

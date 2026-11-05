package kotlin;

import android.app.Dialog;
import android.content.DialogInterface;
import android.os.Bundle;
import android.text.Html;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ProgressBar;
import android.widget.TextView;
import androidx.annotation.Nullable;
import com.facebook.AccessToken;
import com.facebook.AccessTokenSource;
import com.facebook.FacebookActivity;
import com.facebook.FacebookException;
import com.facebook.FacebookRequestError;
import com.facebook.GraphRequest;
import com.facebook.GraphRequestAsyncTask;
import com.facebook.GraphResponse;
import com.facebook.HttpMethod;
import com.facebook.internal.Utility;
import com.facebook.login.DeviceAuthDialog$RequestState;
import com.facebook.login.DeviceAuthMethodHandler;
import com.facebook.login.LoginClient;
import com.oculus.horizon.R;
import java.util.Date;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.1p9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1p9 extends C06J {
    public static final String __redex_internal_original_name = "DeviceAuthDialog";
    public Dialog A00;
    public DeviceAuthMethodHandler A01;
    public ProgressBar A03;
    public TextView A04;
    public volatile DeviceAuthDialog$RequestState A06;
    public volatile GraphRequestAsyncTask A07;
    public volatile ScheduledFuture A08;
    public AtomicBoolean A02 = new AtomicBoolean();
    public boolean A05 = false;

    @Override // androidx.fragment.app.Fragment
    public final void onDestroy() {
        this.A05 = true;
        this.A02.set(true);
        super.onDestroy();
        if (this.A07 != null) {
            this.A07.cancel(true);
        }
        if (this.A08 != null) {
            this.A08.cancel(true);
        }
    }

    public static void A00(FacebookException facebookException, C1p9 c1p9) {
        if (C08540qd.A1Y(c1p9.A02)) {
            DeviceAuthMethodHandler deviceAuthMethodHandler = c1p9.A01;
            deviceAuthMethodHandler.A01.A05(LoginClient.Result.A01(deviceAuthMethodHandler.A01.A03, null, facebookException.getMessage(), null));
            c1p9.A00.dismiss();
        }
    }

    public static void A01(DeviceAuthDialog$RequestState deviceAuthDialog$RequestState, C1p9 c1p9) {
        c1p9.A06 = deviceAuthDialog$RequestState;
        c1p9.A04.setText(deviceAuthDialog$RequestState.A03);
        c1p9.A04.setVisibility(0);
        c1p9.A03.setVisibility(8);
        if (deviceAuthDialog$RequestState.A01 == 0 || (new Date().getTime() - deviceAuthDialog$RequestState.A01) - (deviceAuthDialog$RequestState.A00 * 1000) >= 0) {
            A03(c1p9);
        } else {
            A04(c1p9);
        }
    }

    public static void A02(C1p9 c1p9) {
        if (C08540qd.A1Y(c1p9.A02)) {
            DeviceAuthMethodHandler deviceAuthMethodHandler = c1p9.A01;
            if (deviceAuthMethodHandler != null) {
                LoginClient loginClient = deviceAuthMethodHandler.A01;
                loginClient.A05(new LoginClient.Result(null, loginClient.A03, C1pN.CANCEL, "User canceled log in.", null));
            }
            c1p9.A00.dismiss();
        }
    }

    public static void A03(final C1p9 c1p9) {
        c1p9.A06.A01 = new Date().getTime();
        Bundle bundleA06 = AnonymousClass000.A06();
        bundleA06.putString("type", "device_token");
        bundleA06.putString("client_id", C08540qd.A0k());
        bundleA06.putString("code", c1p9.A06.A02);
        c1p9.A07 = new GraphRequest(null, "oauth/device", bundleA06, HttpMethod.POST, new GraphRequest.Callback() { // from class: X.1pC
            @Override // com.facebook.GraphRequest.Callback
            public final void onCompleted(GraphResponse graphResponse) throws JSONException {
                final C1p9 c1p92 = this.A00;
                if (c1p92.A02.get()) {
                    return;
                }
                FacebookRequestError facebookRequestError = graphResponse.error;
                if (facebookRequestError == null) {
                    try {
                        final String string = graphResponse.graphObject.getString("access_token");
                        Bundle bundleA062 = AnonymousClass000.A06();
                        bundleA062.putString("fields", "id,permissions");
                        new GraphRequest(new AccessToken(string, C08540qd.A0k(), "0", null, null, null, null, null), "me", bundleA062, HttpMethod.GET, new GraphRequest.Callback() { // from class: X.1pD
                            @Override // com.facebook.GraphRequest.Callback
                            public final void onCompleted(GraphResponse graphResponse2) throws JSONException {
                                C1p9 c1p93 = c1p92;
                                if (c1p93.A02.get()) {
                                    return;
                                }
                                FacebookRequestError facebookRequestError2 = graphResponse2.error;
                                if (facebookRequestError2 != null) {
                                    C1p9.A00(facebookRequestError2.exception, c1p93);
                                    return;
                                }
                                try {
                                    JSONObject jSONObject = graphResponse2.graphObject;
                                    String string2 = jSONObject.getString("id");
                                    Utility.PermissionsPair permissionsPairHandlePermissionResponse = Utility.handlePermissionResponse(jSONObject);
                                    DeviceAuthMethodHandler deviceAuthMethodHandler = c1p93.A01;
                                    AccessToken accessToken = new AccessToken(string, C08540qd.A0k(), string2, permissionsPairHandlePermissionResponse.grantedPermissions, permissionsPairHandlePermissionResponse.declinedPermissions, AccessTokenSource.DEVICE_AUTH, null, null);
                                    LoginClient loginClient = deviceAuthMethodHandler.A01;
                                    loginClient.A05(LoginClient.Result.A00(accessToken, loginClient.A03));
                                    c1p93.A00.dismiss();
                                } catch (JSONException e) {
                                    C1p9.A00(new FacebookException(e), c1p93);
                                }
                            }
                        }).executeAsync();
                        return;
                    } catch (JSONException e) {
                        C1p9.A00(new FacebookException(e), c1p92);
                        return;
                    }
                }
                String errorMessage = facebookRequestError.getErrorMessage();
                if (errorMessage.equals("authorization_pending") || errorMessage.equals("slow_down")) {
                    C1p9.A04(c1p92);
                } else if (errorMessage.equals("authorization_declined") || errorMessage.equals("code_expired")) {
                    C1p9.A02(c1p92);
                } else {
                    C1p9.A00(graphResponse.error.exception, c1p92);
                }
            }
        }).executeAsync();
    }

    public static void A04(final C1p9 c1p9) {
        ScheduledThreadPoolExecutor scheduledThreadPoolExecutor;
        synchronized (DeviceAuthMethodHandler.class) {
            scheduledThreadPoolExecutor = DeviceAuthMethodHandler.A00;
            if (scheduledThreadPoolExecutor == null) {
                scheduledThreadPoolExecutor = new ScheduledThreadPoolExecutor(1);
                DeviceAuthMethodHandler.A00 = scheduledThreadPoolExecutor;
            }
        }
        c1p9.A08 = scheduledThreadPoolExecutor.schedule(new Runnable() { // from class: X.1qx
            public static final String __redex_internal_original_name = "DeviceAuthDialog$3";

            @Override // java.lang.Runnable
            public final void run() {
                C1p9.A03(this.A00);
            }
        }, c1p9.A06.A00, TimeUnit.SECONDS);
    }

    @Override // kotlin.C06J
    public final Dialog onCreateDialog(Bundle bundle) {
        this.A00 = new Dialog(getActivity(), R.style.com_facebook_auth_dialog);
        View viewInflate = getActivity().getLayoutInflater().inflate(R.layout.com_facebook_device_auth_dialog_fragment, (ViewGroup) null);
        this.A03 = (ProgressBar) viewInflate.findViewById(R.id.progress_bar);
        this.A04 = (TextView) viewInflate.findViewById(R.id.confirmation_code);
        ((Button) viewInflate.findViewById(R.id.cancel_button)).setOnClickListener(new View.OnClickListener() { // from class: X.1qL
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                C1p9.A02(this.A00);
            }
        });
        ((TextView) viewInflate.findViewById(R.id.com_facebook_device_auth_instructions)).setText(Html.fromHtml(getString(R.string.com_facebook_device_auth_instructions)));
        this.A00.setContentView(viewInflate);
        return this.A00;
    }

    @Override // androidx.fragment.app.Fragment
    @Nullable
    public final View onCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        DeviceAuthDialog$RequestState deviceAuthDialog$RequestState;
        View viewOnCreateView = super.onCreateView(layoutInflater, viewGroup, bundle);
        LoginClient loginClient = ((C1pB) ((FacebookActivity) getActivity()).singleFragment).A01;
        int i = loginClient.A01;
        this.A01 = (DeviceAuthMethodHandler) (i >= 0 ? loginClient.A07[i] : null);
        if (bundle != null && (deviceAuthDialog$RequestState = (DeviceAuthDialog$RequestState) bundle.getParcelable("request_state")) != null) {
            A01(deviceAuthDialog$RequestState, this);
        }
        return viewOnCreateView;
    }

    @Override // kotlin.C06J, android.content.DialogInterface.OnDismissListener
    public final void onDismiss(DialogInterface dialogInterface) {
        super.onDismiss(dialogInterface);
        if (this.A05) {
            return;
        }
        A02(this);
    }

    @Override // kotlin.C06J, androidx.fragment.app.Fragment
    public final void onSaveInstanceState(Bundle bundle) {
        super.onSaveInstanceState(bundle);
        if (this.A06 != null) {
            bundle.putParcelable("request_state", this.A06);
        }
    }
}

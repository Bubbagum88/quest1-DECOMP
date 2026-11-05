package com.facebook.login;

import android.content.Intent;
import android.os.Bundle;
import android.os.Parcel;
import android.os.Parcelable;
import android.text.TextUtils;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentActivity;
import com.facebook.AccessToken;
import com.facebook.appevents.AppEventsLogger;
import com.facebook.internal.Utility;
import com.facebook.internal.Validate;
import com.facebook.login.LoginClient;
import com.oculus.horizon.R;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C1nh;
import kotlin.C1pB;
import kotlin.C1pM;
import kotlin.C1pN;
import kotlin.C1q0;
import kotlin.C1qD;
import kotlin.C1qh;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class LoginClient implements Parcelable {
    public static final Parcelable.Creator<LoginClient> CREATOR = new Parcelable.Creator() { // from class: X.1r1
        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
            return new LoginClient(parcel);
        }

        @Override // android.os.Parcelable.Creator
        public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
            return new LoginClient[i];
        }
    };
    public boolean A00;
    public int A01;
    public Fragment A02;
    public Request A03;
    public C1qh A04;
    public C1qD A05;
    public Map<String, String> A06;
    public LoginMethodHandler[] A07;
    public C1pM A08;

    public static class Request implements Parcelable {
        public static final Parcelable.Creator<Request> CREATOR = new Parcelable.Creator() { // from class: X.1r2
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                return new LoginClient.Request(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new LoginClient.Request[i];
            }
        };
        public Set<String> A00;
        public boolean A01;
        public final C1nh A02;
        public final C1q0 A03;
        public final String A04;
        public final String A05;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            C1q0 c1q0 = this.A03;
            parcel.writeString(c1q0 != null ? c1q0.name() : null);
            parcel.writeStringList(C08540qd.A0p(this.A00));
            C1nh c1nh = this.A02;
            parcel.writeString(c1nh != null ? c1nh.name() : null);
            parcel.writeString(this.A04);
            parcel.writeString(this.A05);
            parcel.writeByte(this.A01 ? (byte) 1 : (byte) 0);
        }

        public Request(Parcel parcel) {
            String string = parcel.readString();
            this.A03 = string != null ? C1q0.valueOf(string) : null;
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            parcel.readStringList(arrayListA0j);
            this.A00 = new HashSet(arrayListA0j);
            String string2 = parcel.readString();
            this.A02 = string2 != null ? C1nh.valueOf(string2) : null;
            this.A04 = parcel.readString();
            this.A05 = parcel.readString();
            this.A01 = parcel.readByte() != 0;
        }
    }

    public static class Result implements Parcelable {
        public static final Parcelable.Creator<Result> CREATOR = new Parcelable.Creator() { // from class: X.1r3
            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object createFromParcel(Parcel parcel) {
                return new LoginClient.Result(parcel);
            }

            @Override // android.os.Parcelable.Creator
            public final /* bridge */ /* synthetic */ Object[] newArray(int i) {
                return new LoginClient.Result[i];
            }
        };
        public Map<String, String> A00;
        public final Request A01;
        public final AccessToken A02;
        public final C1pN A03;
        public final String A04;
        public final String A05;

        @Override // android.os.Parcelable
        public final int describeContents() {
            return 0;
        }

        public static Result A00(AccessToken accessToken, Request request) {
            return new Result(accessToken, request, C1pN.SUCCESS, null, null);
        }

        @Override // android.os.Parcelable
        public final void writeToParcel(Parcel parcel, int i) {
            parcel.writeString(this.A03.name());
            parcel.writeParcelable(this.A02, i);
            parcel.writeString(this.A05);
            parcel.writeString(this.A04);
            parcel.writeParcelable(this.A01, i);
            Utility.writeStringMapToParcel(parcel, this.A00);
        }

        public Result(Parcel parcel) {
            this.A03 = C1pN.valueOf(parcel.readString());
            this.A02 = (AccessToken) C08520qb.A0L(parcel, AccessToken.class);
            this.A05 = parcel.readString();
            this.A04 = parcel.readString();
            this.A01 = (Request) C08520qb.A0L(parcel, Request.class);
            this.A00 = Utility.readStringMapFromParcel(parcel);
        }

        public static Result A01(Request request, String str, String str2, String str3) {
            String[] strArrA1b = C08540qd.A1b();
            AnonymousClass000.A1I(strArrA1b, str, str2);
            return new Result(null, request, C1pN.ERROR, TextUtils.join(": ", Utility.asListNoNulls(strArrA1b)), str3);
        }

        public Result(AccessToken accessToken, Request request, C1pN c1pN, String str, String str2) {
            Validate.notNull(c1pN, "code");
            this.A01 = request;
            this.A02 = accessToken;
            this.A05 = str;
            this.A03 = c1pN;
            this.A04 = str2;
        }
    }

    public final void A04(Result result) {
        LoginMethodHandler loginMethodHandler;
        int i = this.A01;
        if (i >= 0 && (loginMethodHandler = this.A07[i]) != null) {
            A01(loginMethodHandler.A01(), result.A03.getLoggingValue(), result.A05, result.A04, loginMethodHandler.A00);
        }
        Map<String, String> map = this.A06;
        if (map != null) {
            result.A00 = map;
        }
        this.A07 = null;
        this.A01 = -1;
        this.A03 = null;
        this.A06 = null;
        C1qh c1qh = this.A04;
        if (c1qh != null) {
            C1pB c1pB = c1qh.A00;
            c1pB.A00 = null;
            int i2 = result.A03 == C1pN.CANCEL ? 0 : -1;
            Bundle bundleA06 = AnonymousClass000.A06();
            bundleA06.putParcelable("com.facebook.LoginFragment:Result", result);
            Intent intentA0B = C08540qd.A0B();
            intentA0B.putExtras(bundleA06);
            if (c1pB.isAdded()) {
                c1pB.getActivity().setResult(i2, intentA0B);
                c1pB.getActivity().finish();
            }
        }
    }

    @Override // android.os.Parcelable
    public final int describeContents() {
        return 0;
    }

    private C1pM A00() {
        C1pM c1pM = this.A08;
        if (c1pM != null && c1pM.A00.equals(this.A03.A04)) {
            return c1pM;
        }
        C1pM c1pM2 = new C1pM(this.A02.getActivity(), this.A03.A04);
        this.A08 = c1pM2;
        return c1pM2;
    }

    private void A01(String str, String str2, String str3, String str4, Map<String, String> map) {
        Request request = this.A03;
        C1pM c1pMA00 = A00();
        if (request == null) {
            Bundle bundleA00 = C1pM.A00("");
            bundleA00.putString("2_result", C1pN.ERROR.getLoggingValue());
            bundleA00.putString("5_error_message", "Unexpected call to logCompleteLogin with null pendingAuthorizationRequest.");
            bundleA00.putString("3_method", str);
            AppEventsLogger.A02(bundleA00, c1pMA00.A01, "fb_mobile_login_method_complete", true);
            return;
        }
        Bundle bundleA002 = C1pM.A00(this.A03.A05);
        if (str2 != null) {
            bundleA002.putString("2_result", str2);
        }
        if (str3 != null) {
            bundleA002.putString("5_error_message", str3);
        }
        if (str4 != null) {
            bundleA002.putString("4_error_code", str4);
        }
        if (map != null && !map.isEmpty()) {
            bundleA002.putString("6_extras", new JSONObject(map).toString());
        }
        bundleA002.putString("3_method", str);
        AppEventsLogger.A02(bundleA002, c1pMA00.A01, "fb_mobile_login_method_complete", true);
    }

    public static final boolean A02(LoginClient loginClient) {
        if (loginClient.A00) {
            return true;
        }
        if (loginClient.A02.getActivity().checkCallingOrSelfPermission("android.permission.INTERNET") == 0) {
            loginClient.A00 = true;
            return true;
        }
        FragmentActivity activity = loginClient.A02.getActivity();
        loginClient.A04(Result.A01(loginClient.A03, activity.getString(R.string.com_facebook_internet_permission_error_title), activity.getString(R.string.com_facebook_internet_permission_error_message), null));
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:109:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:75:0x01ea, code lost:
    
        r2 = r18.A03;
     */
    /* JADX WARN: Code restructure failed: missing block: B:76:0x01ec, code lost:
    
        if (r2 == null) goto L109;
     */
    /* JADX WARN: Code restructure failed: missing block: B:77:0x01ee, code lost:
    
        A04(com.facebook.login.LoginClient.Result.A01(r2, "Login attempt failed.", null, null));
     */
    /* JADX WARN: Code restructure failed: missing block: B:78:0x01f8, code lost:
    
        return;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:68:0x0179  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x0185  */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0048 A[SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r0v51, types: [X.1rG, com.facebook.internal.PlatformServiceClient] */
    /* JADX WARN: Type inference failed for: r1v3 */
    /* JADX WARN: Type inference failed for: r1v4, types: [com.facebook.login.LoginMethodHandler] */
    /* JADX WARN: Type inference failed for: r1v9 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03() {
        /*
            Method dump skipped, instructions count: 599
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.login.LoginClient.A03():void");
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0025 A[Catch: Exception -> 0x0032, TryCatch #0 {Exception -> 0x0032, blocks: (B:9:0x0014, B:11:0x001e, B:13:0x002e, B:12:0x0025), top: B:22:0x0014 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(com.facebook.login.LoginClient.Result r5) {
        /*
            r4 = this;
            com.facebook.AccessToken r2 = r5.A02
            if (r2 == 0) goto L4b
            com.facebook.AccessToken r0 = kotlin.C08540qd.A0J()
            if (r0 == 0) goto L4b
            if (r2 == 0) goto L44
            com.facebook.AccessTokenManager r0 = com.facebook.AccessTokenManager.getInstance()
            com.facebook.AccessToken r0 = r0.currentAccessToken
            if (r0 == 0) goto L25
            java.lang.String r1 = r0.userId     // Catch: java.lang.Exception -> L32
            java.lang.String r0 = r2.userId     // Catch: java.lang.Exception -> L32
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Exception -> L32
            if (r0 == 0) goto L25
            com.facebook.login.LoginClient$Request r0 = r4.A03     // Catch: java.lang.Exception -> L32
            com.facebook.login.LoginClient$Result r0 = com.facebook.login.LoginClient.Result.A00(r2, r0)     // Catch: java.lang.Exception -> L32
            goto L2e
        L25:
            com.facebook.login.LoginClient$Request r2 = r4.A03     // Catch: java.lang.Exception -> L32
            java.lang.String r1 = "User logged in as different Facebook user."
            r0 = 0
            com.facebook.login.LoginClient$Result r0 = com.facebook.login.LoginClient.Result.A01(r2, r1, r0, r0)     // Catch: java.lang.Exception -> L32
        L2e:
            r4.A04(r0)     // Catch: java.lang.Exception -> L32
            return
        L32:
            r0 = move-exception
            com.facebook.login.LoginClient$Request r3 = r4.A03
            java.lang.String r2 = r0.getMessage()
            java.lang.String r1 = "Caught exception"
            r0 = 0
            com.facebook.login.LoginClient$Result r0 = com.facebook.login.LoginClient.Result.A01(r3, r1, r2, r0)
            r4.A04(r0)
            return
        L44:
            java.lang.String r0 = "Can't validate without a token"
            com.facebook.FacebookException r0 = kotlin.C08540qd.A0K(r0)
            throw r0
        L4b:
            r4.A04(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.login.LoginClient.A05(com.facebook.login.LoginClient$Result):void");
    }

    @Override // android.os.Parcelable
    public final void writeToParcel(Parcel parcel, int i) {
        parcel.writeParcelableArray(this.A07, i);
        parcel.writeInt(this.A01);
        parcel.writeParcelable(this.A03, i);
        Utility.writeStringMapToParcel(parcel, this.A06);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public LoginClient(Parcel parcel) {
        this.A01 = -1;
        Parcelable[] parcelableArray = parcel.readParcelableArray(LoginMethodHandler.class.getClassLoader());
        int length = parcelableArray.length;
        LoginMethodHandler[] loginMethodHandlerArr = new LoginMethodHandler[length];
        this.A07 = loginMethodHandlerArr;
        for (int i = 0; i < length; i++) {
            loginMethodHandlerArr[i] = parcelableArray[i];
            WebViewLoginMethodHandler webViewLoginMethodHandler = loginMethodHandlerArr[i];
            if (((LoginMethodHandler) webViewLoginMethodHandler).A01 != null) {
                throw C08540qd.A0K("Can't set LoginClient if it is already set.");
            }
            ((LoginMethodHandler) webViewLoginMethodHandler).A01 = this;
        }
        this.A01 = parcel.readInt();
        this.A03 = (Request) C08520qb.A0L(parcel, Request.class);
        this.A06 = Utility.readStringMapFromParcel(parcel);
    }

    public LoginClient(Fragment fragment) {
        this.A01 = -1;
        this.A02 = fragment;
    }
}

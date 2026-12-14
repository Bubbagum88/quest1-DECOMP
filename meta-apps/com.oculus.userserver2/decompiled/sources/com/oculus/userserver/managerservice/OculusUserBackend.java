package com.oculus.userserver.managerservice;

import android.accounts.Account;
import android.accounts.AuthenticatorException;
import android.content.Context;
import android.content.pm.UserInfo;
import android.os.Binder;
import android.os.RemoteException;
import android.os.UserHandle;
import android.os.UserManager;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.authapi.AuthCredentials;
import com.oculus.authapi.AuthError;
import com.oculus.authapi.AuthResultCallback;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.http.core.base.ApiError;
import com.oculus.os.VrAccountManager;
import com.oculus.userserver.managerservice.DsatFetcherForUser;
import com.oculus.userserver.net.FetchDeviceUsersResponse;
import com.oculus.userserver.net.OculusUserMethods;
import com.oculus.userserver.os.FrameworkWrapper;
import java.io.IOException;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass79;
import kotlin.C0122Wf;
import kotlin.C0194cc;
import kotlin.C0196cf;
import kotlin.C0228fR;
import kotlin.C0Z;
import kotlin.EP;
import kotlin.GK;
import kotlin.GL;
import kotlin.Mc;
import kotlin.Oe;
import retrofit.RetrofitError;

@Dependencies({})
@ThreadSafe
/* loaded from: classes2.dex */
public class OculusUserBackend {
    public static final String TAG = "OculusUserBackend";
    public Oe _UL_mInjectionContext;
    public final GK<Context> mContext;
    public final GK<DsatFetcherForUser> mDsatFetcher;
    public final GK<OculusUserMethods> mMethods;
    public final GK<VrAccountManager> vrAm;

    public static void A01(@Nullable OculusUserBackend oculusUserBackend, String str) {
        ApiError.FBApiErrorResponse.Error error;
        String str2;
        try {
            try {
                UserHandle callingUserHandle = Binder.getCallingUserHandle();
                Account defaultAccountAsUser = oculusUserBackend.vrAm.get().getDefaultAccountAsUser("com.oculus", callingUserHandle);
                if (defaultAccountAsUser != null) {
                    str2 = oculusUserBackend.vrAm.get().getTokenAsUser(defaultAccountAsUser, "", callingUserHandle);
                } else {
                    Mc.A01(TAG, "Couldn't retrieve account");
                    str2 = null;
                }
                if (TextUtils.isEmpty(str2)) {
                    throw AnonymousClass00.A0A("User not logged in");
                }
                if (TextUtils.isEmpty(str)) {
                    try {
                        oculusUserBackend.mMethods.get().mMethods.removeFromDevice(C0Z.A02("Bearer ", str2), OculusUserMethods.Queries.REMOVE_FROM_DEVICE, GraphQLParamsHelper.A00(ImmutableMap.A01("serial", BuildSerialUtil.A00())), "");
                        return;
                    } catch (RetrofitError e) {
                        throw new ApiError(e);
                    }
                }
                try {
                    OculusUserMethods.Methods methods = oculusUserBackend.mMethods.get().mMethods;
                    String A02 = C0Z.A02("Bearer ", str2);
                    String A00 = BuildSerialUtil.A00();
                    EP.A00("allowed_user_id", str);
                    EP.A00("serial", A00);
                    methods.removeFromDevice(A02, OculusUserMethods.Queries.REMOVE_USER_FROM_DEVICE, GraphQLParamsHelper.A00(RegularImmutableMap.A00(new Object[]{"allowed_user_id", str, "serial", A00}, 2)), "");
                } catch (RetrofitError e2) {
                    throw new ApiError(e2);
                }
            } catch (ApiError e3) {
                ApiError.FBApiErrorResponse fBApiErrorResponse = e3.fbApiErrorResponse;
                if (fBApiErrorResponse == null || (error = fBApiErrorResponse.error) == null || error.error_subcode != 2807008) {
                    Mc.A03(TAG, "Error removing user from device", e3);
                    throw new IllegalStateException(e3);
                }
                Mc.A01(TAG, "User already removed");
            }
        } catch (AuthenticatorException | RemoteException | IOException | InterruptedException e4) {
            Mc.A03(TAG, "Error removing user from device", e4);
            throw new IllegalStateException(e4);
        }
    }

    @Inject
    public OculusUserBackend(GL gl) {
        this.mContext = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0N);
        this.mMethods = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A16);
        this.mDsatFetcher = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A1E);
        this.vrAm = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0E);
        this._UL_mInjectionContext = Oe.A00(gl);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Nullable
    public static String A00(UserHandle userHandle, OculusUserBackend oculusUserBackend) {
        String str;
        final DsatFetcherForUser dsatFetcherForUser;
        boolean A0e;
        TResult tresult;
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            try {
                dsatFetcherForUser = oculusUserBackend.mDsatFetcher.get();
            } catch (RuntimeException e) {
                Mc.A02(TAG, "Failed to fetch Dsat", e);
                str = null;
            }
            try {
                final C0196cf c0196cf = new C0196cf();
                new DsatFetcherForUser.OVRAuthForUser(dsatFetcherForUser.mContext.get(), userHandle, dsatFetcherForUser.mCallerInfoProvider.get()).A01(new AuthResultCallback<AuthCredentials, AuthError>() { // from class: com.oculus.userserver.managerservice.DsatFetcherForUser.1
                    @Override // com.oculus.authapi.AuthResultCallback
                    public final void A1q(AuthError authError) {
                        c0196cf.A00(authError);
                    }

                    @Override // com.oculus.authapi.AuthResultCallback
                    public final /* bridge */ /* synthetic */ void A1y(AuthCredentials authCredentials) {
                        c0196cf.A01(authCredentials.mAccessToken);
                    }
                });
                C0194cc<TResult> c0194cc = c0196cf.A00;
                c0194cc.A02(10L, TimeUnit.SECONDS);
                Object obj = c0194cc.A04;
                synchronized (obj) {
                    try {
                        A0e = AnonymousClass00.A0e(c0194cc.A01());
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                if (A0e) {
                    throw new RuntimeException(c0194cc.A01());
                }
                synchronized (obj) {
                    try {
                        tresult = c0194cc.A01;
                    } catch (Throwable th2) {
                        throw th2;
                    }
                }
                str = (String) tresult;
                return str;
            } catch (InterruptedException e2) {
                throw new RuntimeException(e2);
            }
        } finally {
            Binder.restoreCallingIdentity(clearCallingIdentity);
        }
    }

    public final ImmutableMap<String, String> A02() {
        String str;
        long clearCallingIdentity = Binder.clearCallingIdentity();
        try {
            ImmutableList.Builder A02 = ImmutableList.A02();
            Iterator<UserInfo> it = FrameworkWrapper.A05((UserManager) this.mContext.get().getSystemService(UserManager.class)).iterator();
            while (it.hasNext()) {
                UserHandle A04 = FrameworkWrapper.A04(it.next().id);
                if (((UserManager) this.mContext.get().getSystemService(UserManager.class)).isUserUnlocked(A04)) {
                    A02.add((ImmutableList.Builder) A04);
                }
            }
            ImmutableList build = A02.build();
            Binder.restoreCallingIdentity(clearCallingIdentity);
            Iterator it2 = build.iterator();
            while (true) {
                if (!it2.hasNext()) {
                    str = null;
                    break;
                }
                str = A00((UserHandle) it2.next(), this);
                if (!TextUtils.isEmpty(str)) {
                    break;
                }
            }
            if (TextUtils.isEmpty(str)) {
                throw AnonymousClass00.A0A("Error fetching DSAT");
            }
            try {
                try {
                    FetchDeviceUsersResponse fetchDeviceUsers = this.mMethods.get().mMethods.fetchDeviceUsers(C0Z.A02("Bearer ", str), OculusUserMethods.Queries.USERS_ON_DEVICE);
                    List<FetchDeviceUsersResponse.UserOnDevice> list = fetchDeviceUsers.mUsersOnDevice;
                    if (list == null || list.isEmpty()) {
                        throw AnonymousClass00.A0A("Backend returned no users on device");
                    }
                    ImmutableMap.Builder builder = new ImmutableMap.Builder();
                    for (FetchDeviceUsersResponse.UserOnDevice userOnDevice : fetchDeviceUsers.mUsersOnDevice) {
                        if (TextUtils.isEmpty(userOnDevice.mId)) {
                            throw C0122Wf.A0A("Backend returned null or empty ID: ", userOnDevice.mId);
                        }
                        builder.put(userOnDevice.mId, userOnDevice.mStatus);
                    }
                    return builder.build();
                } catch (RetrofitError e) {
                    throw new ApiError(e);
                }
            } catch (ApiError e2) {
                Mc.A03(TAG, "Error fetching device users", e2);
                throw new IllegalStateException(e2);
            }
        } catch (Throwable th) {
            Binder.restoreCallingIdentity(clearCallingIdentity);
            throw th;
        }
    }
}

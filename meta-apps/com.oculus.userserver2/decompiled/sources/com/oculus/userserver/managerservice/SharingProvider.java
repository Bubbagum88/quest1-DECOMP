package com.oculus.userserver.managerservice;

import android.content.ContentValues;
import android.database.Cursor;
import android.net.Uri;
import android.os.Binder;
import android.os.Bundle;
import android.text.TextUtils;
import com.google.common.collect.ImmutableMap;
import com.oculus.content.OculusPublicContentProvider;
import com.oculus.http.common.graphql.GraphQLParamsHelper;
import com.oculus.http.core.base.ApiError;
import com.oculus.userserver.api.sharing.SharingManager;
import com.oculus.userserver.api.sharing.SharingManagerContract;
import com.oculus.userserver.managerservice.callerverifiers.SignatureVerifier;
import com.oculus.userserver.net.CurrentDeviceResponse;
import com.oculus.userserver.net.OculusUserMethods;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.C0Z;
import kotlin.GK;
import kotlin.Mc;
import kotlin.Oe;
import retrofit.RetrofitError;

/* loaded from: classes2.dex */
public class SharingProvider extends OculusPublicContentProvider {
    public static final String TAG = "SharingProvider";
    public Oe _UL_mInjectionContext;

    @Nullable
    public GK<SharingManagerImpl> mSharingManager;

    @Nullable
    public GK<SignatureVerifier> mSignatureVerifier;

    @Override // kotlin.AbstractC00050o
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // kotlin.AbstractC00050o
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // kotlin.AbstractC00050o
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    @Override // kotlin.AbstractC00050o
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        return null;
    }

    @Override // kotlin.AbstractC00050o
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    private Bundle getLibrarySharingEnabled() {
        Bundle bundle = new Bundle();
        bundle.putBoolean(SharingManagerContract.EXTRA_IS_ENABLED, this.mSharingManager.get().mSharingStore.get().mPrefs.getBoolean(SharingStore.KEY_SHARING_ENABLED, false));
        return bundle;
    }

    private Bundle setLibrarySharingEnabled(@Nullable Bundle bundle) {
        if (bundle == null) {
            throw AnonymousClass00.A0B("Arguments bundle is null");
        }
        if (!bundle.containsKey(SharingManagerContract.EXTRA_IS_ENABLED)) {
            throw AnonymousClass00.A08("Argument enabled is missing");
        }
        boolean z = bundle.getBoolean(SharingManagerContract.EXTRA_IS_ENABLED);
        boolean z2 = bundle.getBoolean(SharingManagerContract.EXTRA_SHOULD_UPDATE_BACKEND, true);
        SharingManagerContract.ResultCode resultCode = SharingManagerContract.ResultCode.RESULT_OK;
        try {
            SharingManagerImpl sharingManagerImpl = this.mSharingManager.get();
            if (z2) {
                try {
                    OculusUserBackend oculusUserBackend = sharingManagerImpl.mBackend.get();
                    String A00 = OculusUserBackend.A00(Binder.getCallingUserHandle(), oculusUserBackend);
                    if (TextUtils.isEmpty(A00)) {
                        throw AnonymousClass00.A0A("User is not logged in or is locked");
                    }
                    try {
                        oculusUserBackend.mMethods.get().mMethods.setFamilyDevice(C0Z.A02("Bearer ", A00), OculusUserMethods.Queries.SET_FAMILY_DEVICE, GraphQLParamsHelper.A00(ImmutableMap.A01("set_family_sharing_enabled", Boolean.toString(z))), "");
                    } catch (RetrofitError e) {
                        throw new ApiError(e);
                    }
                } catch (ApiError e2) {
                    Mc.A02(SharingManagerImpl.TAG, "Received network error", e2);
                    throw new SharingManager.SharingManagerException(SharingManagerContract.ResultCode.NETWORK_ERROR);
                } catch (RuntimeException e3) {
                    Mc.A02(SharingManagerImpl.TAG, "Received client error", e3);
                    throw new SharingManager.SharingManagerException(SharingManagerContract.ResultCode.ERROR_UNKNOWN);
                }
            }
            sharingManagerImpl.mSharingStore.get().mPrefs.edit().putBoolean(SharingStore.KEY_SHARING_ENABLED, z).apply();
        } catch (SharingManager.SharingManagerException e4) {
            resultCode = e4.mCode;
        }
        Bundle bundle2 = new Bundle();
        bundle2.putInt("result_code", resultCode.getCode());
        return bundle2;
    }

    private Bundle syncLibrarySharingEnabledFromBackend() {
        Bundle bundle = new Bundle();
        try {
            SharingManagerImpl sharingManagerImpl = this.mSharingManager.get();
            try {
                OculusUserBackend oculusUserBackend = sharingManagerImpl.mBackend.get();
                String A00 = OculusUserBackend.A00(Binder.getCallingUserHandle(), oculusUserBackend);
                if (TextUtils.isEmpty(A00)) {
                    throw AnonymousClass00.A0A("User is not logged in or is locked");
                }
                try {
                    CurrentDeviceResponse.CurrentDevice currentDevice = oculusUserBackend.mMethods.get().mMethods.getCurrentDevice(C0Z.A02("Bearer ", A00), OculusUserMethods.Queries.GET_CURRENT_DEVICE).mCurrentDevice;
                    if (currentDevice == null) {
                        throw AnonymousClass00.A0A("Server returned unexpected response");
                    }
                    boolean z = currentDevice.mIsAppSharingEnabled;
                    sharingManagerImpl.mSharingStore.get().mPrefs.edit().putBoolean(SharingStore.KEY_SHARING_ENABLED, z).apply();
                    bundle.putBoolean(SharingManagerContract.EXTRA_IS_ENABLED, z);
                    return bundle;
                } catch (RetrofitError e) {
                    throw new ApiError(e);
                }
            } catch (ApiError e2) {
                Mc.A02(SharingManagerImpl.TAG, "Received network error", e2);
                throw new SharingManager.SharingManagerException(SharingManagerContract.ResultCode.NETWORK_ERROR);
            } catch (RuntimeException e3) {
                Mc.A02(SharingManagerImpl.TAG, "Received client error", e3);
                throw new SharingManager.SharingManagerException(SharingManagerContract.ResultCode.ERROR_UNKNOWN);
            }
        } catch (SharingManager.SharingManagerException e4) {
            bundle.putInt("result_code", e4.mCode.getCode());
            return bundle;
        }
    }

    @Override // kotlin.AbstractC00050o
    @Nullable
    public Bundle doCall(@Nullable String str, @Nullable String str2, @Nullable Bundle bundle) {
        String str3;
        if (str != null) {
            int hashCode = str.hashCode();
            if (hashCode != -1122460303) {
                if (hashCode != 1311175400) {
                    if (hashCode == 1826973309 && str.equals(SharingManagerContract.METHOD_SET_LIBRARY_SHARING_ENABLED)) {
                        return setLibrarySharingEnabled(bundle);
                    }
                } else if (str.equals(SharingManagerContract.METHOD_SYNC_LIBRARY_SHARING_ENABLED_FROM_BACKEND)) {
                    return syncLibrarySharingEnabledFromBackend();
                }
            } else if (str.equals(SharingManagerContract.METHOD_GET_LIBRARY_SHARING_ENABLED)) {
                return getLibrarySharingEnabled();
            }
            str3 = "Unknown method";
        } else {
            str3 = "Method is null";
        }
        throw AnonymousClass00.A08(str3);
    }

    @Override // com.oculus.content.OculusPublicContentProvider
    public void doInitialization() {
        this.mSharingManager = new AnonymousClass79(getContext(), C0228fR.A0V);
        this.mSignatureVerifier = new AnonymousClass79(getContext(), C0228fR.A0T);
    }

    @Override // com.facebook.secure.content.PublicContentProvider, kotlin.AbstractC00050o
    public boolean onCheckPermissions() {
        this.mSignatureVerifier.get().A01(SignatureVerifier.APP_OCMS, SignatureVerifier.APP_SYSTEMUX);
        return true;
    }
}

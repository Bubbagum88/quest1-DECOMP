package com.oculus.userserver.api.sharing;

import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import com.oculus.userserver.api.sharing.SharingManagerContract;

/* loaded from: classes.dex */
public class SharingManager {
    private static final String TAG = "SharingManager";
    private final Context mContext;

    public SharingManager(Context context) {
        this.mContext = context.getApplicationContext();
    }

    public boolean getLibrarySharingEnabled() {
        Bundle call = this.mContext.getContentResolver().call(SharingManagerContract.getContentUri(), SharingManagerContract.METHOD_GET_LIBRARY_SHARING_ENABLED, (String) null, (Bundle) null);
        if (call == null) {
            Log.e(TAG, "Could not resolve provider!");
            return false;
        }
        return call.getBoolean(SharingManagerContract.EXTRA_IS_ENABLED, false);
    }

    public void syncLibrarySharingEnabledFromBackend() throws SharingManagerException {
        if (this.mContext.getContentResolver().call(SharingManagerContract.getContentUri(), SharingManagerContract.METHOD_SYNC_LIBRARY_SHARING_ENABLED_FROM_BACKEND, (String) null, (Bundle) null) == null) {
            throw new SharingManagerException(SharingManagerContract.ResultCode.CANT_CONNECT_TO_SERVICE);
        }
    }

    public void setLibrarySharingEnabled(boolean z) throws SharingManagerException {
        setLibrarySharingEnabled(z, true);
    }

    public void setLibrarySharingEnabled(boolean z, boolean z2) throws SharingManagerException {
        Bundle call = this.mContext.getContentResolver().call(SharingManagerContract.getContentUri(), SharingManagerContract.METHOD_SET_LIBRARY_SHARING_ENABLED, (String) null, createArgsBundle(z, z2));
        if (call == null) {
            throw new SharingManagerException(SharingManagerContract.ResultCode.CANT_CONNECT_TO_SERVICE);
        }
        SharingManagerContract.ResultCode resultCodeFromBundle = SharingManagerContract.getResultCodeFromBundle(call);
        if (!SharingManagerContract.ResultCode.RESULT_OK.equals(resultCodeFromBundle)) {
            throw new SharingManagerException(resultCodeFromBundle);
        }
    }

    private static Bundle createArgsBundle(boolean z, boolean z2) {
        Bundle bundle = new Bundle();
        bundle.putBoolean(SharingManagerContract.EXTRA_IS_ENABLED, z);
        bundle.putBoolean(SharingManagerContract.EXTRA_SHOULD_UPDATE_BACKEND, z2);
        return bundle;
    }

    public static class SharingManagerException extends Exception {
        private final SharingManagerContract.ResultCode mCode;

        public SharingManagerException(SharingManagerContract.ResultCode resultCode) {
            this.mCode = resultCode;
        }

        public SharingManagerContract.ResultCode getCode() {
            return this.mCode;
        }
    }
}

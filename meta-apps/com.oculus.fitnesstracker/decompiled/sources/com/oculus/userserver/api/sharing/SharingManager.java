package com.oculus.userserver.api.sharing;

import X.C06920gn;
import android.content.Context;
import android.os.Bundle;
import android.util.Log;
import com.oculus.userserver.api.sharing.SharingManagerContract;

/* loaded from: classes2.dex */
public class SharingManager {
    public static final String TAG = "SharingManager";
    public final Context mContext;

    public void setLibrarySharingEnabled(boolean z) {
        setLibrarySharingEnabled(z, true);
    }

    public class SharingManagerException extends Exception {
        public final SharingManagerContract.ResultCode mCode;

        public SharingManagerException(SharingManagerContract.ResultCode resultCode) {
            this.mCode = resultCode;
        }

        public SharingManagerContract.ResultCode getCode() {
            return this.mCode;
        }
    }

    public boolean getLibrarySharingEnabled() {
        Bundle call = this.mContext.getContentResolver().call(SharingManagerContract.getContentUri(), SharingManagerContract.METHOD_GET_LIBRARY_SHARING_ENABLED, (String) null, (Bundle) null);
        if (call != null) {
            return call.getBoolean(SharingManagerContract.EXTRA_IS_ENABLED, false);
        }
        Log.e(TAG, "Could not resolve provider!");
        return false;
    }

    public void syncLibrarySharingEnabledFromBackend() {
        if (this.mContext.getContentResolver().call(SharingManagerContract.getContentUri(), SharingManagerContract.METHOD_SYNC_LIBRARY_SHARING_ENABLED_FROM_BACKEND, (String) null, (Bundle) null) == null) {
            throw new SharingManagerException(SharingManagerContract.ResultCode.CANT_CONNECT_TO_SERVICE);
        }
    }

    public SharingManager(Context context) {
        this.mContext = context.getApplicationContext();
    }

    public static Bundle createArgsBundle(boolean z, boolean z2) {
        Bundle A0G = C06920gn.A0G();
        A0G.putBoolean(SharingManagerContract.EXTRA_IS_ENABLED, z);
        A0G.putBoolean(SharingManagerContract.EXTRA_SHOULD_UPDATE_BACKEND, z2);
        return A0G;
    }

    public void setLibrarySharingEnabled(boolean z, boolean z2) {
        Bundle call = this.mContext.getContentResolver().call(SharingManagerContract.getContentUri(), SharingManagerContract.METHOD_SET_LIBRARY_SHARING_ENABLED, (String) null, createArgsBundle(z, z2));
        if (call != null) {
            SharingManagerContract.ResultCode resultCodeFromBundle = SharingManagerContract.getResultCodeFromBundle(call);
            if (SharingManagerContract.ResultCode.RESULT_OK.equals(resultCodeFromBundle)) {
                return;
            } else {
                throw new SharingManagerException(resultCodeFromBundle);
            }
        }
        throw new SharingManagerException(SharingManagerContract.ResultCode.CANT_CONNECT_TO_SERVICE);
    }
}

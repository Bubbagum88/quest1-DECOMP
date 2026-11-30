package com.oculus.libraryapi;

import android.annotation.TargetApi;
import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.os.Bundle;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import com.facebook.debug.log.BLog;
import com.oculus.appmanager.info.model.RequestOrigin;
import com.oculus.library.model.App;
import com.oculus.library.model.InstallerCallback;
import com.oculus.library.model.InstallerCallbackReceiver;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.library.utils.app.AssetConverter;
import com.oculus.ocms.library.provider.contract.OCMSLibraryContract;
import java.util.ArrayList;
import java.util.HashMap;

@TargetApi(29)
/* loaded from: classes.dex */
public final class OVRLibrary {
    private final AppConverter mAppConverter;
    public final ContentResolver mContentResolver;
    protected final Context mContext;
    private final HashMap<Object, ArrayList<Object>> mEntitlementListeners = new HashMap<>();
    private final HashMap<Object, ArrayList<Object>> mInstallListeners = new HashMap<>();
    private final HashMap<Object, ArrayList<Object>> mDownloadListeners = new HashMap<>();
    private final AssetConverter mAssetConverter = new AssetConverter();
    private final Uri mOCMSLibraryProviderUri = new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").build();

    public OVRLibrary(Context context) {
        this.mContext = context.getApplicationContext();
        this.mContentResolver = this.mContext.getContentResolver();
        this.mAppConverter = new AppConverter(this.mContext.getPackageManager());
    }

    public final void refetch(RequestOrigin requestOrigin, ResultReceiver resultReceiver) {
        Bundle bundle = new Bundle();
        bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(resultReceiver));
        if (requestOrigin != null) {
            bundle.putString("extra_request_origin", requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, "refetch", (String) null, bundle);
    }

    public final App getApp(String str) {
        Uri uriUriForPackage = OCMSLibraryContract.uriForPackage(str);
        Cursor cursorQuery = this.mContentResolver.query(uriUriForPackage, null, null, null, null);
        if (cursorQuery == null) {
            Log.w("OVRLibrary", "null cursor received for query " + uriUriForPackage.toString());
            return null;
        }
        try {
            App[] appArrExtractAllFromCursor = this.mAppConverter.extractAllFromCursor(cursorQuery);
            if (appArrExtractAllFromCursor.length != 1) {
                Log.w("OVRLibrary", "unexpected number of results in cursor");
                return null;
            }
            return appArrExtractAllFromCursor[0];
        } finally {
            cursorQuery.close();
        }
    }

    public final void downloadAndInstall(String str, RequestOrigin requestOrigin, InstallerCallback installerCallback) {
        if (requestOrigin != RequestOrigin.STORE_AR) {
            doDownloadAndInstall(str, requestOrigin, installerCallback, Boolean.FALSE);
        } else if (getApp(str) == null) {
            BLog.i("OVRLibrary", "App not found in library. Fetching library now before reattempting");
            refetch(RequestOrigin.STORE_AR, new ResultReceiver(null, str, installerCallback) { // from class: com.oculus.libraryapi.OVRLibrary.9
                final /* synthetic */ InstallerCallback val$installerCallback;
                final /* synthetic */ String val$packageName;

                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(null);
                    this.val$packageName = str;
                    this.val$installerCallback = installerCallback;
                }

                @Override // android.os.ResultReceiver
                protected final void onReceiveResult(int i, Bundle bundle) {
                    if (i != 0) {
                        BLog.e("OVRLibrary", "Failed to refetch library, cannot install %s", this.val$packageName);
                    } else {
                        BLog.i("OVRLibrary", "Library fetch complete. Downloading now");
                        OVRLibrary.this.doDownloadAndInstall(this.val$packageName, RequestOrigin.STORE_AR, this.val$installerCallback, Boolean.FALSE);
                    }
                }
            });
        } else {
            BLog.i("OVRLibrary", "App already exists in library. Downloading now");
            doDownloadAndInstall(str, RequestOrigin.STORE_AR, installerCallback, Boolean.FALSE);
        }
    }

    public void doDownloadAndInstall(String str, RequestOrigin requestOrigin, InstallerCallback installerCallback, Boolean bool) {
        Bundle bundle = new Bundle();
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        if (requestOrigin != null) {
            bundle.putString("extra_request_origin", requestOrigin.name());
        }
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, bool.booleanValue() ? "install_package_now" : "install_package", str, bundle);
    }

    private static ResultReceiver prepareResultReceiverForIPC(ResultReceiver resultReceiver) {
        if (resultReceiver == null) {
            return null;
        }
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    public final void uninstall(String str, RequestOrigin requestOrigin, InstallerCallback installerCallback) {
        Bundle bundle = new Bundle();
        if (installerCallback != null) {
            bundle.putParcelable("result_receiver", prepareResultReceiverForIPC(new InstallerCallbackReceiver(installerCallback).mReceiver));
        }
        if (requestOrigin != null) {
            bundle.putString("extra_request_origin", requestOrigin.name());
        }
        bundle.putBoolean("extra_delete_pwa_data", false);
        this.mContentResolver.call(this.mOCMSLibraryProviderUri, "uninstall_package", str, bundle);
    }
}

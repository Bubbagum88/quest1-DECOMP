package com.oculus.horizon.provider;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import com.oculus.content.OculusPublicContentProvider;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.horizon.service.SignatureChecker;
import com.oculus.horizon.service_media.OVRMediaServiceManager;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C05E;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class OVRPlatformContentProvider extends OculusPublicContentProvider {
    public static final String PERMISSION_STATUS_BLOCKED = "blocked";
    public static final String PERMISSION_STATUS_DENIED = "denied";
    public static final String PERMISSION_STATUS_GRANTED = "granted";
    public static final String PERMISSION_STATUS_UNKNOWN = "unknown";
    public static final String TAG = "OVRPlatformContentProvider";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);

    private MatrixCursor getCursorForPermission(String str, String str2) {
        MatrixCursor matrixCursor = new MatrixCursor(new String[]{str, "permission_status"}, 1);
        int iA00 = C05E.A00(getContext(), str2);
        String str3 = iA00 == 0 ? PERMISSION_STATUS_GRANTED : "unknown";
        Object[] objArr = new Object[2];
        AnonymousClass000.A1G(objArr, iA00, 0);
        objArr[1] = str3;
        matrixCursor.addRow(objArr);
        return matrixCursor;
    }

    private boolean isApplicationAllowed(Uri uri) {
        String str;
        String str2;
        if (uri == null || !uri.toString().startsWith(OculusContent.Platform.CONTENT_URI.toString())) {
            str = TAG;
            str2 = "Unsupported uri";
        } else {
            getContext();
            if (this.mUserProfileHelper.get().mCredentialsProvider.get() != null) {
                return true;
            }
            str = TAG;
            str2 = "User is not signed in";
        }
        C0Qr.A0D(str, str2);
        return false;
    }

    @Override // kotlin.AbstractC06760md
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // com.oculus.content.OculusPublicContentProvider
    public void doInitialization() {
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    private boolean isApplicationWhitelisted() {
        return SignatureChecker.isCallerHorizon();
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        String str3;
        String str4;
        if (!isApplicationAllowed(uri)) {
            return null;
        }
        String queryParameter = uri.getQueryParameter("request");
        if (OculusContent.Platform.MIC_PERMISSION_REQUEST_NAME.equals(queryParameter)) {
            str3 = "microphone_status";
            str4 = "android.permission.RECORD_AUDIO";
        } else {
            if (!OculusContent.Platform.WRITE_STORAGE_PERMISSION_REQUEST_NAME.equals(queryParameter)) {
                return null;
            }
            str3 = OculusContent.Platform.WRITE_STORAGE_PERMISSION_RESPONSE;
            str4 = OVRMediaServiceManager.EXTERNAL_STORAGE_PERMISSION;
        }
        return getCursorForPermission(str3, str4);
    }

    @Override // kotlin.AbstractC06760md
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return (isApplicationAllowed(uri) && SignatureChecker.isCallerHorizon()) ? 1 : 0;
    }
}

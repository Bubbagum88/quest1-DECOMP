package com.oculus.horizon.provider;

import android.content.ContentValues;
import android.database.Cursor;
import android.database.MatrixCursor;
import android.net.Uri;
import com.oculus.content.OculusPublicContentProvider;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.horizon.deviceconfig.DeviceConfigSharedParams;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.provider.OculusContent;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class GatekeeperContentProvider extends OculusPublicContentProvider {
    public static final String ENABLE_PARTIES_MIC_SWITCHER_CONTROLS_GK = "oculus_parties_enable_aui_mic_switcher_controls";
    public static final String HORIZON_SHARED_SCHEMA = "oculus_shared_horizon";
    public static final String TAG = "GatekeeperContentProvider";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public DeviceConfigClient mDeviceConfigClient;
    public final InterfaceC04230eN<DeviceConfigSharedParams> mDeviceConfigSharedParams = C08530qc.A0G(AnonymousClass123.A2W);
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);

    @Override // kotlin.AbstractC06760md
    public int doDelete(Uri uri, String str, String[] strArr) {
        return 0;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public String doGetType(Uri uri) {
        return null;
    }

    @Override // kotlin.AbstractC06760md
    @Nullable
    public Uri doInsert(Uri uri, ContentValues contentValues) {
        return null;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r1v11, types: [boolean] */
    /* JADX WARN: Type inference failed for: r1v14 */
    /* JADX WARN: Type inference failed for: r1v5 */
    /* JADX WARN: Type inference failed for: r1v6 */
    /* JADX WARN: Type inference failed for: r1v8, types: [int] */
    @Override // kotlin.AbstractC06760md
    @Nullable
    public Cursor doQuery(Uri uri, String[] strArr, String str, String[] strArr2, String str2) {
        String str3;
        String str4;
        ?? A0G;
        if (uri == null || !uri.toString().startsWith(OculusContent.Gatekeeper.CONTENT_URI.toString())) {
            str3 = TAG;
            str4 = "Unsupported uri";
        } else if (AnonymousClass000.A1V(this.mUserProfileHelper.get().mCredentialsProvider.get())) {
            String queryParameter = uri.getQueryParameter("name");
            if (queryParameter != null) {
                char c = 65535;
                if (queryParameter.hashCode() == -22454361 && queryParameter.equals(ENABLE_PARTIES_MIC_SWITCHER_CONTROLS_GK)) {
                    c = 0;
                }
                if (c != 0) {
                    String strA02 = C003303x.A02("oculus_shared_horizon:", queryParameter);
                    if (this.mDeviceConfigClient.A0E(strA02) != DeviceConfigClientBase.ParamType.BOOLEAN) {
                        C0Qr.A0Q(TAG, "Unsupported GK: %s", queryParameter);
                        return null;
                    }
                    A0G = this.mDeviceConfigClient.A0G(strA02);
                } else {
                    DeviceConfigSharedParams deviceConfigSharedParams = this.mDeviceConfigSharedParams.get();
                    synchronized (deviceConfigSharedParams) {
                        Boolean bool = deviceConfigSharedParams.m_oculus_parties_enable_aui_mic_switcher_controls;
                        if (bool != null) {
                            A0G = bool.booleanValue();
                        } else {
                            C0Qr.A0D(DeviceConfigSharedParams.TAG, "Accessed value before it has been set");
                            A0G = 0;
                        }
                    }
                }
                MatrixCursor matrixCursor = new MatrixCursor(new String[]{"gk_enabled"}, 1);
                Object[] objArr = new Object[1];
                AnonymousClass000.A1G(objArr, A0G, 0);
                matrixCursor.addRow(objArr);
                return matrixCursor;
            }
            str3 = TAG;
            str4 = "Invalid GK Name";
        } else {
            str3 = TAG;
            str4 = "User is not signed in";
        }
        C0Qr.A0D(str3, str4);
        return null;
    }

    @Override // kotlin.AbstractC06760md
    public int doUpdate(Uri uri, ContentValues contentValues, String str, String[] strArr) {
        return 0;
    }

    @Override // com.oculus.content.OculusPublicContentProvider
    public void doInitialization() {
        this.mDeviceConfigClient = (DeviceConfigClient) C08520qb.A0g(getContext(), AnonymousClass123.A3n);
    }
}

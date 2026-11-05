package com.oculus.horizon.push;

import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.base.app.AppInfo;
import kotlin.C06990nL;
import kotlin.C0Qr;
import kotlin.C1Ik;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID", "_UL__ULSEP_com_oculus_base_app_AppInfo_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class FbnsPushLoginHandler implements LoginHandler {
    public static final String TAG = "FbnsPushLoginHandler";
    public final String mAppId;
    public final Context mContext;

    @Override // com.oculus.auth.handler.LoginHandler
    public final C1Ik<Void> afterLoginAsync() {
        C0Qr.A0E(TAG, "FbnsClient.register()");
        C06990nL.A00(this.mContext, this.mAppId);
        return C1Ik.A07;
    }

    @Inject
    public FbnsPushLoginHandler(@ForAppContext Context context, AppInfo appInfo) {
        this.mContext = context;
        this.mAppId = appInfo.appId;
    }
}

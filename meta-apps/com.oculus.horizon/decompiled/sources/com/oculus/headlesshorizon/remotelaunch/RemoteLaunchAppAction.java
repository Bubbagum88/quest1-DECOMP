package com.oculus.headlesshorizon.remotelaunch;

import com.oculus.appmanager.verifier.TrustedAppVerifier;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.horizon.remotelaunchlogger.RemoteLaunchLogger;
import com.oculus.libraryapi.OVRLibrary;
import javax.annotation.Nullable;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06570lz;

/* loaded from: classes2.dex */
public class RemoteLaunchAppAction implements InterfaceC06570lz {
    public static final String KEY_APP_ID = "app_id";
    public static final String KEY_ERROR_STRING = "error_string";
    public static final String KEY_LAUNCH_PARAMS_JSON = "launch_params_json";
    public static final String KEY_RESULT_RECEIVER = "result_receiver";
    public static final String LOGGING_SOURCE = "twilight";
    public static final String TAG = "RemoteLaunchAppAction";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<IErrorReporter> mErrorReporter;

    @Nullable
    public InterfaceC04230eN<RemoteLaunchLogger> mLogger;

    @Nullable
    public InterfaceC04230eN<OVRLibrary> mOVRLibrary;

    @Nullable
    public InterfaceC04230eN<TrustedAppVerifier> mTrustedAppVerifier;

    /* JADX WARN: Removed duplicated region for block: B:15:0x0079  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0081  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x00a0  */
    @Override // kotlin.InterfaceC06570lz
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onReceive(android.content.Context r15, android.content.Intent r16, kotlin.InterfaceC06560ly r17) {
        /*
            Method dump skipped, instructions count: 603
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.headlesshorizon.remotelaunch.RemoteLaunchAppAction.onReceive(android.content.Context, android.content.Intent, X.0ly):void");
    }
}

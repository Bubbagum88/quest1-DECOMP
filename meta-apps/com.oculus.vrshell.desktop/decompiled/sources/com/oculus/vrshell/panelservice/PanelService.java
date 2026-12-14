package com.oculus.vrshell.panelservice;

import android.app.Service;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.content.res.Configuration;
import android.os.Build;
import android.os.Bundle;
import android.os.IBinder;
import android.os.Looper;
import android.os.Messenger;
import android.util.Log;
import android.view.ContextThemeWrapper;
import android.view.Surface;
import androidx.annotation.Nullable;
import com.oculus.common.securityutil.PanelVerifier;
import com.oculus.common.securityutil.SigCertVerifier;
import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import com.oculus.vrshell.panelservice.PanelAppClient;
import com.oculus.vrshell.panelservice.ShellMessageHelper;
import java.lang.ref.WeakReference;
import java.util.Arrays;
import java.util.Collections;
import java.util.HashSet;
import java.util.Locale;
import java.util.Set;

/* loaded from: classes.dex */
public class PanelService extends Service {

    @Nullable
    PanelAppClient mPanelAppClient;
    private final PanelAppClient.IPanelContainer mPanelContainer = new PanelServicePanelContainer(this);
    boolean mDidApplyDensity = false;

    protected void onShellTokenReady(IBinder iBinder) {
    }

    static class PanelServicePanelContainer implements PanelAppClient.IPanelContainer {
        private final WeakReference<PanelService> mPanelServiceRef;

        PanelServicePanelContainer(PanelService panelService) {
            this.mPanelServiceRef = new WeakReference<>(panelService);
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public final void onShellTokenReady(IBinder iBinder) {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                Log.e("CppPanelService", "PanelService weak reference lost! Unable to handle MSG_ACTIVITY_TOKEN.");
            } else {
                panelService.onShellTokenReady(iBinder);
            }
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        public final long createNativePanelAppInstance$5e0a7464(Surface surface, Bundle bundle) {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                Log.e("CppPanelService", "PanelService weak reference lost! Unable to handle MSG_CREATE_PANEL_APP.");
                return 0L;
            }
            if (!panelService.mDidApplyDensity) {
                ContextThemeWrapper contextThemeWrapper = (ContextThemeWrapper) panelService.getBaseContext();
                String string = bundle.getString("_oc_shell_render_scale");
                float parseFloat = string != null ? Float.parseFloat(string) : 1.0f;
                Configuration configuration = new Configuration();
                configuration.densityDpi = Math.round(parseFloat * 160.0f);
                contextThemeWrapper.applyOverrideConfiguration(configuration);
                panelService.mDidApplyDensity = true;
            }
            return panelService.createNativePanelAppInstance$5e0a7464(surface, bundle);
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        @Nullable
        public final ComponentName getComponentName() {
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                return null;
            }
            return new ComponentName(panelService, panelService.getClass());
        }

        @Override // com.oculus.vrshell.panelservice.PanelAppClient.IPanelContainer
        @Nullable
        public final String verifyVrShellUID(int i) {
            SigCertVerifier.SigCertInfo sigCertInfo;
            PanelService panelService = this.mPanelServiceRef.get();
            if (panelService == null) {
                return "Lost reference to PanelService!";
            }
            PanelVerifier panelVerifier = panelService.mPanelAppClient == null ? null : panelService.mPanelAppClient.mPanelVerifier;
            if (panelVerifier == null) {
                return "Invalid instance of PanelVerifier";
            }
            long nanoTime = System.nanoTime();
            SigCertVerifier sigCertVerifier = panelVerifier.mTrustedFirstPartyCertVerifier;
            HashSet hashSet = new HashSet();
            String[] packagesForUid = sigCertVerifier.mPackageManager.getPackagesForUid(i);
            if (packagesForUid == null) {
                Log.e(PanelVerifier.TAG, String.format("getUidPackageNames(%d): no packages associated with uid", Integer.valueOf(i)));
            } else {
                hashSet.addAll(Arrays.asList(packagesForUid));
            }
            Set<String> unmodifiableSet = Collections.unmodifiableSet(hashSet);
            Signature uidSignature = sigCertVerifier.getUidSignature(unmodifiableSet);
            TrustedSignatureFingerprint fromSignature = TrustedSignatureFingerprint.fromSignature(uidSignature);
            if (sigCertVerifier.mTrustedFingerprints.contains(fromSignature)) {
                sigCertInfo = new SigCertVerifier.SigCertInfo(true, uidSignature, fromSignature, unmodifiableSet);
            } else {
                sigCertInfo = new SigCertVerifier.SigCertInfo(false, uidSignature, fromSignature, unmodifiableSet);
            }
            Log.i(PanelVerifier.TAG, String.format(Locale.ROOT, "verifyVrShellUID(Debug Signatures=%s, uid=%d) => apkSignatureResult=%s, time=%d ms", Boolean.toString(panelVerifier.mAreDebugSignaturesEnabled), Integer.valueOf(i), sigCertInfo, Long.valueOf((System.nanoTime() - nanoTime) / 1000000)));
            Set<String> set = sigCertInfo.mPackageNames;
            if (!set.contains("com.oculus.vrshell")) {
                return String.format(Locale.ROOT, "Expected connection to APK %s and got %s instead; failing authentication.", "com.oculus.vrshell", Collections.min(set));
            }
            if (sigCertInfo.mIsTrusted) {
                return null;
            }
            return String.format(Locale.ROOT, "Expected %s APK to be signed with trusted certificate; failing authentication.", "com.oculus.vrshell");
        }
    }

    public PanelService() {
        Log.d("CppPanelService", "PanelService()");
    }

    @Override // android.app.Service, android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(new ContextThemeWrapper(context, 0));
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Log.d("CppPanelService", "onStartCommand()");
        return 2;
    }

    @Override // android.app.Service
    @Nullable
    public IBinder onBind(Intent intent) {
        Log.d("CppPanelService", "onBind()");
        PanelAppClient panelAppClient = this.mPanelAppClient;
        if (panelAppClient == null) {
            return null;
        }
        return panelAppClient.mShellMessengerIn.getBinder();
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.d("CppPanelService", "onCreate()");
        super.onCreate();
        PanelAppClient.IPanelContainer iPanelContainer = this.mPanelContainer;
        PackageManager packageManager = getPackageManager();
        PanelAppClient panelAppClient = new PanelAppClient();
        panelAppClient.mPanelContainer = iPanelContainer;
        panelAppClient.mPanelVerifier = new PanelVerifier(packageManager, !Build.TYPE.equals("user"));
        panelAppClient.mShellMessengerIn = new Messenger(new ShellMessageHelper.ShellMessageHandler(panelAppClient, Looper.getMainLooper()));
        this.mPanelAppClient = panelAppClient;
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.d("CppPanelService", "onDestroy()");
        PanelAppClient panelAppClient = this.mPanelAppClient;
        if (panelAppClient != null) {
            panelAppClient.mPanelContainer = null;
        }
    }

    protected long createNativePanelAppInstance$5e0a7464(Surface surface, Bundle bundle) {
        throw new UnsupportedOperationException("Panel applications should provide an instance.");
    }
}

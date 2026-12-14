package com.oculus.panellib;

import android.app.Service;
import android.content.Intent;
import android.os.Binder;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.os.ParcelFileDescriptor;
import android.os.RemoteException;
import android.util.Log;
import android.view.Surface;
import com.oculus.panellib.SigCertVerifier;
import java.io.IOException;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.Collections;

/* loaded from: classes.dex */
public abstract class CPanelService extends Service implements IBinder.DeathRecipient {
    protected Messenger messenger = null;
    private PanelVerifier vrShellVerifier = null;

    static class PanelMessageHandler extends Handler {
        private final WeakReference service;

        PanelMessageHandler(CPanelService cPanelService) {
            this.service = new WeakReference(cPanelService);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            int i = message.what;
            if (i != 2) {
                if (i != 3) {
                    super.handleMessage(message);
                    return;
                } else {
                    ((CPanelService) this.service.get()).onShellTokenReady(message.getData().getBinder("panelToken"));
                    return;
                }
            }
            Bundle data = message.getData();
            ParcelFileDescriptor parcelFileDescriptor = (ParcelFileDescriptor) data.getParcelable("panelServicePFD");
            Surface surface = (Surface) data.getParcelable("panelSurface");
            Bundle bundle = data.getBundle("panelBundle");
            PanelServiceHelpers.waitForDebuggerIfNeeded(bundle);
            String[] envArrayFromBundle = PanelServiceHelpers.envArrayFromBundle(bundle);
            ArrayList arrayList = new ArrayList();
            ArrayList arrayList2 = new ArrayList();
            arrayList.add("#main");
            arrayList2.add(surface);
            for (String str : data.keySet()) {
                if (str.startsWith("panelSurface:")) {
                    arrayList.add(str.substring(13));
                    arrayList2.add((Surface) data.getParcelable(str));
                }
            }
            Log.i("CPanelService", String.format("Creating panel app with environment %s", PanelServiceHelpers.envArrayToString(envArrayFromBundle)));
            Surface[] surfaceArr = (Surface[]) arrayList2.toArray(new Surface[arrayList2.size()]);
            ((CPanelService) this.service.get()).createPanelApp(parcelFileDescriptor.detachFd(), surfaceArr, (String[]) arrayList.toArray(new String[arrayList.size()]), envArrayFromBundle);
            for (Surface surface2 : surfaceArr) {
                if (surface2 != null) {
                    surface2.release();
                }
            }
        }

        @Override // android.os.Handler
        public boolean sendMessageAtTime(Message message, long j) {
            CPanelService cPanelService = (CPanelService) this.service.get();
            String verifyVrShellUID = cPanelService != null ? cPanelService.verifyVrShellUID(Binder.getCallingUid()) : "Service weak reference lost!";
            if (verifyVrShellUID == null) {
                return super.sendMessageAtTime(message, j);
            }
            Log.e("CPanelService", "Error processing MSG_CREATE_PANEL_APP:  " + verifyVrShellUID);
            try {
                ((ParcelFileDescriptor) message.getData().getParcelable("panelServicePFD")).close();
                return false;
            } catch (IOException e) {
                Log.e("CPanelService", "Error closing ParcelFileDescriptor after verification failure:  ", e);
                return false;
            }
        }
    }

    private native void nativeCreatePanelApp(int i, Surface[] surfaceArr, String[] strArr, String[] strArr2);

    private native void nativeDestroyPanelApp();

    @Override // android.os.IBinder.DeathRecipient
    public void binderDied() {
        Log.w("CPanelService", "Binder died; destroying panel app");
        nativeDestroyPanelApp();
    }

    protected void createPanelApp(int i, Surface[] surfaceArr, String[] strArr, String[] strArr2) {
        nativeCreatePanelApp(i, surfaceArr, strArr, strArr2);
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.i("CPanelService", "onBind()");
        try {
            IBinder binder = this.messenger.getBinder();
            binder.linkToDeath(this, 0);
            return binder;
        } catch (RemoteException e) {
            Log.e("CPanelService", "Failed to install DeathRecipient on Binder instance", e);
            return null;
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        Log.i("CPanelService", "onCreate()");
        super.onCreate();
        this.messenger = new Messenger(new PanelMessageHandler(this));
        this.vrShellVerifier = new PanelVerifier(this, !Build.TYPE.equals("user"));
        Log.i("CPanelService", "end of onCreate()");
    }

    @Override // android.app.Service
    public void onDestroy() {
        Log.i("CPanelService", "onDestroy()");
    }

    protected void onShellTokenReady(IBinder iBinder) {
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Log.i("CPanelService", String.format("onStartCommand(%x, %d", Integer.valueOf(i), Integer.valueOf(i2)));
        return 2;
    }

    @Override // android.app.Service
    public boolean onUnbind(Intent intent) {
        Log.i("CPanelService", "onUnbind()");
        super.onUnbind(intent);
        nativeDestroyPanelApp();
        return false;
    }

    protected String verifyVrShellUID(int i) {
        long nanoTime = System.nanoTime();
        SigCertVerifier.SigCertInfo checkApkSignature = this.vrShellVerifier.checkApkSignature(i);
        Log.i("CPanelService", String.format("verifyVrShellUID(Debug Signatures=%s, uid=%d) => apkSignatureResult=%s, time=%d ms", Boolean.toString(this.vrShellVerifier.areDebugSignaturesEnabled()), Integer.valueOf(i), checkApkSignature, Long.valueOf((System.nanoTime() - nanoTime) / 1000000)));
        if (!checkApkSignature.packageNames.contains("com.oculus.vrshell")) {
            return String.format("Expected connection to APK %s and got %s instead; failing authentication.", "com.oculus.vrshell", Collections.min(checkApkSignature.packageNames));
        }
        if (checkApkSignature.isTrusted) {
            return null;
        }
        return String.format("Expected %s APK to be signed with trusted certificate; failing authentication.", "com.oculus.vrshell");
    }
}

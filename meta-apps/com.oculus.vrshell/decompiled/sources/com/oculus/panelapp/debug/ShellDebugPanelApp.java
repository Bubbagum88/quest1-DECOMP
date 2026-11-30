package com.oculus.panelapp.debug;

import android.accounts.Account;
import android.accounts.AccountManager;
import android.accounts.AccountManagerCallback;
import android.accounts.AuthenticatorException;
import android.accounts.OperationCanceledException;
import android.app.Application;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.widget.TextView;
import com.oculus.common.httpclient.HttpClient;
import com.oculus.common.httpclient.VrShellUserAgentInterceptor;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.os.VrAccountManager;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.InputMismatchException;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import java.util.Scanner;
import java.util.function.Predicate;
import okhttp3.OkHttpClient;
import org.json.JSONException;

/* loaded from: classes.dex */
public final class ShellDebugPanelApp extends AndroidPanelApp {
    private static String TAG = LoggingUtil.tag(ShellDebugPanelApp.class);
    public String mAccessToken;
    public final Handler mAppBackgroundHandler;
    private final HandlerThread mAppBackgroundThread;
    public final OkHttpClient mClient;
    private ArrayList<IShellToPanelCommandHandler> mCommandHandlers;
    public final DialogManager mDialogManager;
    ShellDebugView mMainView;
    public final PreferencesManager mPreferencesManager;
    public final Handler mUiThreadHandler;

    private native long nativeCreateInstance(long j, long j2);

    public native void nativeJNICrashTest();

    public ShellDebugPanelApp(Application application, final Context context, Surface surface, Map<String, Surface> map, Bundle bundle) throws PackageManager.NameNotFoundException {
        String str;
        int i;
        super(application, context, surface, map, bundle);
        this.mDialogManager = new DialogManager();
        this.mPreferencesManager = new PreferencesManager();
        this.mAccessToken = null;
        this.mCommandHandlers = new ArrayList<>();
        this.mUiThreadHandler = new Handler(context.getMainLooper());
        this.mAppBackgroundThread = new HandlerThread("DebugPanel_BackgroundWorker");
        this.mAppBackgroundThread.start();
        this.mAppBackgroundHandler = new Handler(this.mAppBackgroundThread.getLooper());
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(context.getPackageName(), 0);
            str = packageInfo.versionName;
            try {
                i = packageInfo.versionCode;
            } catch (PackageManager.NameNotFoundException unused) {
                i = 0;
                this.mClient = HttpClient.getOkHttpCient(new VrShellUserAgentInterceptor(str, String.valueOf(i), "com.oculus.vrshell", context.getResources().getConfiguration().getLocales().get(0).toString()), HttpClient.getOkHttpCacheDir(context.getApplicationInfo().dataDir, "DebugPanel"));
                this.mAppBackgroundHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$ShellDebugPanelApp$272aeN7AiodtSDlDb5AL_R2O_L8
                    @Override // java.lang.Runnable
                    public final void run() throws OperationCanceledException, IOException, AuthenticatorException {
                        this.f$0.lambda$new$0$ShellDebugPanelApp(context);
                    }
                });
                ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 960, 540, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, com.oculus.common.vrshellutil.R.style.PanelAppTheme), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.debug.ShellDebugPanelApp.1
                    @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                    public final View createView(Context context2) {
                        ShellDebugPanelApp shellDebugPanelApp = ShellDebugPanelApp.this;
                        if (shellDebugPanelApp.mMainView != null) {
                            throw new UnsupportedOperationException("Trying to recreate main layer!");
                        }
                        shellDebugPanelApp.mMainView = (ShellDebugView) LayoutInflater.from(context2).inflate(R.layout.debug_panel, (ViewGroup) null);
                        shellDebugPanelApp.mMainView.initialize(shellDebugPanelApp);
                        shellDebugPanelApp.attachDefaultKeyboardHandler(shellDebugPanelApp.mMainView);
                        return shellDebugPanelApp.mMainView;
                    }
                });
            }
        } catch (PackageManager.NameNotFoundException unused2) {
            str = "1.0.0.0";
        }
        this.mClient = HttpClient.getOkHttpCient(new VrShellUserAgentInterceptor(str, String.valueOf(i), "com.oculus.vrshell", context.getResources().getConfiguration().getLocales().get(0).toString()), HttpClient.getOkHttpCacheDir(context.getApplicationInfo().dataDir, "DebugPanel"));
        this.mAppBackgroundHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.-$$Lambda$ShellDebugPanelApp$272aeN7AiodtSDlDb5AL_R2O_L8
            @Override // java.lang.Runnable
            public final void run() throws OperationCanceledException, IOException, AuthenticatorException {
                this.f$0.lambda$new$0$ShellDebugPanelApp(context);
            }
        });
        ensurePanelLayer("#main", new AndroidPanelLayer.Spec("#main", 960, 540, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, com.oculus.common.vrshellutil.R.style.PanelAppTheme), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.debug.ShellDebugPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final View createView(Context context2) {
                ShellDebugPanelApp shellDebugPanelApp = ShellDebugPanelApp.this;
                if (shellDebugPanelApp.mMainView != null) {
                    throw new UnsupportedOperationException("Trying to recreate main layer!");
                }
                shellDebugPanelApp.mMainView = (ShellDebugView) LayoutInflater.from(context2).inflate(R.layout.debug_panel, (ViewGroup) null);
                shellDebugPanelApp.mMainView.initialize(shellDebugPanelApp);
                shellDebugPanelApp.attachDefaultKeyboardHandler(shellDebugPanelApp.mMainView);
                return shellDebugPanelApp.mMainView;
            }
        });
    }

    public /* synthetic */ void lambda$new$0$ShellDebugPanelApp(Context context) throws OperationCanceledException, IOException, AuthenticatorException {
        Account defaultAccount = new VrAccountManager(context).getDefaultAccount("com.oculus");
        String string = null;
        if (defaultAccount != null) {
            try {
                Bundle result = AccountManager.get(context).getAuthToken(defaultAccount, "dsat", (Bundle) null, false, (AccountManagerCallback<Bundle>) null, (Handler) null).getResult();
                if (result != null) {
                    string = result.getString("authtoken");
                }
            } catch (AuthenticatorException | OperationCanceledException | IOException e) {
                Log.e(TAG, "Error accessing auth-token for user. " + e.getMessage());
            }
        }
        handleUserAccessToken(string);
    }

    private synchronized void handleUserAccessToken(String str) {
        this.mAccessToken = str;
    }

    public final void showDebugLayer(final String str, final String str2, final int i) {
        ensurePanelLayer(str, new AndroidPanelLayer.Spec(str, 200, 100, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.LandscapeCylinder, com.oculus.common.vrshellutil.R.style.PanelAppTheme), new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.debug.ShellDebugPanelApp.2
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public final View createView(Context context) {
                TextView textView = (TextView) LayoutInflater.from(context).inflate(R.layout.debug_layer_view, (ViewGroup) null);
                textView.setText(str2);
                textView.setBackgroundColor(i);
                return textView;
            }
        });
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        return nativeCreateInstance(960L, 540L);
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x0038  */
    /* JADX WARN: Removed duplicated region for block: B:16:? A[RETURN, SYNTHETIC] */
    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void frame(java.lang.String r1, float r2, float r3, long r4, long r6, float r8, float r9, float r10) {
        /*
            r0 = this;
            super.frame(r1, r2, r3, r4, r6, r8, r9, r10)
            com.oculus.systemdialog.DialogManager r1 = r0.mDialogManager
            int r2 = r1.mSystemDialogState$69d3de3
            int r3 = com.oculus.systemdialog.DialogManager.DialogState.Show$69d3de3
            r4 = 0
            if (r2 != r3) goto L24
            com.oculus.systemdialog.DialogDefinitionBase r2 = r1.mCurrentSystemDialog
            if (r2 != 0) goto L11
            goto L32
        L11:
            r2 = 1
            java.lang.Object[] r2 = new java.lang.Object[r2]
            r3 = 0
            com.oculus.systemdialog.DialogDefinitionBase r4 = r1.mCurrentSystemDialog
            java.lang.String r4 = r4.getDialogConfigurationIPCParcel()
            r2[r3] = r4
            java.lang.String r3 = "dialog show %s"
            java.lang.String r4 = java.lang.String.format(r3, r2)
            goto L2e
        L24:
            int r2 = r1.mSystemDialogState$69d3de3
            int r3 = com.oculus.systemdialog.DialogManager.DialogState.Hide$69d3de3
            if (r2 != r3) goto L2e
            r1.mCurrentSystemDialog = r4
            java.lang.String r4 = "dialog hide"
        L2e:
            int r2 = com.oculus.systemdialog.DialogManager.DialogState.NoAction$69d3de3
            r1.mSystemDialogState$69d3de3 = r2
        L32:
            boolean r1 = android.text.TextUtils.isEmpty(r4)
            if (r1 != 0) goto L3f
            com.oculus.vrshell.panels.FrameCommandChannel r1 = r0.getCommandChannel()
            r1.sendCommand(r4)
        L3f:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.debug.ShellDebugPanelApp.frame(java.lang.String, float, float, long, long, float, float, float):void");
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void onSystemDialogResult(String str) throws JSONException {
        DialogManager dialogManager = this.mDialogManager;
        Log.i(DialogManager.TAG, "Received system dialog result: " + str);
        DialogResult dialogResultFromJson = DialogResult.fromJson(str);
        if (dialogResultFromJson == null) {
            Log.e(DialogManager.TAG, String.format("null dialog result cannot be processed, invalid dialog result string: %s. Closing system dialog.", str));
            dialogManager.hideDialog();
            return;
        }
        if (dialogManager.mCurrentSystemDialog == null) {
            Log.e(DialogManager.TAG, String.format("null dialog cannot handle dialog result: %s. Closing system dialog.", dialogResultFromJson.toString()));
            dialogManager.hideDialog();
            return;
        }
        DialogDefinitionBase dialogDefinitionBase = dialogManager.mCurrentSystemDialog;
        if (dialogResultFromJson.mDialogAutoClose) {
            Log.i(DialogManager.TAG, "The current dialog was auto-closed by VrShell. Closing system dialog.");
            dialogManager.hideDialog();
        }
        if (dialogDefinitionBase.handleDialogResult(dialogResultFromJson)) {
            return;
        }
        Log.i(DialogManager.TAG, String.format("The current dialog does not handle dialog result: %s. Closing system dialog.", dialogResultFromJson.toString()));
        dialogManager.hideDialog();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final boolean handleGenericMessage(String str) {
        try {
            String next = new Scanner(str).next();
            char c = 65535;
            int iHashCode = next.hashCode();
            if (iHashCode != 1499355507) {
                if (iHashCode == 1979350375 && next.equals("copresence")) {
                    c = 0;
                }
            } else if (next.equals("appStatus")) {
                c = 1;
            }
            if (c == 0 || c == 1) {
                this.mCommandHandlers.removeIf(new Predicate() { // from class: com.oculus.panelapp.debug.-$$Lambda$krkSunIY_pL2xgRJfnkO9sKiRUE
                    @Override // java.util.function.Predicate
                    public final boolean test(Object obj) {
                        return Objects.isNull((IShellToPanelCommandHandler) obj);
                    }
                });
                Iterator<IShellToPanelCommandHandler> it = this.mCommandHandlers.iterator();
                while (it.hasNext()) {
                    it.next().handleGenericMessage(str);
                }
            }
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
        }
        return super.handleGenericMessage(str);
    }

    public final void registerCommandHandler(IShellToPanelCommandHandler iShellToPanelCommandHandler) {
        this.mCommandHandlers.add(iShellToPanelCommandHandler);
    }

    private void exceptionThrow() {
        throw new RuntimeException("A big exception");
    }
}

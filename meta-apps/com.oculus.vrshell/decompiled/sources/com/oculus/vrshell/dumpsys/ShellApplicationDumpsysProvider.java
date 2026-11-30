package com.oculus.vrshell.dumpsys;

import android.os.Process;
import com.oculus.os.VrFocusManager;
import com.oculus.vrshell.ShellApplication;
import com.oculus.vrshell.config.BootConfig;
import java.util.Iterator;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class ShellApplicationDumpsysProvider {
    private static String formatImmersiveApp(VrFocusManager.ImmersiveApp immersiveApp) {
        return immersiveApp == null ? "<null>" : String.format(Locale.ROOT, "{packageName=%s, pid=%d, uid=%d, isTop=%b}", immersiveApp.packageName, Integer.valueOf(immersiveApp.pid), Integer.valueOf(immersiveApp.uid), Boolean.valueOf(immersiveApp.isTopActivity));
    }

    public static String dumpState(ShellApplication shellApplication) {
        ShellApplication.IVrClient iVrClient = shellApplication.mClient;
        BootConfig.BootConfigResult bootConfigResult = shellApplication.mBootConfig;
        ShellApplication.CredentialsResponse credentialsResponse = shellApplication.mCachedCredentials;
        StringBuffer stringBuffer = new StringBuffer();
        stringBuffer.append("\n--- Process Info ---\n");
        stringBuffer.append("Process Name = " + ShellApplication.getProcessName() + "\n");
        stringBuffer.append("Process ID = " + Process.myPid() + "\n");
        stringBuffer.append("Process UID = " + Process.myUid() + "\n");
        stringBuffer.append("User Handle = " + Process.myUserHandle() + "\n");
        stringBuffer.append("Is 64 Bit = " + Process.is64Bit() + "\n");
        stringBuffer.append("\n--- Top Activity and Immersive Apps ---\n");
        stringBuffer.append("Top Activity = " + shellApplication.mCurrentTopActivity + "\n");
        stringBuffer.append("Immersive App = " + formatImmersiveApp(shellApplication.mCurrentImmersiveApp) + "\n");
        Iterator<ShellApplication.TopActivityEvent> it = shellApplication.mTopActivityHistory.iterator();
        while (it.hasNext()) {
            ShellApplication.TopActivityEvent next = it.next();
            stringBuffer.append(" - " + next.topActivity + " - " + formatImmersiveApp(next.immersiveApp) + "\n");
        }
        stringBuffer.append("\n--- Runtime Objects ---\n");
        StringBuilder sb = new StringBuilder("Has VrClient = ");
        sb.append(iVrClient != null);
        sb.append("\n");
        stringBuffer.append(sb.toString());
        if (iVrClient != null) {
            long nativeAppPtr = iVrClient.getNativeAppPtr();
            stringBuffer.append("NativePointer = " + nativeAppPtr + "\n");
            if (nativeAppPtr != 0) {
                stringBuffer.append("\n--- Native Dumpsys ---\n");
                String strNativeDumpsys = ShellApplication.nativeDumpsys(shellApplication.mClient.getNativeAppPtr());
                try {
                    JSONObject jSONObject = new JSONObject(strNativeDumpsys);
                    Iterator<String> itKeys = jSONObject.keys();
                    while (itKeys.hasNext()) {
                        String next2 = itKeys.next();
                        stringBuffer.append("\n--- Section: " + next2 + "\n");
                        stringBuffer.append(jSONObject.getJSONObject(next2).toString());
                        stringBuffer.append("\n");
                    }
                } catch (JSONException e) {
                    stringBuffer.append("Failure parsing native dump due to " + e.getMessage() + "\n");
                    stringBuffer.append("Providing raw output = ");
                    stringBuffer.append(strNativeDumpsys);
                    stringBuffer.append("\n");
                }
            }
        }
        stringBuffer.append("\n--- Boot Config ---\n");
        stringBuffer.append(bootConfigResult.bootConfiguration + "\n");
        stringBuffer.append("\n--- Credentials ---\n");
        if (credentialsResponse != null) {
            stringBuffer.append("User ID: " + credentialsResponse.userId + "\n");
            stringBuffer.append("Valid Auth Token: " + credentialsResponse.isValidUserAccessToken() + "\n");
            stringBuffer.append("Reauthentication: " + credentialsResponse.reauthenticationRequired + "\n");
        } else {
            stringBuffer.append(" <null>\n");
        }
        return stringBuffer.toString();
    }
}

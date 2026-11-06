package com.oculus.assistant.api;

import X.AnonymousClass001;
import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;

/* loaded from: classes.dex */
public class PermissionRequestActivity extends Activity {
    @Override // android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (checkSelfPermission("android.permission.RECORD_AUDIO") == 0) {
            finish();
        } else {
            requestPermissions(new String[]{"android.permission.RECORD_AUDIO"}, 1001);
        }
    }

    @Override // android.app.Activity
    public final void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        super.onRequestPermissionsResult(i, strArr, iArr);
        if (i == 1001) {
            if ((iArr.length <= 0 || iArr[0] != 0) && !shouldShowRequestPermissionRationale("android.permission.RECORD_AUDIO") && checkSelfPermission("android.permission.RECORD_AUDIO") != 0) {
                Intent intent = new Intent("com.oculus.vrshell.intent.action.SHOW_MICROPHONE_PERMISSION_NOTIFICATION");
                AnonymousClass001.A0z(intent, "com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver");
                intent.putExtra("package_name", getPackageName());
                sendBroadcast(intent);
            }
            finish();
        }
    }
}

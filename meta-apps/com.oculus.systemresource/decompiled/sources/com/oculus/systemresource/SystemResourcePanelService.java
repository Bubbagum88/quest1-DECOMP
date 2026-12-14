package com.oculus.systemresource;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.IBinder;
import android.view.Surface;
import androidx.core.content.ContextCompat;
import androidx.localbroadcastmanager.content.LocalBroadcastManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.panelservice.PanelService;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemResourcePanelService extends PanelService {
    private static final String TAG = "SystemResourcePanelService";
    private final BroadcastReceiver mBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.systemresource.SystemResourcePanelService.1
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            SystemResourcePanelService.this.onRequestPanelPermissionsResult(intent.getStringArrayExtra(PermissionsActivity.PERMISSION_RESPONSE_KEY), intent.getIntArrayExtra(PermissionsActivity.PERMISSION_RESULT_KEY));
        }
    };

    protected void onRequestPanelPermissionsResult(String[] strArr, int[] iArr) {
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onCreate() {
        System.loadLibrary("systemresource");
        super.onCreate();
        requestPanelPermissions(new String[]{"android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE", "com.oculus.permission.SYSTEM_RESOURCE_READ", "com.oculus.permission.SYSTEM_RESOURCE_MODIFIER"});
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public void onDestroy() {
        LocalBroadcastManager.getInstance(this).unregisterReceiver(this.mBroadcastReceiver);
        super.onDestroy();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService
    protected long createNativePanelAppInstance(Surface surface, Map<String, Surface> map, Bundle bundle) {
        return new SystemResourcePanelApp(getApplication(), getApplicationContext(), surface, map, bundle).getNativePointer();
    }

    @Override // com.oculus.vrshell.panelservice.PanelService, android.app.Service
    public IBinder onBind(Intent intent) {
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction(PermissionsActivity.LOCAL_ACTION);
        LocalBroadcastManager.getInstance(this).registerReceiver(this.mBroadcastReceiver, intentFilter);
        return super.onBind(intent);
    }

    private void requestPanelPermissions(String[] strArr) {
        if (strArr.length == 0) {
            throw new IllegalArgumentException("No permissions");
        }
        boolean z = false;
        for (String str : strArr) {
            if (ContextCompat.checkSelfPermission(this, str) != 0) {
                z = true;
            }
        }
        if (z) {
            Intent intent = new Intent(this, (Class<?>) PermissionsActivity.class);
            intent.putExtra(PermissionsActivity.PERMISSION_REQUEST_KEY, strArr);
            intent.setAction("com.oculus.vrshell.panel.vr_permission.GET");
            intent.setFlags(268435456);
            startActivity(intent);
        }
    }
}

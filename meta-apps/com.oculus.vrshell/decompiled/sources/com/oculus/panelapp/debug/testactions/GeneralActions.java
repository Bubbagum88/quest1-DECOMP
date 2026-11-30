package com.oculus.panelapp.debug.testactions;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.IInterface;
import android.os.RemoteException;
import android.util.AttributeSet;
import android.view.View;
import android.widget.Button;
import android.widget.ScrollView;
import com.oculus.identitymanagement.common.contract.ILocalAccountModeService;
import com.oculus.notifications.NotificationSender;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogDefinitionCustom;

/* loaded from: classes.dex */
public final class GeneralActions extends ScrollView implements DebugTabHost.DebugTabView {
    private final Context mContext;
    ILocalAccountModeService mLocalAccountModeService;
    protected ServiceConnection mLocalAccountModeServiceConnection;
    int mTestNotifId;

    public GeneralActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mLocalAccountModeServiceConnection = new ServiceConnection() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.1
            @Override // android.content.ServiceConnection
            public final void onServiceConnected(ComponentName componentName, IBinder iBinder) {
                ILocalAccountModeService proxy;
                GeneralActions generalActions = GeneralActions.this;
                if (iBinder == null) {
                    proxy = null;
                } else {
                    IInterface iInterfaceQueryLocalInterface = iBinder.queryLocalInterface("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
                    if (iInterfaceQueryLocalInterface != null && (iInterfaceQueryLocalInterface instanceof ILocalAccountModeService)) {
                        proxy = (ILocalAccountModeService) iInterfaceQueryLocalInterface;
                    } else {
                        proxy = new ILocalAccountModeService.Stub.Proxy(iBinder);
                    }
                }
                generalActions.mLocalAccountModeService = proxy;
            }

            @Override // android.content.ServiceConnection
            public final void onServiceDisconnected(ComponentName componentName) {
                GeneralActions.this.mLocalAccountModeService = null;
            }
        };
        this.mContext = context;
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(final ShellDebugPanelApp shellDebugPanelApp) {
        this.mTestNotifId = 5;
        Intent intent = new Intent("com.oculus.identitymanagement.common.contract.ILocalAccountModeService");
        intent.setComponent(new ComponentName("com.oculus.identitymanagement.service", "com.oculus.identitymanagement.service.IdentityManagementService"));
        this.mContext.bindService(intent, this.mLocalAccountModeServiceConnection, 1);
        ((Button) findViewById(R.id.general_action_launch_debugpanel)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().launch("com.oculus.vrshell/com.oculus.panelapp.debug.ShellDebugMultiInstanceService", null, false);
            }
        });
        ((Button) findViewById(R.id.debug_action_close)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("quitAndHide");
            }
        });
        ((Button) findViewById(R.id.debug_action_exit_shell)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("shellDebug shutdown");
            }
        });
        ((Button) findViewById(R.id.debug_action_crash_shell)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("shellDebug crash");
            }
        });
        ((Button) findViewById(R.id.debug_java_check_and_clear_exception_test)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.6
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.nativeJNICrashTest();
            }
        });
        ((Button) findViewById(R.id.debug_action_send_notification)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.7
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                Intent intent2 = new Intent(view.getContext(), (Class<?>) NotificationSender.class);
                intent2.putExtra("title", "Test Title");
                intent2.putExtra("text", "Test Text About Notification");
                intent2.putExtra("priority", 2);
                intent2.putExtra("vrshell_aui_persist", true);
                intent2.putExtra("id", GeneralActions.this.mTestNotifId);
                GeneralActions.this.mTestNotifId++;
                NotificationSender.sendTestNotif(GeneralActions.this.getContext(), intent2);
            }
        });
        ((Button) findViewById(R.id.debug_action_setup_guardian)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("shellDebug setupGuardian");
            }
        });
        ((Button) findViewById(R.id.debug_action_clear_all_maps)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.9
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("shellDebug clearMaps");
            }
        });
        final Button button = (Button) findViewById(R.id.debug_action_toggle_local_account_mode);
        updateLocalAccountModeButtonText$390d2b6a(button);
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.GeneralActions.10
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                try {
                    if (GeneralActions.this.mLocalAccountModeService != null && GeneralActions.this.mLocalAccountModeService.isLocalAccountModeEnabled()) {
                        GeneralActions generalActions = GeneralActions.this;
                        ShellDebugPanelApp shellDebugPanelApp2 = shellDebugPanelApp;
                        Button button2 = button;
                        if (generalActions.mLocalAccountModeService != null && generalActions.mLocalAccountModeService.disableLocalAccountMode()) {
                            shellDebugPanelApp2.mDialogManager.showDialog(generalActions.getRestartLocalAccoundModeDialog());
                            generalActions.updateLocalAccountModeButtonText$390d2b6a(button2);
                        }
                    } else {
                        GeneralActions generalActions2 = GeneralActions.this;
                        ShellDebugPanelApp shellDebugPanelApp3 = shellDebugPanelApp;
                        Button button3 = button;
                        if (generalActions2.mLocalAccountModeService != null && generalActions2.mLocalAccountModeService.enableLocalAccountMode()) {
                            shellDebugPanelApp3.mDialogManager.showDialog(generalActions2.getRestartLocalAccoundModeDialog());
                            generalActions2.updateLocalAccountModeButtonText$390d2b6a(button3);
                        }
                    }
                } catch (RemoteException unused) {
                }
            }
        });
    }

    void updateLocalAccountModeButtonText$390d2b6a(Button button) {
        try {
            if (this.mLocalAccountModeService != null && this.mLocalAccountModeService.isLocalAccountModeEnabled()) {
                button.setText("Exit Local Account Mode ");
            } else {
                button.setText("Enter Local Account Mode");
            }
        } catch (RemoteException unused) {
        }
    }

    DialogDefinitionCustom getRestartLocalAccoundModeDialog() {
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom("debug_restart_lam_dialog", "Restart Device", "Your local account mode state has been updated. Restart the device manually for the change to take effect.");
        dialogDefinitionCustom.mDialogBackButton = new DialogButton("back");
        return dialogDefinitionCustom;
    }
}

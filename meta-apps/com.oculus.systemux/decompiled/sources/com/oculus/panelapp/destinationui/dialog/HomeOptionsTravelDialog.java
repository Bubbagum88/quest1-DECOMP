package com.oculus.panelapp.destinationui.dialog;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.panelapp.destinationui.R;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: HomeOptionsTravelDialog.kt */
@Metadata
/* loaded from: classes2.dex */
public final class HomeOptionsTravelDialog {

    @NotNull
    public static final String ACTION_PARTY_LEADER_HOME = "party_leader_home";

    @NotNull
    public static final String ACTION_YOUR_HOME = "your_home";

    @NotNull
    public static final String CANCEL_ACTION = "cancel";

    @NotNull
    private static final String DIALOG_ID = "home_option_dialog";

    @NotNull
    public static final HomeOptionsTravelDialog INSTANCE = new HomeOptionsTravelDialog();

    private HomeOptionsTravelDialog() {
    }

    @NotNull
    public final DialogDefinitionCustom getInstance(@NotNull Context context) throws Resources.NotFoundException {
        String string;
        String string2;
        Intrinsics.checkNotNullParameter(context, "context");
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
            string = context.getResources().getString(R.string.environment_home_option_travel_dialog_title_for_call);
        } else {
            string = context.getResources().getString(R.string.environment_home_option_travel_dialog_title);
        }
        Intrinsics.checkNotNullExpressionValue(string, "if (DeviceConfigHelper.g…l_dialog_title)\n        }");
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
            string2 = context.getResources().getString(R.string.host_home_dialog_option);
        } else {
            string2 = context.getResources().getString(R.string.party_leader_home_dialog_option);
        }
        Intrinsics.checkNotNullExpressionValue(string2, "if (DeviceConfigHelper.g…_dialog_option)\n        }");
        DialogDefinitionCustom controllerBackButton = new DialogDefinitionCustom(DIALOG_ID, string).setPrimaryButton(new DialogButtonText(ACTION_PARTY_LEADER_HOME, string2)).setSecondaryButton(new DialogButtonText(ACTION_YOUR_HOME, context.getResources().getString(R.string.your_home_dialog_option))).setControllerBackButton(new DialogButton("cancel"));
        Intrinsics.checkNotNullExpressionValue(controllerBackButton, "DialogDefinitionCustom(D…logButton(CANCEL_ACTION))");
        return controllerBackButton;
    }
}

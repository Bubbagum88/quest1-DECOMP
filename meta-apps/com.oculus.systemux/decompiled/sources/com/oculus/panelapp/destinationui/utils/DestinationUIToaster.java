package com.oculus.panelapp.destinationui.utils;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.library.model.App;
import com.oculus.library.model.Image;
import com.oculus.panelapp.destinationui.R;
import com.oculus.vrnotificationslib.VrNotifBuilder;
import java.util.Map;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: DestinationUIToaster.kt */
@Metadata
/* loaded from: classes2.dex */
public final class DestinationUIToaster {

    @NotNull
    private static final String DESTINATION_UI_GROUP_LAUNCH_INVITE = "destination_ui_group_launch_invite";

    @NotNull
    public static final DestinationUIToaster INSTANCE = new DestinationUIToaster();

    private DestinationUIToaster() {
    }

    public final void showSentGroupInviteToast(@NotNull Context context, @Nullable App app) throws Resources.NotFoundException {
        String string;
        Map<Image.ImageName, Image> map;
        Image image;
        Intrinsics.checkNotNullParameter(context, "context");
        if (DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.RENAME_PARTY_TO_CALL)) {
            string = context.getResources().getString(R.string.sent_invites_toast_message_with_call);
            Intrinsics.checkNotNullExpressionValue(string, "{\n          context.reso…sage_with_call)\n        }");
        } else {
            string = context.getResources().getString(R.string.sent_invites_toast_message);
            Intrinsics.checkNotNullExpressionValue(string, "{\n          context.reso…_toast_message)\n        }");
        }
        String str = null;
        VrNotifBuilder vrNotifBuilderWithMessage = new VrNotifBuilder(context).withTag(DESTINATION_UI_GROUP_LAUNCH_INVITE).withTitle(app != null ? app.displayName : null).withMessage(string);
        if (app != null && (map = app.images) != null && (image = map.get(Image.ImageName.SOURCE_SQUARE)) != null) {
            str = image.uri;
        }
        vrNotifBuilderWithMessage.withAppIconUri(str).withToast().withNoFeed().show();
    }
}

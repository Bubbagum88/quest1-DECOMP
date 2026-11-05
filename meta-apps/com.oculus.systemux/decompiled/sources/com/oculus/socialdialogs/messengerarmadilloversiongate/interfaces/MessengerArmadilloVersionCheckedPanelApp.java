package com.oculus.socialdialogs.messengerarmadilloversiongate.interfaces;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.messengervrlogger.MessengerVrLogger;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface MessengerArmadilloVersionCheckedPanelApp {
    void actionNavigate(@Nullable SystemUXRoute systemUXRoute, @Nullable String str);

    Context getContext();

    DialogManager getDialogManager();

    MessengerVrLogger getLogger();
}

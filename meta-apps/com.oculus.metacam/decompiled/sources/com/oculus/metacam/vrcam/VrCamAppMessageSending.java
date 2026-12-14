package com.oculus.metacam.vrcam;

import android.content.Context;
import android.content.Intent;
import android.util.Base64;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class VrCamAppMessageSending {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final Context context;

    @Metadata
    public static final class Companion {
    }

    public VrCamAppMessageSending(@NotNull Context context) {
        this.context = context;
    }

    public void sendMessage(int i, @NotNull String str) {
        Intent intent = new Intent("com.oculus.vrcamera_metadata_change");
        intent.setPackage(ForegroundAppChecker.Companion.getInstance().getCurrentForegroundPackageName());
        intent.putExtra("vrcamera_metadata", Base64.decode(str, 0));
        intent.putExtra("vrcamera_method_id", i);
        this.context.sendBroadcast(intent);
    }
}
